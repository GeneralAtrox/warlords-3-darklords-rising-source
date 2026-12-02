"""Compare the English 1.00 CD's gameplay records and global text with the donation."""
import argparse
from collections import Counter
from hashlib import sha256
from pathlib import Path
from struct import unpack_from

from retail_versions import identify


def text_groups(path):
    data = path.read_bytes()
    if unpack_from("<I", data)[0] != len(data) - 4:
        raise ValueError(f"Unexpected text table length in {path}")
    payload = data[4:]

    def word(offset):
        return unpack_from("<I", payload, offset)[0]

    # SAGE numbers each group from zero. Offsets are relative to the payload.
    groups = []
    for index_offset in range(0, word(0), 4):
        group_offset = word(index_offset)
        group = []
        for index in range(word(group_offset)):
            start = word(group_offset + 4 + index * 4)
            group.append(payload[start:payload.index(b"\0", start)])
        groups.append(tuple(group))
    return groups


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail", type=Path, help="English 1.00 CD program directory")
    parser.add_argument("--reign-102-text", type=Path, help="Sagetext.tex from the US Reign of Heroes 1.02 update")
    args = parser.parse_args()
    if identify((args.retail / "Darklord.exe").read_bytes()).version != "1.00":
        parser.error("This comparison requires the documented 1.00 retail pressing.")

    for folder, extension, count, size in (("ARMY", ".arm", 95, 252), ("HERO", ".her", 15, 1380)):
        files = (args.retail / folder).iterdir()
        sizes = Counter(f.stat().st_size for f in files if f.suffix.lower() == extension)
        if sizes != {size: count}:
            raise ValueError(f"{folder}: expected {count} records of {size} bytes, found {sizes}")
        print(f"{folder}: {count} retail records of {size} bytes")

    donation = Path(__file__).resolve().parents[1] / "src" / "War3" / "Sagetext.tex"
    if sha256(donation.read_bytes()).hexdigest() != "7342dbaa9d0c4280ab92b125cd9dc363b7d01c4bdff88be9d42fa14e44ade0d7":
        raise ValueError("Expected the global text from the original e9a9e21 import")
    source = text_groups(donation)
    if args.reign_102_text:
        if sha256(args.reign_102_text.read_bytes()).hexdigest() != "7be290ae4c1c001d2855b7bd9063e607d9513dad850309843b06597a81366f93":
            raise ValueError("Expected the US Reign of Heroes 1.02 global text")
        reign = text_groups(args.reign_102_text)
        if len(reign) != 428 or source[:38] + source[39:303] + source[304:] != reign:
            raise ValueError("The two additional text groups do not explain the difference")
        print("All 428 Reign of Heroes 1.02 groups match in order after excluding donated IDs 38 and 303.")
    retail = text_groups(args.retail / "Sagetext.tex")
    shared = sum(left == right for left, right in zip(source, retail))
    if (len(source), len(retail), shared) != (430, 464, 1):
        raise ValueError(f"Unexpected text tables: {len(source)}, {len(retail)}, {shared} equal groups")
    print(f"Global text: {len(source)} donated groups, {len(retail)} retail groups, "
          f"{shared} identical at the same ID")
    for label, source_id, retail_id in ((b"Quit", 306, 326), (b"Speed", 344, 366),
                                         (b"New Campaign", 411, 435)):
        if source[source_id][0] != label or retail[retail_id][0] != label:
            raise ValueError(f"Text ID mismatch for {label!r}")
        print(f"{label.decode()}: donated ID {source_id}, retail ID {retail_id}")


if __name__ == "__main__":
    main()
