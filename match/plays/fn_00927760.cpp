#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00927760(s32, s8, u8, u8, u8);
};

s32 T::fn_00927760(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    v3 = 5;
    if (a2 < 5) {
        if (a4 > 0) {
            if (a4 > 2) {
                if (a4 == 3) {
                    a4 = 9;
                }
            } else {
                a4 = 1;
            }
        }
        switch (a5) {
        case 2:
        case 3:
            v3 = 13;
            break;
        default:
            v3 = a5;
            break;
        case 1:
            break;
        }
        v2 = v3;
        a5 = v3;
        if (a3 > 0) {
            if (a3 > 2) {
                a5 = v2;
                if (a3 == 3) {
                    *(s8 *)(v1 + 117) = v3;
                    *(s8 *)(v1 + 115) = 9;
                    *(s8 *)(v1 + 116) = a4;
                    return v1;
                }
            } else {
                *(s8 *)(v1 + 117) = v3;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 116) = a4;
                return v1;
            }
        }
    }
    *(s8 *)(v1 + 117) = a5;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    return v1;
}
