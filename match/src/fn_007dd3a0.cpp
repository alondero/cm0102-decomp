#include "match.h"

extern "C" u8 g_00ae2c90[];
struct T {
    s32 fn_007dd3a0(s32, s32, s32, s32);
};

s32 T::fn_007dd3a0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 v1;
    s32 v2;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    v1 = *(u8 *)(a1 + 4);
    if (v1 != 4 && v1 != 9 && v1 != 14 && v1 != 19) {
        return 0;
    }
    v2 = *(s32 *)g_00ae2c90;
    if ((s16)v2 > 100 && (s16)v2 < 171 && v1 < 5) {
        return 0;
    }
    return 1;
}
