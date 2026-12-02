"""Exercise terrain costs and outgoing multiplayer messages in retail 1.00 and US 1.02."""
import argparse
from dataclasses import dataclass
from enum import IntEnum
from itertools import product
from pathlib import Path
import struct

from unicorn import UC_HOOK_CODE
from unicorn.x86_const import UC_X86_REG_EAX, UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_speed import MovementTest


@dataclass(frozen=True)
class Layout:
    terrain_cost: int
    terrain_grid: int
    current_player: int
    first_player_bonus: int
    send_data: int


LAYOUTS = {
    "1.00": Layout(0x4a0760, 0x5742b8, 0x57e2bc, 0x57e2f2, 0x4d6460),
    "1.02": Layout(0x4a6490, 0x57d158, 0x58715c, 0x587192, 0x4dd3b0),
}

# War3/war3.h and WAR3MOVE.H define the cost grid and movement flags.
GROUP_NORMAL, GROUP_FLY = 1, 2
TERRAIN_ROAD, TERRAIN_CITY = 0x20, 0x10
TERRAIN_TYPE1, TERRAIN_TYPE2 = 0x80, 0x40
BONUS_TYPE1, BONUS_TYPE2 = 2, 1
GRID_STRIDE = 160
PLAYER_MOVEMENT_SIZE = 228


class Message(IntEnum):
    PERSONALITY_MASK = 505
    RANDOM_MAP_SIDE_SET = 506
    NEW_TURN_COMPLETE = 508
    ARMY_POSITION_READY = 509
    ARMY_POSITION_COMPLETE = 510
    CAPITAL_CHOICE_COMPLETE = 512
    SCENARIO_UPDATE_ACCEPTED = 516
    SCENARIO_UPDATE_BLOCK = 518
    NETWORK_CHOICE_COMPLETE = 520


# Sender entry points in English 1.00 and US 1.02, respectively.
SENDERS = {
    Message.PERSONALITY_MASK:        (0x4b53b0, 0x4bb400),
    Message.RANDOM_MAP_SIDE_SET:     (0x4b53e0, 0x4bb430),
    Message.NEW_TURN_COMPLETE:       (0x4b5430, 0x4bb480),
    Message.ARMY_POSITION_READY:     (0x4b5450, 0x4bb4a0),
    Message.ARMY_POSITION_COMPLETE:  (0x4b5470, 0x4bb4c0),
    Message.CAPITAL_CHOICE_COMPLETE: (0x4b54b0, 0x4bb500),
    Message.SCENARIO_UPDATE_ACCEPTED: (0x4b4ac0, 0x4bab10),
    Message.SCENARIO_UPDATE_BLOCK:   (0x4b5530, 0x4bb580),
    Message.NETWORK_CHOICE_COMPLETE: (0x4b54f0, 0x4bb540),
}


class RetailGame(MovementTest):
    def __init__(self, path, version):
        super().__init__(path)  # MovementTest verifies the executable's SHA-256.
        if self.retail.version != version:
            raise ValueError(f"{path}: expected retail {version}, found {self.retail.version}")
        self.layout = LAYOUTS[version]
        edition = ("1.00", "1.02").index(version)
        self.senders = {message: addresses[edition] for message, addresses in SENDERS.items()}
        self.packets = []
        # Capture the SAGE call before any transport or network code runs.
        self.cpu.hook_add(UC_HOOK_CODE, self.capture, begin=self.layout.send_data,
                          end=self.layout.send_data)

    def call(self, entry, *args):
        self.cpu.context_restore(self.initial_registers)
        sp = self.stack + 0x8000
        words = [self.stack] + [arg & 0xffffffff for arg in args]
        self.cpu.mem_write(sp, struct.pack(f"<{len(words)}I", *words))
        self.cpu.reg_write(UC_X86_REG_ESP, sp)
        self.cpu.emu_start(entry, self.stack, count=50_000)
        if self.cpu.reg_read(UC_X86_REG_EIP) != self.stack:
            raise RuntimeError(f"Retail {self.retail.version} function {entry:08x} did not return")
        return self.cpu.reg_read(UC_X86_REG_EAX) & 0xffff

    def capture(self, cpu, address, size, context):
        sp = cpu.reg_read(UC_X86_REG_ESP)
        ret, message, pointer, length = struct.unpack("<4I", cpu.mem_read(sp, 16))
        assert (pointer == 0) == (length == 0), (message, pointer, length)
        data = bytes(cpu.mem_read(pointer, length)) if length else b""
        self.packets.append((message, data))
        cpu.reg_write(UC_X86_REG_ESP, sp + 4)
        cpu.reg_write(UC_X86_REG_EIP, ret)

    def packet(self, expected_message, *args):
        self.packets.clear()
        self.call(self.senders[expected_message], *args)
        assert len(self.packets) == 1, (expected_message, len(self.packets))
        actual_message, payload = self.packets[0]
        assert actual_message == expected_message, (expected_message, actual_message)
        return payload


