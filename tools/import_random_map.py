"""Install the Steam 1.04 random-map data for the archived Deluxe executable."""
import argparse
from hashlib import sha256
import json
import os
from pathlib import Path
import struct
from tempfile import TemporaryDirectory

from prepare_runtime import pack_resources


# File sizes and offsets are from the x86 layouts of extern.h and extern-patch.h.
RECORDS = {
    "ARMY/*.ARM": 252, "ARMY/*.SHP": 1, "HERO/*.HER": 1380,
    "ITEMS/*.ITM": (216, 218), "SPELL/*.SPL": 210,
    "TERRAIN/DATA/*.TER": 88, "TERRAIN/BONUS/*.BON": 41,
    "TERRAIN/SUBTYPE/*.STT": 41, "ADVISOR/*.AVR": 1216, "CITY/*.CIT": 80,
    "RUINS/*.RUI": 10, "SITES/*.SIT": 46, "SHIELD/*.SHI": 50, "FLAGS/*.FLG": 9,
}
TEMPLATES = {"SIDES.DAT": 9 * 452, "SIDES0.DAT": 9 * 452, "ITEM.DAT": 362,
             "MISC.DAT": 348, "TERRAIN.DAT": 508, "TERRCOL.DAT": 1942}
NAME_FILES = ("CITYNAME.TXT", "RUINNAME.TXT", "HeroNmF.Dat", "HeroNmM.Dat")
SIDE_SETS = {
    "PGS": ("Dark Dwarfs", "Demons", "Dragon Knights", "Dragons", "Dwarfs", "Giants",
            "Gnolls", "High Elves", "Orcs", "Undead"),
    "CPGS": ("Elves", "Grey Dwarfs", "Horse Lords", "Lord Bane", "Orcs of Kor",
             "Selentines", "Sirian", "Storm Giant"),
}


def steam_records(steam):
    records = {}

    def read(path, sizes):
        data = path.read_bytes()
        if sizes and len(data) not in sizes:
            raise ValueError(f"Unexpected record size for {path}: {len(data)}")
        records[path.relative_to(steam)] = data

    for pattern, size in RECORDS.items():
        for path in steam.glob(pattern):
            read(path, size if isinstance(size, tuple) else (size,))
    grass = steam / "RANDOM/Grass"
    for name, size in TEMPLATES.items():
        read(grass / name, (size,))
    for name in NAME_FILES:
        read(grass / name, ())
    for folder, names in SIDE_SETS.items():
        for name in names:
            read(steam / folder / (name + ".PGS"), (228,))

    # Pin the input set, including names and contents. Equal-length native records
    # from a different release need not use the same field or power IDs.
    digest = sha256()
    for rel in sorted(records, key=lambda p: p.as_posix().lower()):
        digest.update(rel.as_posix().lower().encode("ascii") + b"\0")
        digest.update(sha256(records[rel]).digest())
    if digest.hexdigest() != "9b9fbe036aebe4cf1b5427ac6d508aa4cc8b726ebf850127d34df62abe465885":
        raise ValueError("Random-map data differs from the checked Steam 1.04 installation")
    return records


def convert(records, *, patch101=True):
    converted = {}
    omitted = {}
    unavailable_spells = set()
    # Resolve spells before processing the heroes that can buy them.
    for rel in sorted(records, key=lambda path: path.suffix.lower() != ".spl"):
        data = records[rel]
        ext = rel.suffix.lower()
        if ext == ".arm":
            # Drop bMedalChance and the new alignment byte before nNewCost.
            data = data[:153] + data[154:225] + data[226:]
            slots = (228,)
        elif ext == ".her":
            # Drop bMedalChanceAddition and padding before nLevelXP.
            data = data[:219] + data[220:975] + data[976:]
            slots = range(1018, 1178, 16)
        elif ext == ".itm":
            if any(data[216:]):
                raise ValueError(f"Unrecognized item extension: {rel}")
            data = data[:216]
            slots = (184, 200)
        elif ext == ".spl":
            slots = range(146, 210, 16)
        elif ext == ".sit":
            slots = (26,)
        else:
            slots = ()

        for offset in slots:
            power, = struct.unpack_from("<h", data, offset)
            spell = data[offset + 6:offset + 16].split(b"\0", 1)[0].lower()
            supported = power <= 40 or (patch101 and 41 <= power <= 60)
            if not supported or (power == 20 and spell in unavailable_spells):
                omitted.setdefault(rel.as_posix(), []).append(
                    spell.decode("ascii") if power == 20 else power)
                data = data[:offset] + bytes(16) + data[offset + 16:]
        if ext == ".spl" and not any(struct.unpack_from("<h", data, off)[0] for off in slots):
            unavailable_spells.add(rel.stem.lower().encode("ascii"))
            continue
        converted[rel] = data
    if patch101:
        lines = []
        for ext, section, offset in ((".arm", "Army", 153), (".her", "Hero", 219)):
            lines.append(f"[{section}]")
            for rel, record in sorted(records.items()):
                if rel.suffix.lower() == ext:
                    lines.append(f"{rel.stem}={record[offset]}")
        converted[Path("DATA/medals101.ini")] = ("\r\n".join(lines) + "\r\n").encode("ascii")
    return converted, omitted


def install(steam, build):
    if (steam.is_relative_to(build) or build.is_relative_to(steam)
            or not (build / "war3.exe").is_file() or not (build / ".source-assets").is_file()
            or not (build / ".steam-media/report.json").is_file()):
        raise ValueError("Select a separate source build with the Steam media already imported")
    if (build / "DATA/War3.RES").read_bytes() != pack_resources():
        raise ValueError("Destination menu resources do not match the source")
    records = steam_records(steam)
    files, omitted = convert(records)
    baseline, _ = convert(records, patch101=False)
    # The first recovery used the prices printed in the notes. Upgrade only
    # those exact records to the five-mana spells shipped in the 1.01 update.
    earlier_spells = {}
    for name, mana in (("mndrain", 6), ("chnlight", 7)):
        rel = Path("SPELL") / (name + ".SPL")
        earlier_spells[rel] = files[rel][:144] + struct.pack("<h", mana) + files[rel][146:]
    pending = []
    for rel, data in files.items():
        target = build / rel
        if not target.resolve().is_relative_to(build):
            raise ValueError(f"Destination outside the build: {rel}")
        if not target.exists():
            pending.append(rel)
        else:
            existing = target.read_bytes()
            if existing == data:
                continue
            if existing not in (baseline.get(rel), earlier_spells.get(rel)):
                raise ValueError(f"Existing game data differs: {target}")
            pending.append(rel)
    with TemporaryDirectory(dir=build) as tmp:
        for rel in pending:
            staged = Path(tmp) / rel
            staged.parent.mkdir(parents=True, exist_ok=True)
            staged.write_bytes(files[rel])
            target = build / rel
            target.parent.mkdir(parents=True, exist_ok=True)
            if target.is_file() and target.read_bytes() in (baseline.get(rel), earlier_spells.get(rel)):
                staged.replace(target)
                continue
            try:
                os.link(staged, target)
            except FileExistsError:
                if target.read_bytes() != files[rel]:
                    raise
        report = {"installed": sorted(p.as_posix() for p in files), "omitted_powers": omitted}
        staged = Path(tmp) / "report.json"
        staged.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        staged.replace(build / ".steam-media/random-map.json")
    print(f"{len(files)} random-map data files available ({len(pending)} added or updated).")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("steam", type=Path)
    parser.add_argument("build", type=Path)
    args = parser.parse_args()
    install(args.steam.resolve(), args.build.resolve())
