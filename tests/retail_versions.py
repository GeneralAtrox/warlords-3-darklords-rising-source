"""Addresses in the pinned English retail game images, at their preferred image base."""
from dataclasses import dataclass
from hashlib import sha256


@dataclass(frozen=True)
class Movement:
    entry: int
    army_count: int
    divisor: int


@dataclass(frozen=True)
class Retail:
    version: str
    movement: Movement

    def address(self, name):
        return PATCH_ADDRESSES[name][self.version]


IMAGES = {
    "98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb":
        Retail("1.00", Movement(0x422440, 0x5482c8, 1)),
    "df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243":
        Retail("1.01", Movement(0x422ad0, 0x54fe30, 2)),
    "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824":
        Retail("1.02", Movement(0x422ac0, 0x54fe50, 2)),
}


def identify(image):
    try:
        return IMAGES[sha256(image).hexdigest()]
    except KeyError:
        raise ValueError("Unrecognized retail executable; see the reference hashes") from None


# Matched function bodies and their game-state references in each executable.
# The values are virtual addresses as loaded by the game, not file offsets.
PATCH_ADDRESSES = {
    "fight":             {"1.01": 0x464dd0, "1.02": 0x464ea0},
    "dice":              {"1.01": 0x4de810, "1.02": 0x4deb20},
    "reward_armies":     {"1.01": 0x4640b0, "1.02": 0x464180},
    "quest_reward":      {"1.01": 0x4ac220, "1.02": 0x4ac340},
    "add_hero_xp":       {"1.01": 0x4524d0, "1.02": 0x452580},
    "add_event":         {"1.01": 0x4987e0, "1.02": 0x498910},
    "recalc_mana":       {"1.01": 0x440350, "1.02": 0x4403f0},
    "shatter":           {"1.01": 0x48fb40, "1.02": 0x48fc70},
    "raise_undead":      {"1.01": 0x492f40, "1.02": 0x493070},
    "produce":           {"1.01": 0x43a930, "1.02": 0x43a960},
    "close_spell":       {"1.01": 0x409c80, "1.02": 0x409c80},
    "dispel":            {"1.01": 0x4901c0, "1.02": 0x4902f0},
    "banish":            {"1.01": 0x48fe60, "1.02": 0x48ff90},
    "delete_army":       {"1.01": 0x46c340, "1.02": 0x46c470},
    "refresh_caster":    {"1.01": 0x4854f0, "1.02": 0x485610},
    "refresh_current":   {"1.01": 0x43dd70, "1.02": 0x43de10},
    "refresh_side":      {"1.01": 0x485ae0, "1.02": 0x485c00},
    "refresh_map":       {"1.01": 0x429e40, "1.02": 0x429e30},
    "conditions":        {"1.01": 0x46a830, "1.02": 0x46a960},
    "players":           {"1.01": 0x536b10, "1.02": 0x536b30},
    "viewer":            {"1.01": 0x560b00, "1.02": 0x560b20},
    "production_time":   {"1.01": 0x53c48d, "1.02": 0x53c4ad},
    "mana_income":       {"1.01": 0x564cf8, "1.02": 0x564d18},
    "condition_chances": {"1.01": 0x56950a, "1.02": 0x56952a},
    "attack_chances":    {"1.01": 0x569512, "1.02": 0x569532},
    "quest_xp_values":   {"1.01": 0x5694d2, "1.02": 0x5694f2},
    "map_tiles":         {"1.01": 0x503e38, "1.02": 0x503e58},
    "map_size":          {"1.01": 0x503de6, "1.02": 0x503e06},
    "summoned_types":    {"1.01": 0x568428, "1.02": 0x568448},
}
