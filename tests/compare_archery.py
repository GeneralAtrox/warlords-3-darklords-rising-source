"""Run the same scripted missile duels in retail and rebuilt Win32 Deluxe."""
import argparse
from itertools import product
from pathlib import Path
import re
import struct

import pefile
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from retail_versions import identify


class Duel:
    def __init__(self, path, map_path=None):
        data = path.read_bytes()
        pe = pefile.PE(data=data, fast_load=True)
        if map_path is None:
            self.retail = identify(data)
            if self.retail.version == "1.00":
                raise ValueError("The patch combat cases require retail 1.01 or 1.02")
            self.fight, dice = self.retail.address("fight"), self.retail.address("dice")
            self.stride, self.missiles = 36, 22
        else:
            self.retail = None
            symbols = map_path.read_text()
            stamp = re.search(r"Timestamp is ([\da-fA-F]+)", symbols)
            if not stamp or int(stamp[1], 16) != pe.FILE_HEADER.TimeDateStamp:
                raise ValueError("The linker map must match the rebuilt executable")
            def address(name):
                return int(re.search(r"\?" + name + r"@@\S+\s+([\da-fA-F]{8})", symbols)[1], 16)
            self.fight, dice = address("runFight"), address("xDice")
            self.stride, self.missiles = 32, 18
        self.cpu = Uc(UC_ARCH_X86, UC_MODE_32)
        self.cpu.mem_map(pe.OPTIONAL_HEADER.ImageBase, (pe.OPTIONAL_HEADER.SizeOfImage + 4095) & ~4095)
        self.cpu.mem_write(pe.OPTIONAL_HEADER.ImageBase, pe.get_memory_mapped_image())
        if map_path is None:
            # A retail game initializes these percentages in its combat settings.
            # This harness enters runFight directly, bypassing game startup.
            self.cpu.mem_write(self.retail.address("attack_chances"), struct.pack("<3h", 10, 10, 10))
        self.area = 0x10000000
        self.cpu.mem_map(self.area, 0x20000)
        self.cpu.hook_add(UC_HOOK_CODE, self.roll_die, begin=dice, end=dice)
        self.registers = self.cpu.context_save()

    def roll_die(self, cpu, address, size, context):
        # Only dice are scripted. After the missile, melee rolls alternate so
        # one combatant eventually wins even when the missile has missed.
        n = self.roll_count
        roll = self.rolls[n] if n < len(self.rolls) else (1 if n % 2 else 19)
        self.roll_count += 1
        sp = cpu.reg_read(UC_X86_REG_ESP)
        ret, _, sides = struct.unpack("<3I", cpu.mem_read(sp, 12))
        if (sides & 0xffff) == 100:
            self.percent_rolls += 1
            roll = 100
        cpu.reg_write(UC_X86_REG_EAX, roll)
        cpu.reg_write(UC_X86_REG_ESP, sp + 4)
        cpu.reg_write(UC_X86_REG_EIP, ret)

    def shoot(self, defending, flying, hits, shot, blocked, special="missile", effect=None):
        attacker, defender = 14, 14 + 8 * self.stride
        archer, target = (defender, attacker) if defending else (attacker, defender)
        fd = bytearray(2048)
        struct.pack_into("<h", fd, 2, -1)  # open ground, no city loot
        fd[12:14] = bytes((1, 1))
        for unit in (archer, target):
            fd[unit + 3] = 3  # strength
            fd[unit + 4] = fd[unit + 6] = 1  # hits and alive
        fd[archer + self.missiles + (special == "assassin")] = 1
        if effect:
            # Lightning and Acid are three and four fields after the missile rating.
            fd[target + self.missiles + (3 if effect == "lightning" else 4)] = 1
        fd[target + 4] = hits
        fd[target + 10] = int(flying)
        # Opening roll, ordinary attacker and defender rolls, separate missile roll.
        target_roll = 1 if blocked else 8
        self.rolls = [1, target_roll if defending else 8, 8 if defending else target_roll, shot]
        self.roll_count = 0
        self.percent_rolls = 0
        self.cpu.context_restore(self.registers)
        buf, out, sp = self.area + 4096, self.area + 8192, self.area + 65536
        self.cpu.mem_write(buf, bytes(fd))
        self.cpu.mem_write(out, bytes([255]) * 2048)
        self.cpu.mem_write(sp, struct.pack("<4I", self.area, buf, out, 1))
        self.cpu.reg_write(UC_X86_REG_ESP, sp)
        self.cpu.emu_start(self.fight, self.area, count=100000)
        if self.cpu.reg_read(UC_X86_REG_EIP) != self.area:
            raise RuntimeError("Duel failed to finish")
        return self.cpu.mem_read(out + 6, 3)[2] == (9 if defending else 8)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail", type=Path)
    parser.add_argument("rebuilt", type=Path)
    parser.add_argument("linker_map", type=Path)
    args = parser.parse_args()
    retail, port = Duel(args.retail), Duel(args.rebuilt, args.linker_map)
    cases = list(product((False, True), (False, True), (3, 4), (3, 4, 6, 7), (False, True)))
    for case in cases:
        defending, flying, hits, shot, blocked = case
        expected = not blocked and (flying or hits < 4) and shot <= 3 + 3 * flying
        observed = retail.shoot(*case), port.shoot(*case)
        if observed != (expected, expected):
            raise AssertionError((case, expected, observed))
    print(f"PASS: {len(cases)} retail and rebuilt archery outcomes.")
    retries = list(product((False, True), ("missile", "assassin"), ("acid", "lightning")))
    for defending, special, effect in retries:
        for duel in (retail, port):
            # The effect always misses. A ground unit with four hits survives
            # the opening missile. Assassination has its own percentage roll.
            duel.shoot(defending, False, 4, 19, True, special, effect)
            expected = 2 if special == "assassin" else 1
            if duel.percent_rolls != expected:
                raise AssertionError((defending, special, effect, expected, duel.percent_rolls))
    print(f"PASS: {len(retries)} Acid and Lightning comparisons after missed special attacks.")


if __name__ == "__main__":
    main()
