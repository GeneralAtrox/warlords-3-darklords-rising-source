"""Import presentation assets from a local Steam installation into a built Warlords III game."""
import argparse
from collections import Counter
from filecmp import cmp
import json
import os
from pathlib import Path
import shutil
import struct
from tempfile import TemporaryDirectory
import wave

from prepare_runtime import SOURCE, game_palette, pack_resources, prepare


# Scenario and campaign browsers look for SCEN*.DAT and CAMP*.DAT. Their
# illustrations can be staged independently without advertising unplayable games.
IMAGES = {".bmp", ".pcx"}
FOLDERS = {
    "advisor": IMAGES, "army": IMAGES | {".wav"}, "campaign": IMAGES,
    "city": IMAGES, "cursors": {".ani"}, "eddata": IMAGES, "edpicts": IMAGES,
    "flags": IMAGES, "fonts": {".ttf"}, "fx": {".wav"}, "hero": IMAGES | {".wav"},
    "picts": IMAGES, "random": IMAGES, "ruins": IMAGES, "scenario": IMAGES,
    "sets": IMAGES | {".wav"}, "shield": IMAGES, "sites": IMAGES,
    "terrain": IMAGES, "video": {".smk"},
}
ROOT_FILES = {"grass.pcx", "strat_l.bmp", "strat_s.bmp", "connect.wav"}
# remap.cpp rewrites these two working maps as the player generates and plays maps.
WORKING_MAPS = {"strat_l.bmp": (200, 250), "strat_s.bmp": (100, 125)}
TITLE_SIZES = {"startup.pcx": (640, 480), "startup1.pcx": (800, 600),
               "startup2.pcx": (1024, 768), "cursors.pcx": (288, 200)}


def check_media(path, relative):
    with path.open("rb") as stream:
        h = stream.read(128)
    suffix = path.suffix.lower()
    if suffix == ".pcx":
        if h[:4] != b"\x0a\x05\x01\x08" or len(h) < 128 or h[65] != 1:
            raise ValueError(f"Expected a single-plane, 8-bit PCX: {relative}")
        left, top, right, bottom = struct.unpack_from("<4H", h, 4)
        if relative.parent.name.lower() == "picts" and path.name.lower() in TITLE_SIZES:
            if (right - left + 1, bottom - top + 1) != TITLE_SIZES[path.name.lower()]:
                raise ValueError(f"Image dimensions disagree with the source layout: {relative}")
    elif suffix == ".bmp":
        if h[:2] != b"BM" or struct.unpack_from("<HHI", h, 26) != (1, 8, 0):
            raise ValueError(f"Expected an uncompressed 8-bit bitmap: {relative}")
        size = WORKING_MAPS.get(relative.as_posix().lower())
        if size and struct.unpack_from("<ii", h, 18) != size:
            raise ValueError(f"Unexpected strategic map dimensions: {relative}")
    elif suffix == ".wav":
        with wave.open(str(path)) as wav:
            if wav.getcomptype() != "NONE" or not wav.getnframes():
                raise ValueError(f"Expected PCM audio: {relative}")
    elif suffix == ".smk" and h[:4] != b"SMK2":
        raise ValueError(f"Unexpected Smacker movie format: {relative}")
    elif suffix == ".ani" and (h[:4], h[8:12]) != (b"RIFF", b"ACON"):
        raise ValueError(f"Unexpected animated cursor format: {relative}")
    elif suffix == ".ttf" and h[:4] != b"\0\1\0\0":
        raise ValueError(f"Unexpected font format: {relative}")
    elif suffix == ".txt":
        # Credits.cpp reads literal lines with these six formatting directives.
        # Its reader expects CRLF and stops at an explicit end record.
        lines = [line for line in path.read_bytes().split(b"\r\n") if line.strip()]
        tags = {b"#H:", b"#T:", b"#S:", b"#P:", b"#B:", b"#E:"}
        if (not lines or lines[-1] != b"#E:" or
                any(len(line) > 252 or line[:3] not in tags or b"\n" in line for line in lines)):
            raise ValueError(f"Unrecognized credits script: {relative}")


