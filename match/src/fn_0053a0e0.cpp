#include "match.h"

extern "C" u8 g_00ae2338[];
extern "C" u8 g_00ae239c[];
extern "C" u8 g_00ae23f4[];
extern "C" s32 fn_00946a04();

u32 fn_0053a0e0(s32 a1)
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
        v5 = *(s32 *)(*(s32 *)g_00ae2338 + *(s32 *)a1 * 36 + 28);
        if (v5 > 10) {
            v4 = *(s32 *)(*(s32 *)g_00ae2338 + *(s32 *)a1 * 36 + 4);
            v6 = 3;
            do {
                v3 = (s32)((s64)fn_00946a04() * v5 / 0x8000) + v4;
                v8 = *(s8 *)(*(s32 *)g_00ae23f4 + v3 * 60 + 59);
                if (v8 > v7) {
                    v7 = v8;
                    v2 = v3;
                }
                v6 = v6 - 1;
            } while (v6 != 0);
            return *(s32 *)g_00ae23f4 + v2 * 60;
        }
    }
    v1 = *(s32 *)g_00ae239c;
    if (v1 > 0x7fff) {
        v1 = 0x7fff;
    }
    return *(s32 *)g_00ae23f4 + (s32)((s64)fn_00946a04() * v1 / 0x8000) * 60;
}
