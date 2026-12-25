#include "match.h"

extern "C" u8 g_00b67c30[];
extern "C" s32 abs(s32);
struct T {
    u8 fn_006fa140(s8, s8);
};

#pragma optimize("p", on)
u8 T::fn_006fa140(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s8 v6;
    s8 v7;
    s16 v8;
    v6 = a1 - *(s8 *)(self + 258);
    v7 = a2 - *(s8 *)(self + 259);
    if (v6 == 0 && v7 == 0) {
        return v6;
    }
    v8 = *(s16 *)(self + 410);
    v5 = *(s16 *)((u32)g_00b67c30 + (v7 * 2 + v6 * 48));
    if (v8 == v5) {
        return 1;
    }
    v2 = *(s8 *)(self + 268);
    v4 = abs(v8 - v5);
    v3 = v4;
    if ((s16)v4 > 180) {
        v3 = 360 - v4;
    }
    v1 = v3 < (s16)(s32)((double)v2 * 2.25 + 45.0);
    return v1;
}