def expected_cost(mode, flags, base, current_bonus, side_bonus):
    # War3/War3move.cpp::terrainCost tests the active player's bonus before
    # consulting the moving side's bonus and the terrain at the destination.
    if mode == GROUP_FLY:
        return 1 if flags & (TERRAIN_ROAD | TERRAIN_CITY) else 2
    discounted = ((side_bonus & BONUS_TYPE1 and flags & TERRAIN_TYPE1) or
                  (side_bonus & BONUS_TYPE2 and flags & TERRAIN_TYPE2))
    if current_bonus and discounted:
        return min(base, 2)
    return base


def check_terrain(game):
    current_player, side = 1, 2
    x, y = 3, 2
    layout = game.layout
    game.cpu.mem_write(layout.current_player, struct.pack("<H", current_player))
    count = 0
    cases = product((GROUP_NORMAL, GROUP_FLY), range(0, 256, 16),
                    (1, 2, 3, 8), (0, 1), range(4))
    for mode, flags, base, current_bonus, side_bonus in cases:
        game.cpu.mem_write(layout.terrain_grid + x * GRID_STRIDE + y, bytes([flags | base]))
        for player, bonus in ((current_player, current_bonus), (side, side_bonus)):
            game.cpu.mem_write(layout.first_player_bonus + player * PLAYER_MOVEMENT_SIZE,
                               struct.pack("<H", bonus))
        actual = game.call(layout.terrain_cost, side, x, y, 0, mode)
        expected = expected_cost(mode, flags, base, current_bonus, side_bonus)
        assert actual == expected, (mode, flags, base, current_bonus, side_bonus, actual, expected)
        count += 1
    return count


def check_packets(game):
    empty_messages = (Message.NEW_TURN_COMPLETE, Message.ARMY_POSITION_READY,
                      Message.ARMY_POSITION_COMPLETE, Message.CAPITAL_CHOICE_COMPLETE,
                      Message.SCENARIO_UPDATE_ACCEPTED, Message.NETWORK_CHOICE_COMPLETE)
    for message in empty_messages:
        assert game.packet(message) == b"", message

    personalities = ((0, 0), (4, 0x111111), (7, 0x3ab6a4))
    for side, mask in personalities:
        payload = game.packet(Message.PERSONALITY_MASK, side, mask)
        # The word between the side and mask is compiler alignment padding.
        assert struct.unpack("<H2xI", payload) == (side, mask), (side, mask, payload)

    selections = (-1, 0, 2, 7)
    for selection in selections:
        assert game.packet(Message.RANDOM_MAP_SIDE_SET, selection) == struct.pack("<h", selection)

    # Phase 0 ends the transfer, 1 announces the file count, 2 supplies the file
    # size and NUL-terminated name, and 3 carries as many as 240 file bytes.
    transfers = [(0, 0, b""), (1, 16, b""), (2, 4096, b"CITY.DAT\0")]
    for size in (1, 4, 21, 240):
        transfers.append((3, size, bytes(range(size))))
    buffer = game.stack + 0x1200
    for phase, value, data in transfers:
        if data:
            game.cpu.mem_write(buffer, data)
        payload = game.packet(Message.SCENARIO_UPDATE_BLOCK, phase, value, buffer if data else 0)
        # Only the eight-byte header and used portion of the data area are defined.
        assert len(payload) == 248, (phase, len(payload))
        assert payload[:8 + len(data)] == struct.pack("<2I", phase, value) + data, (phase, value)
    return len(empty_messages) + len(personalities) + len(selections) + len(transfers)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path, help="English 1.00 CD Darklord.exe")
    parser.add_argument("retail102", type=Path, help="US 1.02 Darklord.exe")
    args = parser.parse_args()
    for path, version in ((args.retail100, "1.00"), (args.retail102, "1.02")):
        game = RetailGame(path, version)
        terrain, packets = check_terrain(game), check_packets(game)
        print(f"Retail {version} passed {terrain} terrain-cost and {packets} offline packet checks.")


if __name__ == "__main__":
    main()
