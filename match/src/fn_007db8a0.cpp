#include "game.h"

s32 RbAustralia::is_australia_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    if (*(u8 *)(record + 4) != 4 && (*(u8 *)(record + 4) < 6 || (*(u8 *)(record + 4) - 6) % 2 != 0)) {
        return 0;
    }
    return 1;
}
