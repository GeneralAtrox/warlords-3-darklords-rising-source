"""Compare turn-start movement in the two Win32 executables. Requires pefile and unicorn."""
import argparse
from hashlib import sha256
from itertools import product
from pathlib import Path
import re
import struct

import pefile
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP


RETAIL_HASH = "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824"
SPEED = 15
HERO = 16

# From the Win32 layouts in extern.h and extern-patch.h. Fields below nMaxArmies
# used by this test have equal relative offsets in both versions.
ARMY_SIZE = 28
ARMIES = 2
HERO_POWERS = 28022
ITEM_COUNT = 52514
FIRST_ITEM = 52516
CURRENT_SPELL = 61920

# Slot 1 holds the hero. Slots 1–7 share a tile. Slots 8 and 9 are on
# separate tiles so we can observe an unaffected friendly unit and another side.
UNITS = (
    # base movement, spare movement, x, owner
    (20, 0, 4, 0), (21, 2, 4, 0), (1, 0, 4, 0), (66, 0, 4, 0),
    (90, 1, 4, 0), (0, 2, 4, 0), (23, 5, 4, 0), (21, 1, 5, 0), (20, 1, 6, 1),
)


def rebuilt_symbols(symbol_map, pe):
    source = symbol_map.read_text()
    stamp = re.search(r"Timestamp is ([\da-fA-F]+)", source)
    if not stamp or int(stamp[1], 16) != pe.FILE_HEADER.TimeDateStamp:
        raise ValueError("The linker map must come from the tested executable")

    def symbol(name):
        match = re.search(r"\?" + name + r"@@\S+\s+([\da-fA-F]{8})\b", source)
        if not match:
            raise ValueError(f"Missing {name} in linker map")
        return int(match[1], 16)

    return symbol("msgResetMovement"), symbol("g") + 102652


class MovementTest:
    def __init__(self, binary, symbol_map=None):
        image = binary.read_bytes()
        pe = pefile.PE(data=image, fast_load=True)
        if symbol_map is None:
            if sha256(image).hexdigest() != RETAIL_HASH:
                raise ValueError("Expected the verified US Darklords Rising 1.02 executable")
            self.entry, self.army_count = 0x00422AC0, 0x0054FE50
        else:
            self.entry, self.army_count = rebuilt_symbols(symbol_map, pe)

        base = pe.OPTIONAL_HEADER.ImageBase
        self.cpu = Uc(UC_ARCH_X86, UC_MODE_32)
        self.cpu.mem_map(base, (pe.OPTIONAL_HEADER.SizeOfImage + 4095) & ~4095)
        self.cpu.mem_write(base, pe.get_memory_mapped_image())
        self.stack = 0x10000000
        self.cpu.mem_map(self.stack, 0x10000)
        self.initial_registers = self.cpu.context_save()

    def run(self, first_slot, second_slot, spell, ability):
        # Initialize the relevant game state using the executable's Win32 layout.
        # The executable supplies every function, including group and power lookups.
        state = bytearray(CURRENT_SPELL + 40 * 86)
        struct.pack_into("<H", state, 0, len(UNITS) + 1)
        for index, (base, spare, x, owner) in enumerate(UNITS, 1):
            army = ARMIES + ARMY_SIZE * index
            struct.pack_into("<hh", state, army, x, 4)
            kind = HERO if index == 1 else 0
            struct.pack_into("<HHH", state, army + 12,
                             kind | (owner << 5), spare << 8, base | 0x4000)

        struct.pack_into("<H", state, ITEM_COUNT, 1)
        state[FIRST_ITEM + 176] = 1  # LT_HERO, hero ID zero
        struct.pack_into("<H", state, FIRST_ITEM + 184, SPEED if first_slot else 0)
        struct.pack_into("<H", state, FIRST_ITEM + 200, SPEED if second_slot else 0)
        state[CURRENT_SPELL] = int(spell)
        struct.pack_into("<H", state, CURRENT_SPELL + 2, 1)  # army slot 1
        struct.pack_into("<H", state, CURRENT_SPELL + 22, SPEED)
        struct.pack_into("<H", state, HERO_POWERS, SPEED if ability else 0)

        self.cpu.context_restore(self.initial_registers)
        self.cpu.mem_write(self.army_count, bytes(state))
        sp = self.stack + 0x8000
        self.cpu.mem_write(sp, struct.pack("<II", self.stack, 0))  # return address, side 0
        self.cpu.reg_write(UC_X86_REG_ESP, sp)
        self.cpu.emu_start(self.entry, self.stack, count=500000)
        if self.cpu.reg_read(UC_X86_REG_EIP) != self.stack:
            raise RuntimeError("Movement calculation did not return")
        armies = self.cpu.mem_read(self.army_count + ARMIES, (len(UNITS) + 1) * ARMY_SIZE)
        return [armies[i * ARMY_SIZE + 15] & 0x7f for i in range(1, len(UNITS) + 1)]


def expected_moves(effects, divisor):
    result = []
    for base, spare, x, owner in UNITS:
        if owner != 0:
            result.append(spare)
        else:
            bonus = effects * (base // divisor) if x == 4 else 0
            result.append(min(99, base + min(2, spare) + bonus))
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail", type=Path)
    parser.add_argument("rebuilt", type=Path)
    parser.add_argument("linker_map", type=Path)
    args = parser.parse_args()
    retail = MovementTest(args.retail)
    rebuilt = MovementTest(args.rebuilt, args.linker_map)
    cases = list(product((False, True), repeat=4))
    for powers in cases:
        expected = expected_moves(sum(powers), 2)
        reference, port = retail.run(*powers), rebuilt.run(*powers)
        if reference != expected or port != reference:
            raise AssertionError(f"item slots, spell, ability {powers}: expected {expected}, "
                                 f"retail {reference}, rebuilt {port}")
    print(f"PASS: {len(cases)} Speed combinations, {len(cases) * len(UNITS)} unit results "
          "matched the retail executable and the 1.01 rule.")


if __name__ == "__main__":
    main()
