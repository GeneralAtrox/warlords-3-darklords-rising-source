"""Stage the archived Warlords III runtime into a CMake game output directory."""
from pathlib import Path
import struct
import sys

SOURCE = Path(getattr(sys, "_MEIPASS", Path(__file__).resolve().parents[1])) / "src"
GAME = SOURCE / "War3"

# Project::Compile and CResFile::AddFile/AddView in src/Sage4Ed define this format.
RECORDS = (("FONT", 40), ("BMAP", 60), ("MMED", 52), ("IMAG", 32),
           ("SCRN", 20), ("DLOG", 32))
VIEW_INDEX = struct.Struct("<32s8s32s")
VIEW_HEADER = struct.Struct("<i32s8si")
SECTION = struct.Struct("<5i")


def patch_view(name, data, count):
    """Extend the two source views whose original controls cannot show 1.01 actions."""
    data = bytearray(data)
    if name.upper() == "HSTKINF":
        # xrSTRV is ten DWORDs following the SAGE string-object type.
        template = struct.pack("<11i", 19, 13, 167, 192, 1, 144, 10, 10, 1, 0, 2)
        if data.count(template) != 1:
            raise ValueError("Unexpected hero stack popup layout")
        for index, (x, y) in enumerate(((167, 224), (254, 224), (167, 240)), 33):
            data.extend(struct.pack("<4i", 19, index, x, y) + template[16:])
        count += 3
    elif name.upper() == "CASTSPL":
        # Clone the source Cast button, including its graphic, font and dimensions.
        cast = data.index(struct.pack("<4i", 21, 2, 208, 372))
        cancel = data.index(struct.pack("<4i", 21, 3, 37, 372))
        button = bytearray(data[cast:cancel])
        if len(button) != 176:
            raise ValueError("Unexpected Cast Spell button layout")
        struct.pack_into("<i", data, cancel + 8, 8)
        struct.pack_into("<i", data, cast + 8, 238)
        struct.pack_into("<2i", button, 4, 46, 123)
        button[48:64] = b"Re-group".ljust(16, b"\0")
        button[64:128] = b"Group the armies on this caster's square".ljust(64, b"\0")
        button[-16:] = b"Re-group".ljust(16, b"\0")
        data.extend(button)
        count += 1
    return data, count


def pack_resources(game=GAME, patch101=True):
    output = bytearray(b"[SAGE40]")
    for kind, (name, size) in enumerate(RECORDS, start=1):
        data = (game / (name + ".RCG")).read_bytes()
        count, = struct.unpack_from("<i", data)
        if len(data) != 4 + count * size:
            raise ValueError(f"Invalid record count in {name}.RCG")
        output.extend(SECTION.pack(kind, 0, count, size, len(data) - 4))
        output.extend(data[4:])

    index = (game / "VREC.RCE").read_bytes()
    count, = struct.unpack_from("<i", index)
    if len(index) != 4 + count * VIEW_INDEX.size:
        raise ValueError("Invalid VREC.RCE directory")
    # Entry zero is the null view. Each subsequent index is used by the game code.
    for view_id in range(1, count):
        symbol, short_name, _ = VIEW_INDEX.unpack_from(index, 4 + view_id * VIEW_INDEX.size)
        name = short_name.partition(b"\0")[0].decode("ascii")
        data = (game / f"V{name}.RCG").read_bytes()
        _, actual_symbol, _, objects = VIEW_HEADER.unpack_from(data)
        if actual_symbol.partition(b"\0")[0] != symbol.partition(b"\0")[0] or objects < 0:
            raise ValueError(f"Mismatched view {view_id} in V{name}.RCG")
        payload = data[VIEW_HEADER.size:]
        if patch101:
            payload, objects = patch_view(name, payload, objects)
        output.extend(SECTION.pack(7, view_id, objects, len(payload), len(payload)))
        output.extend(payload)
    return output


def write_if_changed(path, data):
    if path.exists() and path.read_bytes() == data:
        return
    path.write_bytes(data)


MUTABLE_FILES = ("SCREEN.INI", "VIDEO.INI", "net.ini", "OPTIONSFILE", "AREA.DAT", "HISTORY.DAT")
STATIC_FILES = ("Sagetext.tex", "mptext.tex", "WIN.PAL", "keys.w3", "help.txt",
                "tutorial.txt", "becker_0.TTF", "becker_m.ttf", "chancery.ttf")


def game_palette(steam_palette=None, game=GAME):
    original = (game / "war3.pal").read_bytes()
    if steam_palette is None:
        return original
    slots = {188, 189, 190, 191, 240, 241, 242, 243, 244}
    if len(original) != 1280 or len(steam_palette) != len(original):
        raise ValueError("Unrecognized Warlords palette layout")
    result = bytearray(original)
    for index in range(256):
        rgb = slice(3 * index, 3 * index + 3)
        if original[rgb] == steam_palette[rgb]:
            continue
        if index not in slots or original[rgb] != bytes((3, 63, 0)):
            raise ValueError(f"Steam palette conflicts with game color {index}")
        result[rgb] = steam_palette[rgb]
        for table in (768, 1024):
            result[table + index] = steam_palette[table + index]
    return bytes(result)


def prepare(build):
    # An earlier build may already contain a complete retail installation.
    # Mixing it with a newly linked archive resource would leave incompatible artwork.
    bundle = build / "DATA" / "War3.RES"
    cache = build / "CMakeCache.txt"
    deluxe = not cache.exists() or "WARLORDS_3_DELUXE:BOOL=OFF" not in cache.read_text()
    data = pack_resources(patch101=deluxe)
    if not (build / ".source-assets").exists():
        previous_content = ("PICTS", "TERRAIN", "ARMY", "SCENARIO", "ddraw.dll", "Darklord.exe")
        old_assets = any((build / name).exists() for name in previous_content)
        old_bundle = bundle.is_file() and bundle.read_bytes() != data
        old_settings = any((build / name).is_file() and
                           (build / name).read_bytes() != (GAME / name).read_bytes()
                           for name in MUTABLE_FILES)
        if old_assets or old_bundle or old_settings:
            raise SystemExit("Existing game data detected. Configure in a fresh build directory.")
    bundle.parent.mkdir(parents=True, exist_ok=True)
    write_if_changed(bundle, data)
    write_if_changed(bundle.parent / "initerrs.txt", (SOURCE / "Sage4.1" / "initerrs.txt").read_bytes())
    imported_palette = build / ".steam-media" / "war3.pal"
    palette = game_palette(imported_palette.read_bytes() if imported_palette.is_file() else None)
    write_if_changed(build / "war3.pal", palette)
    for name in STATIC_FILES:
        write_if_changed(build / name, (GAME / name).read_bytes())
    # These files change during play. Seed them once in a fresh build.
    for name in MUTABLE_FILES:
        if not (build / name).exists():
            (build / name).write_bytes((GAME / name).read_bytes())
    write_if_changed(build / ".source-assets", b"Warlords III source archive\n")


if __name__ == "__main__":
    prepare(Path(sys.argv[1]).resolve())
