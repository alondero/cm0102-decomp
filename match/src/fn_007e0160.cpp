#include "game.h"

s32 RbItalyLeague::is_italy_league_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    if (*(u8 *)(record + 4) != 3 && *(u8 *)(record + 4) != 6 && (*(u8 *)(record + 4) <= 7 || *(u8 *)(record + 4) % 2 != 0)) {
        return 0;
    }
    return 1;
}