def decode_track(source, destination):
    # Decode once during import. The game plays PCM using the Windows audio stack.
    import av
    with av.open(str(source)) as recording, wave.open(str(destination), "wb") as wav:
        stream, = recording.streams.audio
        codec = stream.codec_context
        if codec.name != "vorbis" or codec.channels not in (1, 2):
            raise ValueError(f"Unexpected soundtrack format: {source.name}")
        wav.setparams((codec.channels, 2, codec.sample_rate, 0, "NONE", ""))
        converter = av.AudioResampler(format="s16", layout=codec.layout, rate=codec.sample_rate)

        def write_frames(frame):
            for pcm in converter.resample(frame):
                length = pcm.samples * codec.channels * 2
                wav.writeframesraw(memoryview(pcm.planes[0])[:length])

        for frame in recording.decode(stream):
            write_frames(frame)
        write_frames(None)
        if not wav.getnframes():
            raise ValueError(f"Empty soundtrack: {source.name}")


def media_sources(steam):
    files = {}
    skipped = Counter()
    for source in sorted(steam.rglob("*")):
        if not source.is_file():
            continue
        rel = source.relative_to(steam)
        folder = rel.parts[0].lower()
        if (rel.as_posix().lower() == "data/credits.txt" or
                (len(rel.parts) == 1 and source.name.lower() in ROOT_FILES) or
                source.suffix.lower() in FOLDERS.get(folder, ())):
            check_media(source, rel)
            files[rel] = source
        elif folder != "music":
            skipped[str(rel.parts[0] if len(rel.parts) > 1 else "(root)")] += 1
    return files, skipped


def import_media(steam, build):
    if (not (steam / "Darklord.exe").is_file() or
            not (build / ".source-assets").is_file() or not (build / "war3.exe").is_file() or
            build.is_relative_to(steam) or steam.is_relative_to(build) or build.is_relative_to(SOURCE)):
        raise ValueError("Select the Steam game directory and a separate, built source game")
    if (build / "DATA/War3.RES").read_bytes() != pack_resources():
        raise ValueError("The destination does not have the source project's menu resource bundle")
    game_palette((steam / "war3.pal").read_bytes())
    for name in TITLE_SIZES:
        if not (steam / "PICTS" / name).is_file():
            raise ValueError(f"Missing Steam artwork: {name}")
    files, skipped = media_sources(steam)

    with TemporaryDirectory(prefix=".import-", dir=build) as tmp:
        stage = Path(tmp)
        music = stage / "MUSIC"
        music.mkdir()
        for track in range(2, 20):
            rel = Path("MUSIC") / f"{track:02}.wav"
            decode_track(steam / rel.with_suffix(".ogg"), stage / rel)
            files[rel] = stage / rel

        palette_path = Path(".steam-media/war3.pal")
        files[palette_path] = steam / "war3.pal"
        # Preflight the entire set before publishing. Never replace user files,
        # saves, or files from another release during an import or retry.
        pending = []
        for rel, source in files.items():
            target = build / rel
            if not target.resolve().is_relative_to(build):
                raise ValueError(f"Destination outside the build: {rel}")
            if target.exists():
                if rel.as_posix().lower() in WORKING_MAPS:
                    check_media(target, rel)
                elif not cmp(source, target, shallow=False):
                    raise ValueError(f"Existing file has different content: {target}")
            else:
                pending.append(rel)
        for rel in pending:
            target = build / rel
            target.parent.mkdir(parents=True, exist_ok=True)
            staged = stage / rel
            if staged != files[rel]:
                staged.parent.mkdir(parents=True, exist_ok=True)
                shutil.copyfile(files[rel], staged)
            # Publish a complete local copy without linking to the Steam installation.
            try:
                os.link(staged, target)
            except FileExistsError:
                if not cmp(staged, target, shallow=False):
                    raise

        prepare(build)
        media = sorted(rel.as_posix() for rel in files if rel != palette_path)
        report = {"steam_install": str(steam), "imported_media": media,
                  "excluded_file_counts_by_folder": dict(sorted(skipped.items()))}
        report_file = stage / "report.json"
        report_file.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        report_file.replace(build / ".steam-media/report.json")
    print(f"{len(media)} media files available ({len(pending)} new files including palette data).")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("steam", type=Path)
    parser.add_argument("build", type=Path)
    args = parser.parse_args()
    import_media(args.steam.resolve(), args.build.resolve())
