#include "game.h"

s32 RbItalyCup::is_italy_cup_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return *(u8 *)(record + 4) % 2 - 1 == 0;
}
