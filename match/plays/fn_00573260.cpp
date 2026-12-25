#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00573260(s32, s8, u8, u8, u8);
};

s32 T::fn_00573260(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        if (a4 >= 3 && a4 <= 6) {
            a4 = 3;
        }
        if (a5 >= 3 && a5 <= 6) {
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = 6;
            return v1;
        }
    } else if (a2 == 0) {
        switch (a4) {
        case 3:
            v2 = 5;
            break;
        case 2:
            v2 = 4;
            break;
        case 1:
            v2 = 3;
            break;
        default:
            v2 = (s8)a4;
            break;
        }
        a4 = v2;
        switch (a5) {
        case 3:
            a5 = 5;
            break;
        case 2:
            a5 = 4;
            break;
        case 1:
            a5 = 3;
            break;
        default:
            break;
        }
        switch (a3) {
        case 3:
            *(s8 *)(v1 + 116) = v2;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 5;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = v2;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 4;
            return v1;
        case 1:
            *(s8 *)(v1 + 116) = v2;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 3;
            return v1;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
