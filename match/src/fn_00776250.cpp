#include "match.h"

extern "C" u8 g_00ae2c90[];
s32 fn_0053b3d0(s32);
s32 fn_0053b4f0(s32);
s32 fn_00540980(s32, s8);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00776250(s32, s8, s32);
};

s32 T::fn_00776250(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s8 v1;
    s32 v2;
    s8 v3;
    if (a2 != 0 && a2 != 1) {
        v2 = fn_0053b4f0(a1);
    } else {
        v2 = fn_0053b3d0(a1);
    }
    if (a2 != 0) {
        v1 = 8;
        if (a2 != 2) {
            goto L7_l;
        }
    }
    v1 = 4;
L7_l:;
    ;
    v3 = 0;
    while (v3 < 50) {
        if (*(s32 *)(v2 + v3 * 4 + 215) == 0) {
            *(s32 *)(v2 + v3 * 4 + 215) = a3;
            *(s32 *)(a3 + 36) = v2;
            ((T *)(a3 + 41))->fn_00417c10((u32)local_8, (u32)g_00ae2c90);
            *(s8 *)(a3 + 40) = 11;
            return fn_00540980(a3, v1);
        }
        v3 = v3 + 1;
    }
    return v2;
}
