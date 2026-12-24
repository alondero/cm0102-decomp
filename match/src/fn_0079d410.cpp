#include "match.h"

extern "C" u8 g_00ae2378[];
extern "C" u8 g_00ae23d0[];

s32 fn_0079d410(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(a1 + 12);
    v1 = *(s32 *)(a2 + 12);
    if (v2 >= 0 && v2 <= *(s32 *)g_00ae2378) {
        if (v1 >= 0 && v1 <= *(s32 *)g_00ae2378) {
            if (*(s16 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 105) != *(s16 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 105)) {
                v1 = *(s16 *)(v1 * 107 + *(s32 *)g_00ae23d0 + 105);
                v2 = *(s16 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 105);
                return v2 - v1;
            }
            return v2 - v1;
        }
        return -1;
    }
    return 1;
}
