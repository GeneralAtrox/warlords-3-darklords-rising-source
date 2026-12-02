"""Compare King of the Hill setup, countdown and city rebuilding with English DLR 1.02."""
import argparse
from pathlib import Path
import re
import struct

import pefile
from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_patch102 import Cases


class Cities(Cases):
    def __init__(self, path, symbols=None):
        super().__init__(path, symbols)
        if self.retail and self.retail.version != "1.02":
            raise ValueError("Expected the verified English Darklords Rising 1.02 executable")
        self.city = 0x537e2c if self.retail else self.players + 4824
        self.stride_city = 222 if self.retail else 220
        self.counter = 0x561ede if self.retail else self.players + 176520
        if self.retail:
            with pefile.PE(str(path)) as image:
                iat = next(i.address for dll in image.DIRECTORY_ENTRY_IMPORT
                           for i in dll.imports if i.name == b"sprintf")
            self.format_text = self.area + 0xa00
            self.write(iat, "I", self.format_text)
        else:
            self.format_text = int(re.search(r"\s_sprintf\s+([\da-fA-F]{8})\b", self.symbols)[1], 16)

    def read(self, address, fmt):
        return struct.unpack("<" + fmt, self.cpu.mem_read(address, struct.calcsize("<" + fmt)))

    def until_call(self, entry, args, boundary, argc):
        # Inspect arguments at the chosen boundary before any UI or later game update.
        observed = []

        def arrived(cpu, address, size, context):
            observed.append(self.read(cpu.reg_read(UC_X86_REG_ESP) + 4, "I" * argc))
            cpu.reg_write(UC_X86_REG_EIP, self.area)

        hook = self.cpu.hook_add(UC_HOOK_CODE, arrived, begin=boundary, end=boundary)
        try:
            self.call(entry, *args)
        finally:
            self.cpu.hook_del(hook)
        return observed

    def select_utopia(self, rows, capitals):
        self.cpu.mem_write(self.city, bytes(len(rows) * self.stride_city))
        self.write(self.city-2, "h", len(rows))
        for i, (name, x, owner) in enumerate(rows):
            city = self.city + i*self.stride_city
            self.write(city, "2h", x, 1)
            self.cpu.mem_write(city + 4, name.encode() + b"\0")
            self.write(city + 165, "B", owner)
        for i in range(8):
            player = self.players + i*self.player_size
            self.write(player, "B", i < len(capitals))
            if i < len(capitals):
                self.write(player + (244 if self.retail else 240), "h", capitals[i])
        entry = 0x4340e0 if self.retail else self.address("loadKingOfTheHill@@")
        refresh = 0x4318d0 if self.retail else self.address("rebuildScenarioMapOverlays@@", "adjustMapData@@")
        produce = 0x43a960 if self.retail else self.address("msgProdArmyXY@@")
        updates, redraw = self.capture_calls(refresh, 0)
        spawns, production = self.capture_calls(produce, 5)
        try:
            self.call(entry)
        finally:
            self.cpu.hook_del(redraw)
            self.cpu.hook_del(production)
        turns, side, chosen = self.read(self.counter, "3h")
        if chosen < 0:
            return chosen, None, None, len(updates), spawns, (turns, side)
        city = self.city + chosen*self.stride_city
        name = bytes(self.cpu.mem_read(city+4, 32)).split(b"\0", 1)[0].decode()
        return chosen, name, self.read(city+164, "6B"), len(updates), spawns, (turns, side)

    def countdown(self, held):
        self.write(self.counter, "2h", held, 0)
        self.write(0x560e52 if self.retail else self.players+172286, "h", 4)
        lookup = 0x4def30 if self.retail else self.address("xGet@xcText@@")
        text_ids = []

        def text_lookup(cpu, address, size, context):
            sp = cpu.reg_read(UC_X86_REG_ESP)
            ret, group, offset = self.read(sp, "3I")
            text_ids.append((group, offset))
            cpu.reg_write(UC_X86_REG_EAX, self.area + 256)
            cpu.reg_write(UC_X86_REG_ESP, sp + 12)
            cpu.reg_write(UC_X86_REG_EIP, ret)

        hook = self.cpu.hook_add(UC_HOOK_CODE, text_lookup, begin=lookup, end=lookup)
        entry = 0x4c2aa0 if self.retail else self.address("updateScreenChatMessage@@")
        try:
            formatted = self.until_call(entry, (0,0,0,0,0), self.format_text, 3)
        finally:
            self.cpu.hook_del(hook)
        assert text_ids == [(43 if self.retail else 38, 0)]
        assert len(formatted) == 1 and formatted[0][1] == self.area + 256
        return formatted[0][2]

    def rebuild(self, owners):
        self.write(self.city, "2h", 2,3)
        self.write(self.city+164, "2B", 0,8)
        for i in range(4):
            self.cpu.mem_write(self.city+170+9*i, f"Unit{i}".encode()+b"\0")
        original = bytes((1,1,1,1,4,2,3,4,5,1,2,1))
        self.cpu.mem_write(self.city+206, original)
        self.write(self.state, "h", 1+len(owners))
        for i, owner in enumerate(owners, 1):
            army = self.state+2+28*i
            self.write(army, "2h", 2,3)
            self.write(army+12, "3H", owner<<5,0,0x4000)
        entry = 0x405310 if self.retail else self.address("applyCityConstruction@@", "msgBuild@@")
        notify = 0x4a0400 if self.retail else self.address("AddMessage@cMessageArea@@")
        undo = 0x4a2170 if self.retail else self.address("invalidateUndo@@")
        _, hook = self.capture_calls(undo, 0)
        try:
            calls = self.until_call(entry, (0,1,5), notify, 6)
        finally:
            self.cpu.hook_del(hook)
        claimed = len(set(owners)) == 1
        notifications = [tuple(args[j] & 0xffff for j in (0,1,2,4,5)) for args in calls]
        assert notifications == ([(27, owners[0], 0, 2, 3)] if claimed else [])
        assert self.read(self.city+165, "B") == ((owners[0] if claimed else 8),)
        codes = [bytes(self.cpu.mem_read(self.city+170+9*i, 9)).split(b"\0")[0] for i in range(4)]
        assert codes == ([b""]*4 if claimed else [f"Unit{i}".encode() for i in range(4)])
        assert bytes(self.cpu.mem_read(self.city+206, 12)) == (bytes(12) if claimed else original)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("retail102", "rebuilt102", "linker_map"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    for game in (Cities(args.retail102), Cities(args.rebuilt102, args.linker_map)):
        for rows, capitals, chosen, garrison in (
            ([("Town",0,0),("Neutral",1,8)], [0], 1, True),
            ([("West",0,0),("East",4,1),("Middle",2,0)], [0,1], 2, False),
            ([("West",0,0),("uToPiA",2,0)], [0], 1, False),
        ):
            existing = rows[chosen][0] == "uToPiA"
            x = rows[chosen][1]
            spawns = [[8,x+dx,1+dy,0,4] for dy in (0,1) for dx in (0,1)] if garrison else []
            stats = (0,0,0,0,0,0) if existing else (3,rows[chosen][2],0,100,2,10)
            expected = (chosen, "uToPiA" if existing else "Utopia", stats, int(not existing), spawns, (0,-1))
            assert game.select_utopia(rows, capitals) == expected
        for held in (0,1,9,10,11,12):
            assert game.countdown(held) == max(0, 11-held)
        for owners in ((2,), (), (2,3)):
            game.rebuild(owners)
        if not game.retail:
            assert game.select_utopia([], []) == (-1, None, None, 0, [], (0,-1))
            picked = game.select_utopia([("Town",0,0), ("Neutral",1,8)], [-1,0,2])
            assert picked[0] == 1 and len(picked[4]) == 4
    print("PASS  3 Utopia selections, 6 countdowns and 3 city rebuilds in retail and rebuilt 1.02")
    print("PASS  2 rebuilt-only map boundary cases")


if __name__ == "__main__":
    main()
