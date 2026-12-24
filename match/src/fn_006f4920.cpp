#include "match.h"

extern "C" u8 g_00b67c30[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_006f4920(s8, s8, s8, s8);
};

void T::fn_006f4920(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    v6 = a3 - a1;
    v7 = a4 - a2;
    if (v6 == 0 && v7 == 0) {
        if (a4 == 11) {
            if (a3 == 4) {
                *(s16 *)(self + 410) = 0;
                goto L11_l;
            }
        } else {
            if (a4 == 0 && a3 == 4) {
                *(s16 *)(self + 410) = 180;
                goto L11_l;
            }
        }
        *(s16 *)(self + 410) = fn_0090cfc0(360);
        goto L11_l;
    } else {
        *(s16 *)(self + 410) = *(s16 *)((u32)g_00b67c30 + (v7 * 2 + v6 * 48));
    }
L11_l:;
    ;
    v3 = *(s8 *)(self + 261);
    v4 = *(s8 *)(self + 268);
    if (v4 * v3 < fn_0090cfc0(120)) {
        v2 = fn_0090cfc0(30);
        *(s16 *)(self + 410) += v2 - fn_0090cfc0(30);
    }
    *(s16 *)(self + 410) += (*(s8 *)(*(s32 *)(self + 109) + 59) - *(s8 *)(*(s32 *)(self + 109) + 48)) * 2;
    v1 = *(s16 *)(self + 410);
    if (v1 < 0) {
        *(s16 *)(self + 410) = v1 + 360;
        return;
    }
    if (v1 > 359) {
        *(s16 *)(self + 410) = v1 - 360;
    }
}
