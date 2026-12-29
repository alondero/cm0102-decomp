#include "game.h"
struct E { s8 pos; s8 other; u8 rest[444]; };
struct OwnClub { u8 p[25]; E squad[20]; };

u32 Formation::has_player_in_formation(u32 position, s32 club)
{
    s32 value;
    s32 index;
    s32 slot;
    s32 unused;
    s32 unused_2;
    s8 unused_3;
    s16 slot_value;
    s32 unused_4;
    s32 mask;
    split_position_mask(position, (u32)&value, (u32)&position);
        mask = value;
    for (slot = 0; slot < 11; slot++) {
        slot_value = this->slot_positions[slot];
        if ((s16)(this->slot_positions[slot] & mask) && (s16)(this->slot_positions[slot] & 512)) {
            goto found;
        }
    }
    return 0;
found:
    if (club != 0) {
        for (index = 0; index < 20; index++) {
            if (((OwnClub *)club)->squad[index].pos == (s8)slot || ((OwnClub *)club)->squad[index].pos == -2 && ((OwnClub *)club)->squad[index].other == (s8)slot) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
