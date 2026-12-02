"""Run the recovered SAGE, MFC and CRT helpers from retail 1.00 and US 1.02."""

import argparse
from itertools import product
from pathlib import Path
import struct

import pefile
from unicorn.x86_const import (
    UC_X86_REG_EAX, UC_X86_REG_ECX, UC_X86_REG_EIP, UC_X86_REG_ESP,
)

from compare_speed import MovementTest


# Function and data addresses are from the two SHA-256-pinned retail images.
ADDRESSES = {
    "1.00": {
        "CMfcdemoDoc_GetMessageMap": 0x4e6160,
        "CMainFrame_GetMessageMap": 0x4e6340,
        "CMfcdemoView__GetBaseMessageMap": 0x4e1430,
        "CMfcdemoApp__GetBaseMessageMap": 0x4e5e60,
        "CMfcdemoDoc__GetBaseMessageMap": 0x4e6150,
        "CMainFrame__GetBaseMessageMap": 0x4e6330,
        "CDocument_IsModified": 0x4e6260,
        "xcViewObj_xIsContained_int_int_int_int": 0x4e4fd0,
        "xcDigiSystem_xAddChannel": 0x4e06e0,
        "channel_count": 0x59dc90,
        "_matherr": 0x4ed930,
    },
    "1.02": {
        "CMfcdemoDoc_GetMessageMap": 0x4ed060,
        "CMainFrame_GetMessageMap": 0x4ed240,
        "CMfcdemoView__GetBaseMessageMap": 0x4e8390,
        "CMfcdemoApp__GetBaseMessageMap": 0x4ecd60,
        "CMfcdemoDoc__GetBaseMessageMap": 0x4ed050,
        "CMainFrame__GetBaseMessageMap": 0x4ed230,
        "CDocument_IsModified": 0x4ed160,
        "xcViewObj_xIsContained_int_int_int_int": 0x4ebf30,
        "xcDigiSystem_xAddChannel": 0x4e7640,
        "channel_count": 0x5a6f80,
        "_matherr": 0x4f4850,
        "xcButtonSys_xConvertFlags": 0x4d96a0,
        "xIsListboxMouseMove": 0x4e1670,
    },
}

# The base-class message maps are imported as data. The donated SAGE4.LIB
# message-map relocations name CView, CWinApp, CDocument and CFrameWnd.
BASE_MAP_ORDINALS = {
    "CMfcdemoView": 3760,
    "CMfcdemoApp": 3761,
    "CMfcdemoDoc": 3727,
    "CMainFrame": 3731,
}


class EngineTest(MovementTest):
    def __init__(self, path, expected_version):
        # MovementTest identifies the exact SHA-256 before mapping the image.
        super().__init__(path)
        if self.retail.version != expected_version:
            raise ValueError(f"{path}: expected {expected_version}, found {self.retail.version}")
        self.addresses = ADDRESSES[expected_version]
        self.test_object = self.stack + 0x100
        self.calls = 0

    def write_words(self, address, *values):
        self.cpu.mem_write(address, struct.pack(f"<{len(values)}I", *(v & 0xffffffff for v in values)))

    def read_words(self, address, count):
        return struct.unpack(f"<{count}I", self.cpu.mem_read(address, count * 4))

    def call(self, name, *args):
        stack_pointer = self.stack + 0xc000
        stop = self.stack + 0x10
        self.cpu.context_restore(self.initial_registers)
        self.write_words(stack_pointer, stop, *args)
        self.cpu.reg_write(UC_X86_REG_ESP, stack_pointer)
        self.cpu.reg_write(UC_X86_REG_ECX, self.test_object)
        self.cpu.emu_start(self.addresses[name], stop, count=10000)
        assert self.cpu.reg_read(UC_X86_REG_EIP) == stop, f"{name} did not return"
        self.calls += 1
        return self.cpu.reg_read(UC_X86_REG_EAX)


