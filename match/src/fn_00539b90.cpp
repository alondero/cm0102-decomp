#include "match.h"

extern "C" u8 g_00ae2338[];
extern "C" u8 g_00ae2398[];
extern "C" u8 g_00ae23f0[];
extern "C" s32 fn_00946a04();

u32 fn_00539b90(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    v7 = -1;
    v2 = 0;
    if (a1 != 0) {
        v5 = *(s32 *)(*(s32 *)g_00ae2338 + *(s32 *)a1 * 36 + 24);
        if (v5 > 15) {
            v4 = *(s32 *)(*(s32 *)g_00ae2338 + *(s32 *)a1 * 36);
            v6 = 3;
            do {
                v3 = (s32)((s64)fn_00946a04() * v5 / 0x8000) + v4;
                v8 = *(s8 *)(*(s32 *)g_00ae23f0 + v3 * 60 + 59);
                if (v8 > v7) {
                    v7 = v8;
                    v2 = v3;
                }
                v6 = v6 - 1;
            } while (v6 != 0);
            return *(s32 *)g_00ae23f0 + v2 * 60;
        }
    }
    v1 = *(s32 *)g_00ae2398;
    if (v1 > 0x7fff) {
        v1 = 0x7fff;
    }
    return *(s32 *)g_00ae23f0 + (s32)((s64)fn_00946a04() * v1 / 0x8000) * 60;
}
