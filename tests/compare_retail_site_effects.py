"""Exercise the four army effects called by the retail movement-site power switch."""
import argparse
from itertools import product
from pathlib import Path
import struct

from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_speed import ARMIES, ARMY_SIZE, MovementTest


# Keys are the site power IDs defined in the separately donated extern-patch.h.
EFFECTS = {
    "1.00": {26: 0x433e90, 27: 0x433f10, 33: 0x433f80, 40: 0x434020},
    "1.02": {26: 0x435400, 27: 0x435480, 33: 0x4354f0, 40: 0x435590},
}


def army_record(strength, hits, medals, blessed, move_max, conditions):
    # Three packed words in ARMY begin at offsets 12, 16 and 18.
    army = bytearray([0xa5] * ARMY_SIZE)
    struct.pack_into("<H", army, 12, 0x12f | (strength << 9) | (hits << 13))
    struct.pack_into("<H", army, 16, 0xaf80 | move_max)
    struct.pack_into("<H", army, 18, 0x45d8 | medals | (blessed << 13) | conditions)
    return bytes(army)


def cases():
    # Apply each effect to an army with unrelated status bits already set.
    for strength in range(1, 10):
        yield 26, army_record(strength, 3, 2, 0, 24, 0x1000), army_record(
            max(1, strength - 1), 3, 2, 0, 24, 0x1800)
    for hits in range(1, 5):
        yield 27, army_record(5, hits, 2, 0, 24, 0x0800), army_record(
            5, max(1, hits - 1), 2, 0, 24, 0x1800)
    for strength, blessed, medals in product((1, 5, 9), (0, 1), range(8)):
        yield 33, army_record(strength, 3, medals, blessed, 24, 0x1000), army_record(
            max(1, strength - blessed), 3, 0, 0, 24, 0x1000)
    # The caller requires more than three movement points before applying paralysis.
    for move_max in range(4, 51):
        yield 40, army_record(5, 3, 2, 0, move_max, 0x0800), army_record(
            5, 3, 2, 0, move_max - 3, 0x8800)


def run(path, version):
    game = MovementTest(path)
    if game.retail.version != version:
        raise ValueError(f"{path} is not the {version} reference")
    armies = game.army_count + ARMIES
    cpu = game.cpu
    sp = game.stack + 0xe000
    guard = bytes([0x5a] * ARMY_SIZE)
    tested = 0
    for power, before, after in cases():
        cpu.context_restore(game.initial_registers)
        cpu.mem_write(armies, guard + before + guard)
        cpu.mem_write(sp, struct.pack("<II", game.stack, 1))
        cpu.reg_write(UC_X86_REG_ESP, sp)
        cpu.emu_start(EFFECTS[version][power], game.stack, count=200)
        assert cpu.reg_read(UC_X86_REG_EIP) == game.stack
        assert bytes(cpu.mem_read(armies, 3 * ARMY_SIZE)) == guard + after + guard, (
            version, power, before.hex(), after.hex())
        tested += 1
    print(f"{version}: {tested} poison, disease, energy drain and paralysis cases passed")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    args = parser.parse_args()
    run(args.retail100, "1.00")
    run(args.retail102, "1.02")
