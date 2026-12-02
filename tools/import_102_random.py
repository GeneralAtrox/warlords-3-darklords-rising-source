"""Stage the US 1.02 random-map variations alongside the ordinary map templates."""
import argparse
from hashlib import sha256
import os
from pathlib import Path
import struct
from tempfile import TemporaryDirectory


def verified(path, *expected):
    data = path.read_bytes()
    if sha256(data).hexdigest() not in expected:
        raise ValueError(f"Unrecognized Darklords Rising file for the US 1.02 template: {path}")
    return data


def import_templates(update, build):
    update = update.resolve()
    build = build.resolve()
    if (update.is_relative_to(build) or build.is_relative_to(update)
            or not (build / "war3.exe").is_file() or not (build / ".source-assets").is_file()):
        raise ValueError("Select a separate source build containing war3.exe")
    misc = verified(update / "Random/Grass/Misc2.dat",
                    "9bc6aa2dd1701afba58620de956e1bb615e25bf2d11ca2904780321a5efcc717")
    # The US update and the English Steam release have the same eight site names.
    # Extract that group locally; the destination keeps its archived global text.
    text = verified(update / "Sagetext.tex",
                    "482b4f68b835b263e9cfd870074197f426ddc059b766d199e9982b67f40c0f6e",
                    "105579d4d67559918e4e8877aacdaf7ab886c0bfe5d16834f7ae924e3ba6bb70")[4:]
    entry, = struct.unpack_from("<I", text, 0x108 * 4)
    count, *offsets = struct.unpack_from("<9I", text, entry)
    if count != 8:
        raise ValueError("Unexpected number of 1.02 site names")
    names = bytearray()
    for offset in offsets:
        name = text[offset:text.index(b"\0", offset)]
        if len(name) >= 16 or name.count(b"%") != 1 or b"%s" not in name:
            raise ValueError("Unexpected 1.02 site name format")
        names.extend(name.ljust(16, b"\0"))

    grass = (build / "Random/Grass").resolve()
    if not grass.is_relative_to(build):
        raise ValueError("Random-map directory is outside the build")
    files = {"MISC2.DAT": misc, "RMAP102.NAM": bytes(names)}
    for name, data in files.items():
        target = grass / name
        if target.is_symlink() or (target.exists() and target.read_bytes() != data):
            raise ValueError(f"Existing random-map file differs: {target}")
    grass.mkdir(parents=True, exist_ok=True)
    with TemporaryDirectory(dir=grass) as temporary:
        for name, data in files.items():
            staged = Path(temporary) / name
            staged.write_bytes(data)
            target = grass / name
            try:
                os.link(staged, target)
            except FileExistsError:
                if target.is_symlink() or target.read_bytes() != data:
                    raise ValueError(f"Existing random-map file differs: {target}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("update", type=Path)
    parser.add_argument("build", type=Path)
    args = parser.parse_args()
    import_templates(args.update, args.build)
