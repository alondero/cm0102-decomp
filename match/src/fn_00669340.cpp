#include "game.h"

u8 find_nation_slot_key_nation(Nation *nation)
{
    s8 slot = 0;
    while (1) {
        if (*(s32 *)((u32)nation_season_table + slot * 72) != (s32)nation) {
            slot++;
            if (slot >= 35) {
                break;
            }
        } else {
            return slot;
        }
    }
    return 4;
}
