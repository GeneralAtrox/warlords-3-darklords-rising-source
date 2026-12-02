"""Install the source's Deluxe scenarios and the campaigns corrected by patch 1.01."""
import argparse
from hashlib import sha256
import os
from pathlib import Path
import re
import struct
from tempfile import TemporaryDirectory

from prepare_runtime import GAME, SOURCE, pack_resources


def content_folders(steam):
    script = (GAME / "buildd.bat").read_text(encoding="cp1252")
    names = re.findall(r'^xcopy\s+"?((?:SCENARIO|CAMPAIGN)\\[^\\]+)\\\*\.\*', script, re.I | re.M)
    folders = [Path(name.replace("\\", "/")) for name in names]
    # These retail campaigns contain the three changes listed by the updater.
    # The checked descriptors identify their chapters in campaign order.
    for name, checksum in (
        ("banerevg", "a726b630bccff76677eebe90c51eebcf32f710d813eeaeff94c79a9dcf603f72"),
        ("hok", "4c150f86778e38e5303230a4d095bd78c55a56efa20da2d925a8e95035f178f4"),
    ):
        campaign = Path("CAMPAIGN") / name
        data = (steam / campaign / "CAMPAIGN.DAT").read_bytes()
        if sha256(data).hexdigest() != checksum:
            raise ValueError(f"Unrecognized retail campaign descriptor in {campaign}")
        episodes, = struct.unpack_from("<h", data, 44)
        folders.append(campaign)
        for i in range(episodes):
            folders.append(Path("SCENARIO") / field(data, 46 + i * 9, 9))
    return folders


def field(data, start, width):
    value, separator, _ = data[start:start + width].partition(b"\0")
    if not separator:
        raise ValueError(f"Unterminated field at offset {start}")
    return value.decode("cp1252")


def scenario_content(steam):
    folders = content_folders(steam)
    files = {}
    repaired = []
    unlocks = {}
    for folder in folders:
        for path in (steam / folder).iterdir():
            if path.is_file() and path.suffix.lower() in {".ini", ".dat", ".txt", ".bmp", ".pcx"}:
                if path.name.upper() != "_BACKUP_.PCX":
                    files[folder / path.name] = path.read_bytes()

    world = Path("WORLD/Etheria/WORLD.DAT")
    files[world] = (steam / world).read_bytes()
    if len(files[world]) != 44 or field(files[world], 0, 12).lower() != "etheria":
        raise ValueError("Invalid Etheria world descriptor")

    for folder in folders:
        if folder.parts[0].upper() == "CAMPAIGN":
            data = files[folder / "CAMPAIGN.DAT"]
            if len(data) != 506 or field(data, 0, 9).lower() != folder.name.lower():
                raise ValueError(f"Invalid campaign descriptor in {folder}")
            episodes, = struct.unpack_from("<h", data, 44)
            if not 1 <= episodes <= 10:
                raise ValueError(f"Unexpected episode count in {folder}")
            for i in range(episodes):
                episode = Path("SCENARIO") / field(data, 46 + i * 9, 9)
                if episode not in folders:
                    raise ValueError(f"Missing campaign episode {episode}")
                marker = episode / "WORLD.DAT"
                # Campn.cpp changes this marker on victory. Do not import Steam's
                # progress or overwrite a chapter unlocked in the rebuilt game.
                original_world = field(files[marker], 0, 9).lower()
                unlocked = data[496:505]
                if original_world not in (folder.name.lower(), field(unlocked, 0, 9).lower()):
                    raise ValueError(f"Unknown campaign world in {marker}")
                files[marker] = folder.name.lower().encode("ascii").ljust(9, b"\0")
                unlocks[marker] = unlocked
            continue

        rel = folder / "SCENARIO.DAT"
        data = files[rel]
        if len(data) == 375:
            data += b"\0"
            files[rel] = data
            repaired.append(rel)
        if len(data) != 376 or field(data, 44, 12).lower() != folder.name.lower():
            raise ValueError(f"Invalid scenario descriptor in {folder}")
        for start, width in ((0, 12), (12, 32), (56, 32), (88, 32), (120, 256)):
            field(data, start, width)
        terrain = files[folder / "MAP.DAT"]
        width, height, pitch, shift, cells = struct.unpack_from("<5h", terrain)
        if not (0 < width <= pitch <= 128 and 0 < height <= 160 and 0 <= shift <= 7 and pitch == 1 << shift
                and cells == pitch * height and len(terrain) == 18 + cells * 10):
            raise ValueError(f"Invalid map dimensions in {folder}")
        for name, size in (("SIDES.DAT", 4068), ("ITEM.DAT", 362), ("MISC.DAT", 348),
                           ("TERRAIN.DAT", 508), ("TERRCOL.DAT", 1942)):
            if len(files[folder / name]) != size:
                raise ValueError(f"Unexpected record size in {folder / name}")

    # Accept the checked stock data set. This also covers the locally scoped
    # narrative, AI setup and chapter rules. No global text table is included.
    digest = sha256()
    for rel in sorted(files, key=lambda p: p.as_posix().lower()):
        digest.update(rel.as_posix().lower().encode("ascii") + b"\0")
        digest.update(sha256(files[rel]).digest())
    if digest.hexdigest() != "3c422633fe1bcbb6b2e9b19af7a7cf02b721c817cef4f14863cd51a96427c0c4":
        raise ValueError("Scenario data differs from the verified Steam installation")
    return files, repaired, unlocks


