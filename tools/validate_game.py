"""Read-only audit of the donated source, release inventory, and local Deluxe runtime."""
import argparse
import csv
from filecmp import cmp
import json
from pathlib import Path
import re
import struct
import subprocess
import sys
import wave

sys.dont_write_bytecode = True
from import_random_map import TEMPLATES, convert, steam_records
from import_scenarios import matches, scenario_content
from import_steam_media import TITLE_SIZES, WORKING_MAPS, check_media, media_sources
from prepare_runtime import MUTABLE_FILES, SOURCE, STATIC_FILES, game_palette, pack_resources

ROOT = SOURCE.parent
ARCHIVE = "e9a9e219e47ecf790281d0160a0b556254664e8d"


class Audit:
    def __init__(self, verbose):
        self.verbose = verbose
        self.ok = True

    def section(self, title, count, problems):
        print(f"{'FAIL' if problems else 'PASS'}  {title} ({count} checked, {len(problems)} issues)")
        for problem in problems if self.verbose else problems[:4]:
            print(f"      {problem}")
        if not self.verbose and len(problems) > 4:
            print("      Use --verbose for the complete list.")
        self.ok &= not problems


def check_source(src, audit):
    listing = subprocess.check_output(
        ["git", "-C", str(ROOT), "ls-tree", "-rz", "--name-only", ARCHIVE,
         "--", "War3", "Sage4.1", "smacksdk", "Sage4Ed", "War3_Editor"])
    paths = listing.decode("utf-8").rstrip("\0").split("\0")
    # Renamed to avoid shadowing the C runtime's string.h.
    paths = ["War3/StringDialog.h" if p == "War3/STRING.H" else p for p in paths]
    audit.section("Donated files in src (presence)", len(paths),
                  [p for p in paths if not (src / p).is_file()])
    game = src / "War3"
    inputs = [src / "War3/DirectPlayGuids.cpp", game / "BIC.lib",
              src / "smacksdk/SMKW32MS.LIB", src / "smacksdk/SMACKW32.DLL",
              src / "Sage4.1/initerrs.txt", game / "war3.pal", game / "res/war3.rc2"]
    inputs += [game / name for name in STATIC_FILES + MUTABLE_FILES]
    for folder, makefile in ((game, "war3.mak"), (src / "Sage4.1", "sage4.mak")):
        text = (folder / makefile).read_text(encoding="cp1252")
        inputs.extend(folder / n for n in re.findall(r"^SOURCE=\.\\(.+\.(?:c|cpp|rc))$",
                                                     text, re.I | re.M))
    audit.section("Historical project and shared staging inputs", len(inputs),
                  [str(p.relative_to(src)) for p in inputs if not p.is_file()])
    with (ROOT / "research/refactor-file-map.tsv").open(encoding="utf-8", newline="") as stream:
        maintained = [Path(r["proposed_path"]).relative_to("src")
                      for r in csv.DictReader(stream, delimiter="\t") if r["state"] == "applied"]
    maintained.append(Path("modern/sources.cmake"))
    audit.section("Maintained source and CMake manifest", len(maintained),
                  [str(p) for p in maintained if not (src / p).is_file()])
    packed = pack_resources(game)
    print(f"PASS  Source resource tables and compiled views ({len(packed):,} bytes linked in memory)")


