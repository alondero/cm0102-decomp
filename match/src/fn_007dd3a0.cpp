#include "game.h"

s32 RbEngland::is_england_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    Club *day;
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u8 yellows = *(u8 *)(record + 4);
    if (yellows != 4 && yellows != 9 && yellows != 14 && yellows != 19) {
        return 0;
    }
    day = (Club *)*(s32 *)&game_date;
    if ((s16)(s32)day > 100 && (s16)(s32)day < 171 && yellows < 5) {
        return 0;
    }
    return 1;
}
