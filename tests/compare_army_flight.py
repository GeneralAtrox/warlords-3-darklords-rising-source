"""Run the army record loader in English retail 1.00, US 1.02 and the rebuilt 1.02 game."""
import argparse
from pathlib import Path
import re
import struct
import sys

import pefile
from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_speed import MovementTest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
from import_random_map import convert


# loadAnArmy, xcFile default constructor, open, read, close and local cleanup.
# Addresses are specific to the images identified by MovementTest.
RETAIL_FUNCTIONS = {
    "1.00": (0x42E2F0, 0x4D8C10, 0x4D8C80, 0x4D8DD0, 0x4D8E70, 0x42E54E),
    "1.02": (0x42F1B0, 0x4DFB60, 0x4DFBD0, 0x4DFD20, 0x4DFDC0, 0x42F47D),
}
ARMY_FILE = Path("ARMY/probe.ARM")


class ArmyLoader(MovementTest):
    def __init__(self, executable, symbols=None):
        super().__init__(executable, symbols)
        self.rebuilt = symbols is not None
        self.cpu.mem_map(0, 0x1000)  # Win32 exception chain at fs:[0].
        self.name = self.stack + 0x400
        self.cpu.mem_write(self.name, b"probe\0")
        with pefile.PE(str(executable)) as image:
            imports = {i.name: i.address for dll in image.DIRECTORY_ENTRY_IMPORT for i in dll.imports}

        if self.rebuilt:
            entries = dict(re.findall(r"^ \w+:\w+\s+(\S+)\s+([\da-fA-F]{8})\b",
                                      symbols.read_text(), re.MULTILINE))
            loader = "?loadArmyTypeDefinition@@YAHFFPADD@Z"
            if loader not in entries and "?loadAnArmy@@YAHFFPADD@Z" in entries:
                loader = "?loadAnArmy@@YAHFFPADD@Z"
            names = (loader, "??0xcFile@@QAE@XZ", "?xOpen@xcFile@@QAEHPADFJ@Z",
                     "?xRead@xcFile@@QAEKPAXK@Z", "?xClose@xcFile@@QAEXXZ", "??1xcFile@@QAE@XZ")
            functions = [int(entries[name], 16) for name in names]
            sprintf = int(entries["_sprintf"], 16)
        else:
            functions = RETAIL_FUNCTIONS[self.retail.version]
            sprintf = self.stack + 0x100
            self.cpu.mem_write(imports[b"sprintf"], struct.pack("<I", sprintf))

        self.load_army, constructor, open_file, read_file, close, cleanup = functions
        for address in (constructor, close, cleanup):
            self.stub(address, 0, lambda: 0)
        self.stub(open_file, 3, self.open_record, callee_pops=True)
        self.stub(read_file, 2, self.read_record, callee_pops=True)
        self.stub(sprintf, 3, self.format_filename)
        compare = self.stack + 0x200
        self.cpu.mem_write(imports[b"_stricmp"], struct.pack("<I", compare))
        self.stub(compare, 2, lambda a, b: int(self.string(a).lower() != self.string(b).lower()))

    def stub(self, address, count, replacement, callee_pops=False):
        def call(cpu, address, size, context):
            sp = cpu.reg_read(UC_X86_REG_ESP)
            ret, *args = struct.unpack("<" + "I" * (count + 1), cpu.mem_read(sp, 4 * (count + 1)))
            cpu.reg_write(UC_X86_REG_EAX, replacement(*args))
            cpu.reg_write(UC_X86_REG_ESP, sp + 4 + (4 * count if callee_pops else 0))
            cpu.reg_write(UC_X86_REG_EIP, ret)
        self.cpu.hook_add(UC_HOOK_CODE, call, begin=address, end=address)

    def string(self, pointer):
        return bytes(self.cpu.mem_read(pointer, 32)).split(b"\0", 1)[0]

    def format_filename(self, dest, fmt, name):
        filename = self.string(fmt) % self.string(name)
        self.cpu.mem_write(dest, filename + b"\0")
        return len(filename)

    def open_record(self, name, mode, directory):
        assert (self.string(name), mode, directory) == (b"probe.ARM", 1, 2)
        return 1

    def read_record(self, destination, size):
        assert size == len(self.record)
        self.destination = destination
        self.cpu.mem_write(destination, self.record)
        return size

    def movement_bonus(self, record):
        self.record = convert({ARMY_FILE: record})[0][ARMY_FILE] if self.rebuilt else record
        self.destination = None
        self.cpu.context_restore(self.initial_registers)
        sp = self.stack + 0xF000
        # Side 1, slot 2, data only. Retail 1.02 takes an optional destination.
        self.cpu.mem_write(sp, struct.pack("<6I", self.stack, 1, 2, self.name, 1, 0))
        self.cpu.reg_write(UC_X86_REG_ESP, sp)
        self.cpu.emu_start(self.load_army, self.stack, count=20000)
        assert self.cpu.reg_read(UC_X86_REG_EIP) == self.stack
        assert self.cpu.reg_read(UC_X86_REG_EAX) == 1 and self.destination is not None
        return self.cpu.mem_read(self.destination + (223 if self.rebuilt else 224), 1)[0]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("retail100", "retail102", "rebuilt102", "linker_map"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    old = ArmyLoader(args.retail100)
    patched = ArmyLoader(args.retail102)
    assert (old.retail.version, patched.retail.version) == ("1.00", "1.02")
    rebuilt = ArmyLoader(args.rebuilt102, args.linker_map)
    cases = [(None, b"")] + [(slot, code) for slot in range(4) for code in (b"FLY", b"fly")]
    for slot, code in cases:
        record = bytearray(252)
        record[224] = 0xFF  # All three loaders must recompute the saved bonus.
        if slot is not None:
            offset = 178 + slot * 9
            record[offset:offset + len(code)] = code
        record = bytes(record)
        assert old.movement_bonus(record) == (4 if slot == 0 and code == b"FLY" else 0), (slot, code)
        actual = patched.movement_bonus(record)
        assert actual == (4 if code else 0) and rebuilt.movement_bonus(record) == actual, (slot, code)
    print("Passed 9 army movement records in retail 1.00, US 1.02 and rebuilt 1.02.")


if __name__ == "__main__":
    main()
