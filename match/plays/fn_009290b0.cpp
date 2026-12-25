#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_009290b0(s32, s8, u8, u8, u8);
};

s32 T::fn_009290b0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 1) {
        if (a4 > 0) {
            v3 = 1;
            if (a4 <= 3) {
                goto L4_l;
            }
        }
        v3 = 9;
    L4_l:;
        ;
        if (a5 > 0) {
            if (a5 > 2) {
                if (a5 == 3) {
                    v2 = 9;
                    goto L10_l;
                }
            } else {
                v2 = 5;
                goto L10_l;
            }
        }
        v2 = 13;
    L10_l:;
        ;
        if (a3 > 0 && a3 <= 3) {
            *(s8 *)(v1 + 116) = v3;
            *(s8 *)(v1 + 115) = 1;
            *(s8 *)(v1 + 117) = v2;
            return v1;
        }
        *(s8 *)(v1 + 116) = v3;
        *(s8 *)(v1 + 115) = 9;
        *(s8 *)(v1 + 117) = v2;
        return v1;
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
