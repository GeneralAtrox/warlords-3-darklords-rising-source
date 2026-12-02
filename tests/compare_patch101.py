"""Exercise recovered game rules inside the actual rebuilt and US 1.02 executables."""
import argparse
from itertools import product
from pathlib import Path
import re
import struct

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP
from compare_archery import Duel
from compare_speed import CURRENT_SPELL, FIRST_ITEM, HERO_POWERS, ITEM_COUNT


class Game(Duel):
    def __init__(self, path, symbols=None):
        super().__init__(path, symbols)
        self.retail = symbols is None
        self.symbols = "" if self.retail else symbols.read_text()
        self.state = 0x54fe50 if self.retail else self.address("g@@") + 102652
        self.players = 0x536b30 if self.retail else self.address("g@@")
        self.player_size = 504 if self.retail else 500
        self.viewer = 0x560b20 if self.retail else self.players + 171468
        self.production = 0x53c4ad if self.retail else self.players + 22468 + 88 + 156
        self.percent = 1

    def address(self, name):
        match = re.search(r"\?" + re.escape(name) + r"\S*\s+([0-9a-fA-F]{8})\b", self.symbols)
        if not match:
            raise ValueError(f"Missing linker symbol {name}")
        return int(match[1], 16)

    def write(self, address, fmt, *values):
        self.cpu.mem_write(address, struct.pack("<" + fmt, *values))

    def call(self, address, *args):
        self.cpu.context_restore(self.registers)
        sp = self.area + 0x18000
        self.write(sp, "I" * (1 + len(args)), self.area, *args)
        self.cpu.reg_write(UC_X86_REG_ESP, sp)
        self.cpu.emu_start(address, self.area, count=500000)
        if self.cpu.reg_read(UC_X86_REG_EIP) != self.area:
            raise RuntimeError(f"Game function at {address:x} failed to return")
        return self.cpu.reg_read(UC_X86_REG_EAX) & 0xffff

    def roll_die(self, cpu, address, size, context):
        sp = cpu.reg_read(UC_X86_REG_ESP)
        ret, _, sides = struct.unpack("<3I", cpu.mem_read(sp, 12))
        if sides & 0xffff == 100:
            roll = self.percent
        else:
            roll = self.melee[self.die_index % len(self.melee)]
            self.die_index += 1
        cpu.reg_write(UC_X86_REG_EAX, roll)
        cpu.reg_write(UC_X86_REG_ESP, sp + 4)
        cpu.reg_write(UC_X86_REG_EIP, ret)

    def reward(self, turns, time):
        self.write(self.production, "B", time)
        entry = 0x464180 if self.retail else self.address("rewardArmies@")
        return self.call(entry, 0, 0, turns)

    def mana(self, drain, income):
        self.cpu.mem_write(self.state, bytes(CURRENT_SPELL + 40 * 86))
        self.write(self.state, "h", 2)
        army = self.state + 2 + 28
        self.write(army + 12, "3H", 16, 0, 0x4000)
        for side in range(8):
            player = self.players + side * self.player_size
            self.write(player, "2B", side < 4, side < 4)
            self.write(player + self.player_size - 2, "h", income[side] if side < 4 else 0)
        spell = self.state + CURRENT_SPELL
        self.write(spell, "BxH", 1, 1)
        self.write(spell + 22, "hh", 56, drain)
        self.call(0x4403f0 if self.retail else self.address("recalcMana@@"))
        out = 0x564d18 if self.retail else self.address("gManaIncome@@")
        return struct.unpack("<4h", self.cpu.mem_read(out, 8))

    def shatter(self, level):
        self.cpu.mem_write(self.state, bytes(CURRENT_SPELL + 40 * 86))
        self.write(self.viewer, "h", -1)
        self.write(self.state, "h", 3)
        for i in range(2):
            army = self.state + 2 + 28 * (1 + i)
            self.write(army, "2h", 10, 10)
            self.write(army + 12, "3H", 16, 0, 0x4000 | i << 8)
        self.write(self.state + HERO_POWERS - 20, "B", 0x10 | level)
        items = [(1, 0, 0, 0, 0), (2, 0, 10, 10, 0), (3, 0, 14, 15, 0),
                 (3, 0, 14, 14, 1), (3, 0, 10, 10, 4), (1, 1, 0, 0, 0)]
        items += [(3, 0, 10, 10, 0)] * 12
        self.write(self.state + ITEM_COUNT, "h", len(items))
        for i, (where, holder, x, y, strength) in enumerate(items):
            item = self.state + FIRST_ITEM + 216 * i
            self.write(item + 170, "3h3B", x, y, holder, where, 0, strength)
        if self.retail:
            self.call(0x48fc70, 1, 8)
        else:
            self.write(self.area + 120, "2h", 59, 8)
            self.call(self.address("castAreaPower@"), 1, self.area + 120)
        return [i for i in range(len(items)) if
                not self.cpu.mem_read(self.state + FIRST_ITEM + i * 216 + 176, 1)[0] & 3]

    def capture_calls(self, function, argc):
        calls = []

        def capture(cpu, address, size, context):
            sp = cpu.reg_read(UC_X86_REG_ESP)
            ret, *args = struct.unpack("<" + "I"*(argc+1), cpu.mem_read(sp, 4*(argc+1)))
            calls.append([n & 0xffff for n in args])
            cpu.reg_write(UC_X86_REG_EAX, 0)
            cpu.reg_write(UC_X86_REG_ESP, sp + 4)
            cpu.reg_write(UC_X86_REG_EIP, ret)

        return calls, self.cpu.hook_add(UC_HOOK_CODE, capture, begin=function, end=function)

    def undead(self, rank, defeated):
        # Observe the units sent to production, independent of available map squares.
        entry = 0x493070 if self.retail else self.address("raiseUndead@")
        production = 0x43a960 if self.retail else self.address("msgProdArmyXY@@")
        calls, hook = self.capture_calls(production, 7)
        try:
            if self.retail:
                self.call(entry, 2, rank, defeated, 11, 12)
            else:
                data = bytearray(2048)
                data[0], data[13], data[1302+4] = 2, defeated, rank
                struct.pack_into("<2h", data, 4, 11, 12)
                for i in range(5):
                    self.write(self.address("summonedTypes@@")+i*250+144, "B", 65)
                self.cpu.mem_write(self.area+0x1000,bytes(data))
                self.call(entry, self.area+0x1000)
        finally:
            self.cpu.hook_del(hook)
        return [(side,x,y,65535-kind if self.retail else kind-24,number,pay,summon)
                for side,x,y,kind,number,pay,summon in calls]

    def dispel(self, level):
        self.cpu.mem_write(self.state, bytes(CURRENT_SPELL + 40*86))
        self.write(self.viewer, "h", -1)
        heroes = [(10,10,level),(10,10,level),(10,10,min(9,level+1)),
                  (14,15,0),(14,14,0),(17,10,0)]
        self.write(self.state, "h", len(heroes)+1)
        for i,(x,y,other_level) in enumerate(heroes):
            army = self.state+2+(i+1)*28
            self.write(army, "2h", x,y)
            self.write(army+12, "3H", 16 | (i%2)<<5,0,0x4000|i<<8)
            self.write(self.state+HERO_POWERS-20+i*184,"B",0x10|other_level)
        casters = [1,2,3,4,5,6]+[6]*11
        for slot,caster in enumerate(casters):
            self.write(self.state+CURRENT_SPELL+slot*86,"Bxh",1,caster)
        # Inspect the actual expiry requests without starting the renderer.
        close = 0x409c80 if self.retail else self.address("msgCloseSpell@@")
        calls, hook = self.capture_calls(close, 1)
        try:
            if self.retail:
                self.call(0x4902f0,1,8)
            else:
                self.write(self.area+120,"2h",60,8)
                self.call(self.address("castAreaPower@"),1,self.area+120)
        finally:
            self.cpu.hook_del(hook)
        return [c[0] for c in calls]

    def conditions(self, defending, strength):
        fd = bytearray(2048)
        fd[12:14] = bytes((1,1))
        unit = 14 if defending else 14+8*self.stride
        struct.pack_into("<h",fd,unit,1)
        fd[unit+3] = fd[unit+8] = strength
        fd[unit+4] = fd[unit+9] = 3
        fd[unit+(32 if self.retail else 28)] = 1  # blessed
        flags = 0x5af if self.retail else 14 + 40*self.stride
        for effect in (0,2,4,6):
            fd[flags+defending+effect] = 5
        if self.retail:
            self.write(0x56952a,"4h",4,4,4,4)
            # These three retail flags include blessing, alongside separate intrinsic immunity.
            fd[unit+11:unit+14] = bytes((1,1,1))
        self.write(self.state + 2 + 28 + 12, "H",strength<<9)
        self.percent = 1
        ptr, counters = self.area+0x1000, self.area+0x3000
        self.cpu.mem_write(ptr, bytes(fd))
        entry = 0x46a960 if self.retail else self.address("applyConditions@")
        self.call(entry,ptr,1,counters,counters+2,counters+4)
        data = self.cpu.mem_read(ptr+unit,self.stride)
        offset = 30 if self.retail else 26
        return (data[3],data[4],*data[offset:offset+4])

    def produce(self, slot, outside, summoned, pay):
        # Exercise actual square selection, unit allocation, stat lookup and the
        # saved 28-byte army record. Only screen drawing is skipped.
        self.cpu.mem_write(self.state, bytes(2+28*3))
        self.write(self.state, "h", 1)
        tile = 0x503e58 if self.retail else self.address("gMap@@")
        self.cpu.mem_write(tile, bytes(1000))
        header = 0x503e06 if self.retail else self.address("gMapHdr@@")+6
        self.write(header, "h", 3)
        if outside:
            stats = 0x568448+slot*252+154 if self.retail else self.address("summonedTypes@@")+slot*250+153
        else:
            stats = self.production-3+slot*(252 if self.retail else 250)
        self.write(stats, "6B", 6, 22, 3, 2, 4, 2)
        kind = (0xffff-slot if self.retail else 24+slot) if outside else slot
        hook = None
        if not self.retail:
            _, hook = self.capture_calls(self.address("loadSummonedPicture@@"), 2)
        try:
            entry = 0x43a960 if self.retail else self.address("msgProdArmyXY@@")
            self.call(entry, 0, 2, 3, kind, 1, pay, summoned)
        finally:
            if hook is not None:
                self.cpu.hook_del(hook)
        assert self.cpu.mem_read(self.state, 2) == b"\x02\x00"
        army = self.cpu.mem_read(self.state + 30, 28)
        x,y = struct.unpack_from("<2h", army)
        identity, movement, status = struct.unpack_from("<3H",army,12)
        return (x,y,army[11],identity&31,(identity>>9)&15,identity>>13,
                (movement>>4)&15,(movement>>8)&127,status&127)

    def banish(self, level):
        self.cpu.mem_write(self.state, bytes(CURRENT_SPELL + 40 * 86))
        self.write(self.viewer, "h", -1)
        # Include a friendly summon, a hostile one at the boundary, an ordinary
        # unit, a distant summon, and a summoned creature outside the army set.
        armies = [(16,0,0,10,10), (0,0,1,10,10), (1,1,1,14,14),
                  (0,0,0,10,10), (0,0,1,14,15), (2,1,3,10,10)]
        self.write(self.state, "h", len(armies)+1)
        for i,(slot,owner,flags,x,y) in enumerate(armies,1):
            army = self.state + 2 + 28*i
            self.write(army, "2h", x, y)
            self.write(army+11, "B3H", flags, slot | owner<<5, 0, 0x4000)
        self.write(self.state+HERO_POWERS-20, "B", 0x10 | level)
        self.write(self.production, "B", 1)
        self.write(self.production + (16+1)*250, "B", 2)
        self.write(self.address("summonedTypes@@")+2*250+156, "B", 3)
        self.write(self.area+120, "2h", 58, 8)
        calls, hook = self.capture_calls(self.address("msgDelArmy@@"), 1)
        try:
            self.call(self.address("castAreaPower@"), 1, self.area+120)
        finally:
            self.cpu.hook_del(hook)
        return [c[0] for c in calls]

    def warding(self, defending, effect, roll):
        fd = bytearray(2048)
        struct.pack_into("<h", fd, 2, -1)
        fd[12:14] = bytes((1,1))
        attacker, defender = 14, 14+8*self.stride
        source, target = (defender,attacker) if defending else (attacker,defender)
        for unit in (source,target):
            fd[unit+3:unit+7] = bytes((5,3,0,1))
        offset, event = {"assassin":(1,(10,11)), "acid":(4,(13,16)),
                         "lightning":(3,(12,15))}[effect]
        fd[source+self.missiles+offset] = 2
        fd[target+(29 if self.retail else 30)] = 1
        self.percent, self.melee, self.die_index = roll, (19,1), 0
        ptr, out = self.area+0x1000, self.area+0x3000
        self.cpu.mem_write(ptr, bytes(fd))
        self.cpu.mem_write(out, bytes([255])*2048)
        self.call(self.fight,ptr,out,1)
        return event[defending] in self.cpu.mem_read(out+6,64)

    def slayer(self, defending, category, matches, rating, roll):
        fd = bytearray(2048)
        struct.pack_into("<h", fd, 2, -1)
        fd[12:14] = bytes((1, 1))
        attacker, defender = 14, 14 + 8 * self.stride
        for unit in (attacker, defender):
            fd[unit + 3:unit + 7] = bytes((5, 3, 0, 1))
        target = attacker if defending else defender
        fd[target + (34 if self.retail else 31)] = 1 << ((category + (not matches)) % 8)
        start = (0x5bb + 8 * defending if self.retail else 1302 + 13 * defending + 5)
        fd[start + category] = rating
        self.melee = (19, 1) if not defending else (1, 19)
        self.die_index = 0
        self.percent = roll
        ptr, out = self.area + 0x1000, self.area + 0x3000
        self.cpu.mem_write(ptr, bytes(fd))
        self.cpu.mem_write(out, bytes([255]) * 2048)
        self.call(self.fight, ptr, out, 1)
        events = self.cpu.mem_read(out + 6, 64)
        return (21 if defending else 20) in events


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("retail", "rebuilt", "linker_map"):
        parser.add_argument(name, type=Path)
    args = parser.parse_args()
    games = (Game(args.retail), Game(args.rebuilt, args.linker_map))
    for turns, time in product((5,12,16), range(8)):
        expected = max(1, turns // time) if time else 1
        assert [g.reward(turns,time) for g in games] == [expected] * 2, (turns,time)
    print("PASS  24 quest production rewards in both executables")
    for amount, income in product((0,1,2), ((0,0,0,0),(1,0,2,4),(5,1,1,1))):
        taken = [min(amount,n) for n in income[1:]]
        expected = (income[0] + sum(taken), *(n-t for n,t in zip(income[1:],taken)))
        observed = [g.mana(amount,income) for g in games]
        assert observed == [expected]*2, (amount, income, expected, observed)
    print("PASS  9 Mana Drain income distributions in both executables")
    for level in range(10):
        possible = ([3] if level >= 2 else []) + ([4] if level >= 8 else []) + list(range(5,18))
        expected = possible[:level+1]
        observed = [g.shatter(level) for g in games]
        assert observed == [expected]*2, (level,expected,observed)
    print("PASS  10 Shatter casts, including range, ownership, strength and target limits")
    for level in range(10):
        expected = list(range(4,17))[:level+1] if level else []
        observed = [g.dispel(level) for g in games]
        assert observed == [expected]*2, (level,expected,observed)
    print("PASS  10 Dispel Magic casts in both executables")
    for rank, defeated in product(range(1,6),range(1,17)):
        retail, port = [g.undead(rank,defeated) for g in games]
        assert retail == port and port, (rank,defeated,retail,port)
    print("PASS  80 Necromancy rewards including unit types, quantities and order")
    for defending, strength in product((False,True),(4,5,8)):
        observed = [g.conditions(defending,strength) for g in games]
        expected = (strength-3,2,1,1,0,1)
        assert observed == [expected]*2, (defending,strength,observed)
    print("PASS  6 combat previews applying Curse, Poison, Disease and Paralysis")
    for defending, category, matches, rating, boundary in product((False,True),range(8),(False,True),(1,4),(0,1)):
        roll = 10*rating + boundary
        args = (defending,category,matches,rating,roll)
        observed = [g.slayer(*args) for g in games]
        assert observed == [matches and not boundary]*2, (args, observed)
    print("PASS  256 Slayer matchups in both executables")
    for (outside,summoned),slot,pay in product(((False,False),(False,True),(True,True)),(0,5,14),(False,True)):
        expected = (2,3,int(summoned)+2*outside,slot,6,3,4*pay,22,22)
        observed = [g.produce(slot,outside,summoned,pay) for g in games]
        assert observed == [expected]*2, (slot,outside,summoned,pay,observed)
    print("PASS  18 productions comparing saved identity, stats and upkeep in both executables")
    for level in range(10):
        expected = [i for i,time in ((2,1),(3,2),(6,3)) if time <= (level+1)//2]
        assert games[1].banish(level) == expected, (level,expected)
    print("PASS  10 rebuilt Banishment casts against the documented production limit")
    for defending,effect,roll in product((False,True),("assassin","acid","lightning"),(10,11)):
        expected = roll == 10
        assert games[1].warding(defending,effect,roll) == expected, (defending,effect,roll)
    print("PASS  12 rebuilt Warding thresholds for attacks from either side")


if __name__ == "__main__":
    main()
