#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094af38(s32 value)
{
    s32 result = *(s32 *)(value + 12);
    if ((s8)(result & 131) != 0) {
        if ((s8)(result & 8) != 0) {
            free_memory(*(s32 *)(value + 8));
            *(s16 *)(value + 12) = *(s16 *)(value + 12) & 0xfbf7;
            *(s32 *)value = 0;
            *(s32 *)(value + 8) = 0;
            *(s32 *)(value + 4) = 0;
            return 0;
        }
    }
    return result;
}
