#include "game.h"

s32 RbKorea::is_korea_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    s32 yellows = *(u8 *)(record + 4);
    if (yellows + 1 >= 3 && (yellows - 2) % 3 == 0) {
        return 1;
    }
    return 0;
}