def check_message_maps(game, path):
    for name in ("CMfcdemoDoc", "CMainFrame"):
        message_map = game.call(f"{name}_GetMessageMap")
        base_getter, = game.read_words(message_map, 1)
        assert base_getter == game.addresses[f"{name}__GetBaseMessageMap"], name

    with pefile.PE(str(path), fast_load=True) as pe:
        pe.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
        mfc = next(dll for dll in pe.DIRECTORY_ENTRY_IMPORT if dll.dll.upper() == b"MFC40.DLL")
        imports = {entry.ordinal: entry.address for entry in mfc.imports}

    # Model the loader supplying four distinct pointers, then execute the
    # getters against the actual import slots identified by the PE directory.
    for ordinal in BASE_MAP_ORDINALS.values():
        game.write_words(imports[ordinal], game.stack + 0x2000 + ordinal * 4)
    for name, ordinal in BASE_MAP_ORDINALS.items():
        assert game.call(f"{name}__GetBaseMessageMap") == game.stack + 0x2000 + ordinal * 4, name


def check_rectangles(game):
    for bounds in ((0, 0, 0, 0), (1, -1, 3, 1), (3, 3, 1, 1)):
        # xcViewObj stores both x/y corners at object offsets 8, 12, 16, 20.
        game.write_words(game.test_object + 8, *bounds)
        left, top, right, bottom = bounds
        for x1, y1, x2, y2 in product((-1, 1, 3), repeat=4):
            xmin, xmax = sorted((x1, x2))
            ymin, ymax = sorted((y1, y2))
            expected = (xmin <= left <= xmax and xmin <= right <= xmax
                        and ymin <= top <= ymax and ymin <= bottom <= ymax)
            actual = game.call("xcViewObj_xIsContained_int_int_int_int", x1, y1, x2, y2)
            assert actual == expected, (bounds, (x1, y1, x2, y2), expected, actual)


def check_sound_channels(game):
    sound = game.stack + 0x900
    for available in (0, 1, 2, 4, 8):
        game.write_words(game.addresses["channel_count"], available)
        for mask in (0, 1, 2, 5, 15, 255):
            used = [(mask >> index) & 1 for index in range(8)]
            sounds = [0] * 8
            game.write_words(game.test_object + 0x10, *used)
            game.write_words(game.test_object + 0x30, *sounds)
            expected = next((i for i in range(available) if not used[i]), -1)
            # The return type is a signed 16-bit xWORD.
            result = game.call("xcDigiSystem_xAddChannel", sound) & 0xffff
            assert result == (expected & 0xffff), (available, mask, result)
            if expected >= 0:
                used[expected] = 1
                sounds[expected] = sound
            assert game.read_words(game.test_object + 0x10, 8) == tuple(used)
            assert game.read_words(game.test_object + 0x30, 8) == tuple(sounds)


def run(path, version):
    game = EngineTest(path, version)
    check_message_maps(game, path)
    for modified in (0, 1, 12, 65535):
        game.write_words(game.test_object + 0x48, modified)
        assert game.call("CDocument_IsModified") == modified
    check_rectangles(game)
    check_sound_channels(game)
    assert game.call("_matherr", 0) == 0

    if version == "1.02":
        for flags in range(32):
            # Windows MK_CONTROL (8) and MK_SHIFT (4) become SAGE flags 2 and 4.
            expected = (2 if flags & 8 else 0) | (4 if flags & 4 else 0)
            assert game.call("xcButtonSys_xConvertFlags", flags) & 0xffff == expected
        assert game.call("xIsListboxMouseMove", 0, 15) == 0
    print(f"{version}: {game.calls} retail engine-helper calls passed")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("retail100", type=Path, help="English retail 1.00 Darklord.exe")
    parser.add_argument("retail102", type=Path, help="US retail 1.02 Darklord.exe")
    args = parser.parse_args()
    try:
        run(args.retail100, "1.00")
        run(args.retail102, "1.02")
    except (OSError, ValueError) as error:
        parser.exit(1, f"{error}\n")
