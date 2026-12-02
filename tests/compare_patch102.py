"""Compare the documented 1.02 changes in the retail games and a rebuilt 1.02 game."""
import argparse
from itertools import product
from pathlib import Path
import struct

import pefile
from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_patch101 import Game


class Cases(Game):
    def __init__(self, path, symbols=None):
        super().__init__(path, symbols)
        with pefile.PE(str(path)) as image:
            iat = next(entry.address for dll in image.DIRECTORY_ENTRY_IMPORT
                       for entry in dll.imports if entry.name == b"_stricmp")
        stub = self.area + 0x800
        self.write(iat, "I", stub)
        self.cpu.hook_add(UC_HOOK_CODE, self.compare_names, begin=stub, end=stub)

    def compare_names(self, cpu, address, size, context):
        # The harness loads the executable but not the Windows C runtime.
        sp = cpu.reg_read(UC_X86_REG_ESP)
        ret, left, right = struct.unpack("<3I", cpu.mem_read(sp, 12))
        a, b = [bytes(cpu.mem_read(ptr, 32)).split(b"\0", 1)[0].lower() for ptr in (left, right)]
        cpu.reg_write(UC_X86_REG_EAX, (a > b) - (a < b))
        cpu.reg_write(UC_X86_REG_ESP, sp + 4)
        cpu.reg_write(UC_X86_REG_EIP, ret)

    def location(self, old, new, symbol):
        if self.retail:
            return old if self.retail.version == "1.01" else new
        return self.address(symbol)

    def quest(self, events, quest_type=5, victim_owner=1):
        quest = self.players + (0x28294 if self.retail else 163952)
        message = quest + 128
        self.write(quest, "2B7h", 1, 0, 1, quest_type, 3, 1, 2, 0, 0)
        self.write(message, "B", 0)
        self.cpu.mem_write(self.state + 2 + 28, bytes(56))
        self.write(self.state + 2 + 28 + 12, "3H", 16, 0, 0x4000)
        self.write(self.state + 2 + 56 + 12, "3H", 3 | victim_owner << 5, 0, 0x4000)
        entry = self.location(0x4619a0, 0x461a60, "checkQuests@@")
        history = []
        for defensive in events:
            # applyFightResults sends event 2 on both sides in 1.01.
            event = 9 if defensive and not (self.retail and self.retail.version == "1.01") else 2
            self.call(entry, event, 1, 0, 0, 2, 0)
            history.append((int.from_bytes(self.cpu.mem_read(quest + 12, 2), "little"),
                            self.cpu.mem_read(message, 1)[0]))
        return history

    def water(self, summoned, roster_flies, summoned_flies, boat):
        self.write(self.state, "h", 2)
        army = self.state + 2 + 28
        self.cpu.mem_write(army, bytes(28))
        self.write(army + 11, "B3H", 3 if summoned else 0, 0, 0, 0x4000)
        self.write(army + 18, "H", 8 if boat else 0)
        tile = self.retail.address("map_tiles") if self.retail else self.address("gMap@@")
        self.write(tile, "2H", 0x8000, 0)
        terrain = self.location(0x535eec, 0x535f0c, "gTerrainList@@")
        self.write(terrain if self.retail else terrain + 60, "h", 1)
        # The movement-bonus byte is 67 bytes after production time in both layouts.
        self.write(self.production + 67, "B", 4 if roster_flies else 0)
        summoned_data = self.retail.address("summoned_types") if self.retail else self.address("summonedTypes@@")
        self.write(summoned_data + (224 if self.retail else 223), "B", 4 if summoned_flies else 0)
        return self.call(self.location(0x43c200, 0x43c240, "isNonBoatOverWater@@"), 0, 1) & 0xff

    def combat_setup(self, blessed, medals, subtype):
        self.write(self.state, "h", 2)
        army = self.state + 30
        self.cpu.mem_write(army, bytes(28))
        self.write(army + 12, "4H", 6 << 9 | 2 << 13, 0, 0x4010, medals | blessed << 13)
        self.cpu.mem_write(self.production + 3, subtype.ljust(9, b"\0"))
        unit = self.area + 4000
        self.cpu.mem_write(unit, bytes(40))
        self.call(self.location(0x467170, 0x467240, "findFightStats@@"), 1, 0, 0, unit, 0)
        return (self.cpu.mem_read(unit + (17 if self.retail else 14), 1)[0],
                self.cpu.mem_read(unit + (34 if self.retail else 31), 1)[0])

    def city_recruit(self, slot, shrine):
        self.cpu.mem_write(self.state, bytes(2 + 28*3))
        self.write(self.state, "h", 1)
        tile = self.retail.address("map_tiles") if self.retail else self.address("gMap@@")
        self.cpu.mem_write(tile, bytes(1000))
        city = self.location(0x537e0c, 0x537e2c, "g@@")
        if not self.retail:
            city += 4824
        self.write(city, "2h", 2, 3)
        # Both releases include shrine strength in the production stats. Supply
        # the same result and let the real city production code store the army.
        def stats(cpu, address, size, context):
            sp = cpu.reg_read(UC_X86_REG_ESP)
            ret, _, _, _, result = struct.unpack("<5I", cpu.mem_read(sp, 20))
            cpu.mem_write(result, bytes((5 + shrine, 20, 2, 2, 3, 2, shrine)))
            cpu.reg_write(UC_X86_REG_ESP, sp + 4)
            cpu.reg_write(UC_X86_REG_EIP, ret)
        stat_entry = self.location(0x43b690, 0x43b6d0, "findProdStats@@")
        hook = self.cpu.hook_add(UC_HOOK_CODE, stats, begin=stat_entry, end=stat_entry)
        try:
            self.call(self.location(0x43b0f0, 0x43b120, "msgProdArmy@@"), 0, slot, 1, 0, 0)
        finally:
            self.cpu.hook_del(hook)
        assert self.cpu.mem_read(self.state, 2) == b"\x02\x00"
        army = self.cpu.mem_read(self.state + 30, 28)
        return ((int.from_bytes(army[12:14], "little") >> 9) & 15, bool(army[19] & 0x20))

    def template(self, roll):
        if not self.retail:
            return bool(self.call(self.address("useAlternateSites@"), roll) & 0xff)
        # Execute the retail comparison and conditional branch after the die call.
        self.cpu.context_restore(self.registers)
        self.cpu.reg_write(UC_X86_REG_EAX, roll)
        self.cpu.reg_write(UC_X86_REG_ESP, self.area + 0x10000)
        self.cpu.emu_start(0x4ca0cb, self.area, count=3)
        return self.cpu.reg_read(UC_X86_REG_EIP) == 0x4ca0ef


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("retail101", "retail102", "rebuilt102", "linker_map"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    games = (Cases(args.retail101), Cases(args.retail102), Cases(args.rebuilt102, args.linker_map))
    assert [g.retail.version for g in games[:2]] == ["1.01", "1.02"]
    for i, game in enumerate(games):
        for blessed, medals, subtype in product((False, True), (0, 2), (b"elf", b"darkelf", b"orc")):
            target = {b"orc": 64, b"elf": 16, b"darkelf": 0 if i == 0 else 16}[subtype]
            assert game.combat_setup(blessed, medals, subtype) == (i == 0, target)
        for shrine, slot in product((False, True), (0, 7, 8, 14)):
            assert game.city_recruit(slot, shrine) == (5 + shrine, shrine and (i != 0 or slot < 8))
        for summoned, regular_fly, summoned_fly, boat in product((False, True), repeat=4):
            flying = summoned_fly if i != 0 and summoned else regular_fly
            assert game.water(summoned, regular_fly, summoned_fly, boat) == (not boat and not flying)
        for events in ((False, False), (True, True, True, True), (True, False, True)):
            for quest_type, owner in ((5, 1), (5, 0), (12, 1)):
                total = 0
                expected = []
                half = i != 0 and quest_type == 5
                target = 4 if half else 2
                for defense in events:
                    if total < target and owner == 1:
                        total += 2 if half and not defense else 1
                    expected.append((total, int(total >= target)))
                assert game.quest(events, quest_type, owner) == expected, (i, events, quest_type, owner)
    for roll in range(1, 101):
        assert games[1].template(roll) == games[2].template(roll) == (roll >= 50)
    print("Passed 12 combat setup, 8 city recruitment, 16 water survival and 9 quest sequences per version, "
          "and all 100 random-map rolls against US 1.02.")


if __name__ == "__main__":
    main()
