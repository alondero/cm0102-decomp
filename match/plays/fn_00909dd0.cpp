#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00909dd0(s32, s8, u8, u8, u8);
};

s32 T::fn_00909dd0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 2) {
        if (a4 > 0) {
            if (a4 > 3) {
                if (a4 == 4) {
                    a4 = 10;
                }
            } else {
                a4 = 1;
            }
        }
        if (a5 > 0) {
            if (a5 > 3) {
                if (a5 == 4) {
                    a5 = 10;
                }
            } else {
                a5 = 7;
            }
        }
        v2 = a3 - 1;
        switch ((s32)v2) {
        case 0:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 1;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 1:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 3;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 7;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 3:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 10;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    } else if (a2 == 2) {
        *(s8 *)(v1 + 116) = a4 * 2 - 1;
        *(s8 *)(v1 + 115) = a3 * 2 - 1;
        *(s8 *)(v1 + 117) = a5 * 2 - 1;
        return v1;
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
