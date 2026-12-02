"""Compare two Windows game builds byte for byte, allowing only linker timestamps."""
import argparse
from hashlib import sha256
from pathlib import Path

import pefile


def normalized_image(path):
    data = bytearray(path.read_bytes())
    with pefile.PE(data=bytes(data), fast_load=True) as image:
        if image.FILE_HEADER.Machine != 0x14C or image.OPTIONAL_HEADER.Magic != 0x10B:
            raise ValueError(f"Expected a Win32 x86 executable: {path}")
        image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_DEBUG"]])
        headers = [image.FILE_HEADER]
        for record in getattr(image, "DIRECTORY_ENTRY_DEBUG", []):
            if record.struct.TimeDateStamp != image.FILE_HEADER.TimeDateStamp:
                raise ValueError(f"Debug record does not carry the linker timestamp: {path}")
            headers.append(record.struct)
        for header in headers:
            index = header.get_field_absolute_offset("TimeDateStamp")
            data[index:index + 4] = bytes(4)
    return data


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("baseline", type=Path)
    parser.add_argument("maintained", type=Path)
    args = parser.parse_args()
    baseline, maintained = (normalized_image(p) for p in (args.baseline, args.maintained))
    if baseline != maintained:
        common = min(len(baseline), len(maintained))
        pos = next((i for i in range(common) if baseline[i] != maintained[i]), common)
        parser.exit(1, f"Images differ at file offset 0x{pos:x} after timestamp normalization.\n")
    print(f"Verified {len(maintained):,} bytes. Normalized SHA-256 {sha256(maintained).hexdigest()}")


if __name__ == "__main__":
    main()
