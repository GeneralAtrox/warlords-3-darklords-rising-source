"""Trace ten retail multiplayer UI messages from the sender to the receiver."""

import argparse
from pathlib import Path
import struct

from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP

from compare_speed import MovementTest


# Captured independently from the two games. Columns hold the message number,
# payload size, and (sender, receiver) addresses in 1.00 and US 1.02.
MESSAGES = (
    (500, 4, (0x4b52f0, 0x4a8640), (0x4bb340, 0x4ae3c0)),
    (501, 4, (0x4b5320, 0x4a8660), (0x4bb370, 0x4ae3e0)),
    (502, 2, (0x4b5350, 0x4a8680), (0x4bb3a0, 0x4ae400)),
    (503, 2, (0x4b5380, 0x4a5e60), (0x4bb3d0, 0x4abba0)),
    (507, 0, (0x4b5410, 0x415ea0), (0x4bb460, 0x4160b0)),
    (511, 0, (0x4b5490, 0x442140), (0x4bb4e0, 0x443880)),
    (513, 184, (0x4b5510, 0x4a5fa0), (0x4bb560, 0x4abce0)),
    (514, 2, (0x4b4180, 0x426e50), (0x4ba1b0, 0x4274d0)),
    (515, 0, (0x4b4aa0, 0x486100), (0x4baaf0, 0x4897c0)),
    (519, 0, (0x4b54d0, 0x494960), (0x4bb520, 0x49a5d0)),
)


def run(path, version):
    game = MovementTest(path)
    assert game.retail.version == version
    if version == "1.00":
        send_data, dispatch, static_file_initialized = 0x4d6460, 0x4b09d0, 0x57f0d8
    else:
        send_data, dispatch, static_file_initialized = 0x4dd3b0, 0x4b69e0, 0x587f78
    cpu = game.cpu
    sp = game.stack + 0xe000
    packet = game.stack + 0x1000
    source_data = game.stack + 0x2000
    # UpdateComms normally constructs a static file object the first time through.
    # None of these messages use it.
    cpu.mem_write(static_file_initialized, b"\x01")

    def enter(entry, stop, *args):
        cpu.context_restore(game.initial_registers)
        cpu.mem_write(sp, struct.pack("<" + "I" * (1 + len(args)), game.stack, *args))
        cpu.reg_write(UC_X86_REG_ESP, sp)
        cpu.emu_start(entry, stop, count=2000)
        assert cpu.reg_read(UC_X86_REG_EIP) == stop, f"{version} {entry:08x}"

    for number, size, old, patched in MESSAGES:
        sender, receiver = old if version == "1.00" else patched
        for player in (0, 3, 7):
            payload = bytes((i * 31 + player) & 255 for i in range(size))
            words = tuple(value for (value,) in struct.iter_unpack("<H", payload))
            arguments = words
            if size == 184:
                cpu.mem_write(source_data, payload)
                arguments = (source_data,)

            # Capture the actual message from the game's xSendData call.
            enter(sender, send_data, *arguments)
            send_sp = cpu.reg_read(UC_X86_REG_ESP)
            msg, buf, length = struct.unpack("<3I", cpu.mem_read(send_sp + 4, 12))
            assert (msg, length) == (number, size)
            assert (bytes(cpu.mem_read(buf, size)) if size else b"") == payload
            if not size:
                assert buf == 0

            # Deliver that packet through the game's own two-level dispatch table.
            # The header fields are defined in the donated SAGE xcomm.h.
            cpu.mem_write(packet, struct.pack("<IHHI", 0, msg, player, 1) + payload)
            enter(dispatch, receiver, packet)
            handler_sp = cpu.reg_read(UC_X86_REG_ESP)
            if size == 184:
                pointer, = struct.unpack("<I", cpu.mem_read(handler_sp + 4, 4))
                assert bytes(cpu.mem_read(pointer, size)) == payload
            else:
                expected = (player,) if number in (507, 511, 519) else words
                for i, value in enumerate(expected):
                    observed, = struct.unpack("<H", cpu.mem_read(handler_sp + 4 + 4 * i, 2))
                    assert observed == value
    print(f"{version}: 30 sender/receiver traces passed across {len(MESSAGES)} message IDs")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path)
    parser.add_argument("retail102", type=Path)
    args = parser.parse_args()
    run(args.retail100, "1.00")
    run(args.retail102, "1.02")