def check_release(src, folder, title, audit):
    # buildd.bat is a packaging recipe with wildcards, not a per-file retail manifest.
    text = (src / "War3/buildd.bat").read_text(encoding="cp1252")
    patterns = [a or b for a, b in re.findall(r'^xcopy\s+(?:"([^"]+)"|(\S+))', text, re.I | re.M)]
    gaps = []
    for pattern in patterns:
        rel = Path(pattern.replace("\\", "/"))
        if folder != src / "War3" and rel.as_posix().lower() == "release/war3.exe":
            rel = Path("war3.exe")
        if rel.parts[0].upper() in ("SCENARIO", "CAMPAIGN") and rel.name == "*.*":
            descriptor = "SCENARIO.DAT" if rel.parts[0].upper() == "SCENARIO" else "CAMPAIGN.DAT"
            rel = rel.parent / descriptor
        if rel.name == "*.*":
            found = any(p.is_file() for p in (folder / rel.parent).rglob("*"))
        else:
            found = any(p.is_file() for p in folder.glob(rel.as_posix()))
        if not found:
            gaps.append(rel.as_posix())
    audit.section(title + " / original packaging inputs", len(patterns), gaps)

    # Fixed PICTS names and the Fantasy graphics set used by the Grass template.
    # Other bitmap slots are filled from the selected army, terrain or scenario at runtime.
    game = src / "War3"
    paths = (game / "PATH.RCE").read_bytes()
    sets_id = [paths[i:i+32].split(b"\0")[0] for i in range(4, len(paths), 32)].index(b"kPathSet")
    table = (game / "BMAP.RCG").read_bytes()
    count, = struct.unpack_from("<i", table)
    if len(table) != 4 + count * 60:
        raise ValueError("Invalid BMAP.RCG directory")
    pictures = set()
    for i in range(count):
        _, raw_name, path_id = struct.unpack_from("<i32si", table, 4 + i * 60)
        name = raw_name.split(b"\0")[0].decode("ascii").replace("\\", "/")
        if path_id == 0 and name.lower().startswith("picts/"):
            pictures.add(Path(name))
        elif path_id == sets_id and name:
            pictures.add(Path("SETS/Fantasy") / name)
    missing = [str(p) + " (.bmp or .pcx)" for p in sorted(pictures)
               if not any((folder / p).with_suffix(ext).is_file() for ext in (".bmp", ".pcx"))]
    audit.section(title + " / named PICTS and Fantasy artwork", len(pictures), missing)


def check_runtime(src, build, steam, audit):
    game = src / "War3"
    expected = {name: (game / name).read_bytes() for name in STATIC_FILES}
    expected.update({"DATA/War3.RES": pack_resources(game),
                     "DATA/initerrs.txt": (src / "Sage4.1/initerrs.txt").read_bytes(),
                     "SMACKW32.DLL": (src / "smacksdk/SMACKW32.DLL").read_bytes(),
                     "war3.pal": game_palette((steam / "war3.pal").read_bytes(), game)})
    problems = [name for name, data in expected.items()
                if not (build / name).is_file() or (build / name).read_bytes() != data]
    for name in ("war3.exe",) + MUTABLE_FILES:
        if not (build / name).is_file():
            problems.append(name)
    audit.section("Executable, source text, UI resources and runtime files",
                  len(expected) + 1 + len(MUTABLE_FILES), problems)

    files, _ = convert(steam_records(steam))
    problems = [rel.as_posix() for rel, data in files.items()
                if not (build / rel).is_file() or (build / rel).read_bytes() != data]
    audit.section("Random Map templates and converted definitions (exact content)", len(files), problems)

    media, _ = media_sources(steam)
    problems = []
    for name in TITLE_SIZES:
        if Path("PICTS") / name not in media:
            problems.append(f"Missing Steam reference PICTS/{name}")
    manifest = build / ".steam-media/report.json"
    if manifest.is_file():
        imported = set(json.loads(manifest.read_text(encoding="utf-8"))["imported_media"])
        originals = {rel.as_posix() for rel in media} | {f"MUSIC/{i:02}.wav" for i in range(2, 20)}
        problems.extend(f"Import inventory differs: {p}" for p in sorted(imported ^ originals))
    for rel, original in media.items():
        target = build / rel
        if not target.is_file():
            problems.append(f"Missing {rel}")
        elif rel.as_posix().lower() in WORKING_MAPS:
            try:
                check_media(target, rel)
            except (ValueError, struct.error) as exc:
                problems.append(str(exc))
        elif not cmp(original, target, shallow=False):
            problems.append(f"Different content in {rel}")
    for track in range(2, 20):
        rel = Path("MUSIC") / f"{track:02}.wav"
        try:
            with wave.open(str(build / rel)) as wav:
                if (wav.getcomptype() != "NONE" or wav.getsampwidth() != 2 or not wav.getnframes()
                        or wav.getnchannels() not in (1, 2) or wav.getframerate() <= 0):
                    raise ValueError("expected 16-bit PCM audio")
                wav.setpos(wav.getnframes() - 1)
                if len(wav.readframes(1)) != wav.getsampwidth() * wav.getnchannels():
                    raise ValueError("truncated final frame")
        except (OSError, ValueError, EOFError, wave.Error) as exc:
            problems.append(f"{rel}: {exc}")
    audit.section("Imported artwork, sound, movies and soundtrack", len(media) + 18, problems)


