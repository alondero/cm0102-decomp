#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2d0c[];

void fn_00549c90(s32 a1)
{
    s32 v1;
    if (a1 != 0 && *(s32 *)a1 < *(s32 *)g_00ae2364) {
        v1 = 0;
        do {
            *(s32 *)(*(s32 *)a1 * 79 + v1 * 20 + *(s32 *)g_00ae2d0c + 39) = -1;
            *(s32 *)(*(s32 *)a1 * 79 + v1++ * 20 + *(s32 *)g_00ae2d0c + 55) = -1;
        } while (v1 < 2);
    }
}