def matches(data, expected, unlocked=None):
    if data == expected:
        return True
    return (unlocked is not None and len(data) == 9
            and data.partition(b"\0")[0].lower() == unlocked.partition(b"\0")[0].lower())


def install(steam, build):
    if (steam.is_relative_to(build) or build.is_relative_to(steam) or build.is_relative_to(SOURCE)
            or not (steam / "Darklord.exe").is_file() or not (build / "war3.exe").is_file()
            or not (build / ".steam-media/random-map.json").is_file()):
        raise ValueError("Select the Steam installation and a separate build with the converted game data")
    for name in ("Sagetext.tex", "mptext.tex"):
        if (build / name).read_bytes() != (GAME / name).read_bytes():
            raise ValueError(f"The destination text differs from the archive: {name}")
    if (build / "DATA/War3.RES").read_bytes() != pack_resources():
        raise ValueError("The destination UI bundle differs from the archive")
    files, repaired, unlocks = scenario_content(steam)
    pending = []
    short_records = set(repaired)
    replacements = set()
    for rel, expected in files.items():
        target = build / rel
        if not target.resolve().is_relative_to(build):
            raise ValueError(f"Path outside the build: {target}")
        if not target.exists():
            pending.append(rel)
        else:
            existing = target.read_bytes()
            if rel in short_records and existing == expected[:-1]:
                replacements.add(rel)
                pending.append(rel)
            elif not matches(existing, expected, unlocks.get(rel)):
                raise ValueError(f"Existing file differs: {target}")
    # Publish each browser descriptor after its dependencies. Retry safely if interrupted.
    pending.sort(key=lambda p: {"SCENARIO.DAT": 1, "CAMPAIGN.DAT": 2}.get(p.name.upper(), 0))
    with TemporaryDirectory(dir=build) as tmp:
        for rel in pending:
            staged = Path(tmp) / rel
            staged.parent.mkdir(parents=True, exist_ok=True)
            staged.write_bytes(files[rel])
            target = build / rel
            target.parent.mkdir(parents=True, exist_ok=True)
            try:
                os.link(staged, target)
            except FileExistsError:
                existing = target.read_bytes()
                if rel in replacements and existing == files[rel][:-1]:
                    os.replace(staged, target)
                elif not matches(existing, files[rel], unlocks.get(rel)):
                    raise
    print(f"{len(files)} files verified, {len(pending) - len(replacements)} added, "
          f"{len(replacements)} existing short records upgraded. "
          f"{len(repaired)} Steam descriptors require padding.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("steam", type=Path)
    parser.add_argument("build", type=Path)
    args = parser.parse_args()
    install(args.steam.resolve(), args.build.resolve())