def check_generated(build, audit):
    if not (build / "war3.exe").is_file():
        raise ValueError(f"Missing game executable in {build}")
    maps = sorted(p for p in (build / "RANDSCEN").glob("*") if p.is_dir()
                  and any((p / name).is_file() for name in ("SCENARIO.DAT", "MAP.DAT", "SIDES.DAT")))
    gaps = []
    for folder in maps:
        for name in ("SCENARIO.DAT", "SIDES.DAT", "ITEM.DAT", "MISC.DAT", "TERRAIN.DAT",
                     "TERRCOL.DAT", "CITY.DAT", "MAP.DAT", "RUIN.DAT", "SITE.DAT",
                     "AREA.DAT", "STRAT_S.BMP", "STRAT_L.BMP"):
            file = folder / name
            size = TEMPLATES.get(name)
            if not file.is_file() or not file.stat().st_size or (size and file.stat().st_size != size):
                gaps.append(str(file.relative_to(build)))
    audit.section("Previously generated maps / required data files", len(maps), gaps)


def check_scenarios(build, steam, audit):
    files, repaired, unlocks = scenario_content(steam)
    problems = [rel.as_posix() for rel, expected in files.items()
                if not (build / rel).is_file()
                or not matches((build / rel).read_bytes(), expected, unlocks.get(rel))]
    audit.section(f"Packaged scenarios, campaigns and world ({len(repaired)} corrected descriptors)",
                  len(files), problems)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, default=SOURCE)
    parser.add_argument("--build", type=Path, default=ROOT / "build/deluxe")
    parser.add_argument("--steam", type=Path, help="defaults to the install used to import the media")
    parser.add_argument("--scope", choices=("all", "source", "release", "runtime", "scenarios", "generated"), default="all")
    parser.add_argument("--verbose", action="store_true", help="list every missing or mismatched path")
    args = parser.parse_args()
    src, build = args.source.resolve(), args.build.resolve()
    audit = Audit(args.verbose)

    def steam_reference():
        steam = args.steam
        if steam is None:
            report = json.loads((build / ".steam-media/report.json").read_text(encoding="utf-8"))
            steam = Path(report["steam_install"])
        return steam.resolve()

    checks = [
        ("source", lambda: check_source(src, audit)),
        ("release", lambda: check_release(src, src / "War3", "Source tree", audit)),
        ("release", lambda: check_release(src, build, "Built game", audit)),
        ("runtime", lambda: check_runtime(src, build, steam_reference(), audit)),
        ("scenarios", lambda: check_scenarios(build, steam_reference(), audit)),
        ("generated", lambda: check_generated(build, audit)),
    ]
    for scope, check in checks:
        if args.scope in ("all", scope):
            try:
                check()
            except (OSError, EOFError, ValueError, KeyError, struct.error, wave.Error,
                    subprocess.CalledProcessError) as exc:
                audit.section(scope + " / could not complete check", 1, [str(exc)])
    return 0 if audit.ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
