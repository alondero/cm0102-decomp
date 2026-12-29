#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00ad9550[];

extern "C" u32 fn_0094e5d8(s32 value)
{
    s32 *result;
    s32 value_2 = g_00ad95d0;
    result = (s32 *)(u32)g_00ad9550;
    result = (s32 *)(u32)g_00ad9550;
    if (*(s32 *)g_00ad9550 != value) {
        do {
            result += 3;
        } while ((u32)result < (u32)g_00ad9550 + value_2 * 12 && *result != value);
    } else {
    }
    if ((u32)result < (u32)g_00ad9550 + value_2 * 12 && *result == value) {
        return (u32)result;
    }
    return 0;
}
