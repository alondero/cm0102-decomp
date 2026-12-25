#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_004c4610(s32, s8, u8, u8, u8);
};

s32 T::fn_004c4610(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 7) {
        if (a4 > 0) {
            if (a4 > 3) {
                if (a4 == 4) {
                    a4 = 25;
                }
            } else {
                a4 = 17;
            }
        }
        v2 = a5 - 1;
        switch ((s32)v2) {
        case 0:
        case 1:
            a5 = 9;
            break;
        case 2:
            a5 = 17;
            break;
        case 3:
            a5 = 25;
            break;
        default:
            break;
        }
        if (a3 > 0) {
            if (a3 > 3) {
                if (a3 == 4) {
                    *(s8 *)(v1 + 117) = a5;
                    *(s8 *)(v1 + 115) = 25;
                    *(s8 *)(v1 + 116) = a4;
                    return v1;
                }
            } else {
                *(s8 *)(v1 + 117) = a5;
                *(s8 *)(v1 + 115) = 17;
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
