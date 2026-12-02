"""Compare the supplied US 1.02 update with the installed Steam game (build 14504133)."""
import argparse
from hashlib import sha256
from pathlib import Path

import pefile


def resources(pe):
    result = {}
    for kind in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        for name in kind.directory.entries:
            for language in name.directory.entries:
                entry = language.data.struct
                key = (kind.name or kind.id, name.name or name.id, language.name or language.id)
                result[key] = pe.get_data(entry.OffsetToData, entry.Size)
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("us102", type=Path, help="extracted US 1.02 update directory")
    parser.add_argument("steam", type=Path, help="Steam Darklords Rising installation directory")
    args = parser.parse_args()
    images = []
    for directory, digest in (
        (args.us102, "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824"),
        (args.steam, "1bd5eaa0e199ef1f23bed4a79a3fcdc0f11c9166424e58b5e06f4470befa2a07"),
    ):
        data = (directory / "Darklord.exe").read_bytes()
        if sha256(data).hexdigest() != digest:
            parser.error(f"Unexpected Darklord.exe in {directory}")
        images.append(pefile.PE(data=data))

    retail, steam = images
    base, later = (pe.get_memory_mapped_image() for pe in images)
    for name in (b".text", b".rdata", b".data"):
        section = next(s for s in retail.sections if s.Name.rstrip(b"\0") == name)
        rva, length = section.VirtualAddress, section.Misc_VirtualSize
        region = slice(rva, rva + length)
        if len(later[region]) != length or base[region] != later[region]:
            raise ValueError(f"{name.decode()} differs at the US 1.02 image range")
        print(f"{name.decode()}: {length:,} matching bytes at RVA 0x{rva:X}")

    left, right = resources(retail), resources(steam)
    changed = {key for key in left.keys() | right.keys() if left.get(key) != right.get(key)}
    if len(left) != 36 or left.keys() != right.keys() or changed != {(16, 1, 1033)}:
        raise ValueError(f"Unexpected executable resource changes: {changed}")
    print("Executable resources: 35 of 36 match; US English version resource differs")

    match = 0
    different = []
    missing = []
    for path in args.us102.rglob("*"):
        if path.is_file():
            relative = path.relative_to(args.us102)
            other = args.steam / relative
            if not other.is_file():
                missing.append(relative.as_posix())
            elif path.read_bytes() != other.read_bytes():
                different.append(relative.as_posix())
            else:
                match += 1
    print(f"Update files: {match} equal, {len(different)} different, {len(missing)} missing")
    print("Different:", ", ".join(sorted(different)))
    print("Missing:", ", ".join(sorted(missing)))
    if (match != 156 or set(different) != {"Darklord.exe", "Sagetext.tex", "DATA/War3.RES"}
            or missing != ["Darklords102.rtf"]):
        raise ValueError("The supplied update or local Steam files differ from the published comparison")


if __name__ == "__main__":
    main()
