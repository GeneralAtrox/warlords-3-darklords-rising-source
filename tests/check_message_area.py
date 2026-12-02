"""Exercise the two maintained Win32 message-area methods. Requires pefile and unicorn."""
import argparse
from itertools import product
from pathlib import Path
import re
import struct

import pefile
from unicorn import Uc, UC_ARCH_X86, UC_HOOK_CODE, UC_MODE_32
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EIP, UC_X86_REG_ESP


def check(executable, linker_map, original_names):
    symbols = linker_map.read_text()

    def address(prefix):
        matches = re.findall(r"^\s*\w+:\w+\s+\?" + re.escape(prefix) + r"\S*\s+([\da-fA-F]{8})\b", symbols, re.M)
        if len(matches) != 1:
            raise ValueError(f"Expected one linker symbol for {prefix}, found {len(matches)}")
        return int(matches[0], 16)

    cpu = Uc(UC_ARCH_X86, UC_MODE_32)
    with pefile.PE(str(executable), fast_load=True) as pe:
        stamp = re.search(r"Timestamp is ([\da-fA-F]+)", symbols)
        if not stamp or int(stamp[1], 16) != pe.FILE_HEADER.TimeDateStamp:
            raise ValueError("Executable and linker map must be from the same build")
        base = pe.OPTIONAL_HEADER.ImageBase
        cpu.mem_map(base, (pe.OPTIONAL_HEADER.SizeOfImage + 4095) & ~4095)
        cpu.mem_write(base, pe.get_memory_mapped_image())

    # The Win32 layout is shared by the three maintained configurations.
    scratch = 0x10000000
    cpu.mem_map(scratch, 0x10000)
    area = address("gMessageArea@@")
    message = scratch + 0x100
    stack = scratch + 0x8000
    hit = address(("GetMessageAt" if original_names else "GetMessageIndexAt") + "@cMessageArea@@")
    activate = address(("ActOnMessage" if original_names else "CentreOnMessageLocation") + "@cMessageArea@@")
    redraw = address("Redraw@cStratDisplay@@")
    centre = address("Centre@cMapDisplay@@")
    calls = []

    def capture(cpu, ip, _size, _data):
        # Capture the display operations and return to the real caller, applying
        # the stack cleanup of the corresponding __thiscall method.
        sp = cpu.reg_read(UC_X86_REG_ESP)
        count = 4 if ip == centre else 3
        ret, *args = struct.unpack(f"<I{count}i", cpu.mem_read(sp, 4 + 4 * count))
        calls.append(("centre" if ip == centre else "redraw", tuple(args)))
        cpu.reg_write(UC_X86_REG_ESP, sp + 4 + 4 * count)
        cpu.reg_write(UC_X86_REG_EIP, ret)

    for ip in (centre, redraw):
        cpu.hook_add(UC_HOOK_CODE, capture, begin=ip, end=ip)

    def invoke(ip, *args):
        cpu.mem_write(stack, struct.pack(f"<I{len(args)}i", scratch, *args))
        cpu.reg_write(UC_X86_REG_ECX, area)
        cpu.reg_write(UC_X86_REG_ESP, stack)
        cpu.emu_start(ip, scratch, count=1000)
        if cpu.reg_read(UC_X86_REG_EIP) != scratch:
            raise AssertionError("Message-area method did not return")
        return struct.unpack("<h", struct.pack("<H", cpu.reg_read(UC_X86_REG_EAX) & 0xffff))[0]

    cpu.mem_write(area, struct.pack("<5h", 10, 20, 5, 9, 3))
    cpu.mem_write(area + 0x1c, struct.pack("<I", message))
    xs, ys = (9, 10, 14, 15), (19, 20, 22, 23, 25, 26, 28, 29)
    for initialized, count, x, y in product((False, True), range(4), xs, ys):
        cpu.mem_write(area + 0x20, struct.pack("<h?", count, initialized))
        row = (y - 20) // 3
        expected = row if initialized and 10 <= x <= 14 and 20 <= y <= 28 and row < count else -1
        assert invoke(hit, x, y) == expected, (initialized, count, x, y)

    cpu.mem_write(address("gMapHdr@@") + 6, bytes([3]))  # map row width = 1 << 3
    tile_flags = address("gMap@@") + (3 * 8 + 2) * 10 + 2
    for initialized, index, x, y, seen in product((False, True), (-1, 0, 1), (-1, 2), (-1, 3), (False, True)):
        cpu.mem_write(area + 0x20, struct.pack("<h?", 1, initialized))
        cpu.mem_write(message + 6, struct.pack("<hh", x, y))
        cpu.mem_write(tile_flags, struct.pack("<H", 0x1000 if seen else 0))
        calls.clear()
        invoke(activate, index)
        expected = [("centre", (2, 3, 0, 0)), ("redraw", (1, -1, -1))]
        valid = initialized and index == 0 and x == 2 and y == 3 and seen
        assert calls == (expected if valid else []), (initialized, index, x, y, seen, calls)
    print("Passed 256 hit tests and 48 message activation cases.")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("executable", type=Path)
    parser.add_argument("linker_map", type=Path)
    parser.add_argument("--original-names", action="store_true", help="check the pre-rename build")
    args = parser.parse_args()
    check(args.executable, args.linker_map, args.original_names)
