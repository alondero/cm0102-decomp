#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2d0c;

u32 fn_00549dd0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0) {
        v2 = *(s32 *)a1;
        if (v2 < *(s32 *)g_00ae2364) {
            v1 = g_00ae2d0c + v2 * 79;
            if (*(s32 *)(v1 + 55) == a2) {
                v3 = *(s32 *)(v1 + 39);
                if (v3 != -1) {
                    return *(s32 *)g_00ae23bc + v3 * 110;
                }
            }
            if (*(s32 *)(v1 + 75) == a2) {
                if (*(s32 *)(v1 + 39) != -1) {
                    return *(s32 *)g_00ae23bc + *(s32 *)(v1 + 59) * 110;
                }
            }
            return 0;
        }
    }
    return 0;
}
