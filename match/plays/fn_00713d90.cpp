#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    s16 fn_006cb6c0(s32, s32, s32, s32);
    double fn_006cc4e0(s32, s32, s32, s32);
    u8 fn_00713d90(s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_00713d90(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    double v1;
    s8 v2;
    s16 v3;
    if ((s8)a1 == *(s8 *)(self + 258) && (s8)a2 == *(s8 *)(self + 259)) {
        return 1;
    }
    if (*(s8 *)(self + 39) == 0) {
        v2 = 0;
        v3 = ((T *)*(s32 *)(self + 414))->fn_006cb6c0(a1, a2, 4, 0);
    } else {
        v2 = 11;
        v3 = ((T *)*(s32 *)(self + 414))->fn_006cb6c0(a1, a2, 4, 11);
    }
    if (abs(v3 - ((T *)*(s32 *)(self + 414))->fn_006cb6c0(a1, a2, *(s8 *)(self + 258), *(s8 *)(self + 259))) < *(s8 *)(self + 268) + 10) {
        v1 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - (s8)a2) * 36 + (s8)abs(*(s8 *)(self + 258) - (s8)a1) * 4));
        if (((T *)*(s32 *)(self + 414))->fn_006cc4e0(a1, a2, 4, v2) >= v1) {
            return 1;
        }
    }
    return 0;
}
