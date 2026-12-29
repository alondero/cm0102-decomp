#include "game.h"

s32 RbNorthernIreland::is_northern_ireland_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u16 points = *(u16 *)(record + 8);
    if (points >= 16 && points < 20) {
        if (out_count != 0) {
            *(s8 *)out_count = 1;
        }
        return 1;
    }
    if (points >= 28 && points < 32) {
        if (out_count != 0) {
            *(s8 *)out_count = 2;
        }
        return 1;
    }
    if (points >= 38 && points < 42) {
        if (out_count != 0) {
            *(s8 *)out_count = 4;
        }
        return 1;
    }
    if (points >= 47 && points < 51) {
        if (out_count != 0) {
            *(s8 *)out_count = 6;
        }
        return 1;
    }
    return 0;
}
