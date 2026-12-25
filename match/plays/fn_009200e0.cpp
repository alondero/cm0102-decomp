#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_009200e0(s32, s8, u8, u8, u8);
};

s32 T::fn_009200e0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 1) {
        v4 = a4 - 1;
        switch ((s32)v4) {
        case 0:
        case 1:
            a4 = 1;
            break;
        case 2:
            a4 = 5;
            break;
        case 3:
            a4 = 7;
            break;
        case 4:
            a4 = 9;
            break;
        case 5:
            a4 = 11;
            break;
        default:
            break;
        }
        v3 = a5 - 1;
        switch ((s32)v3) {
        case 0:
        case 1:
            a5 = 3;
            break;
        case 2:
            a5 = 5;
            break;
        case 3:
            a4 = 7;
            break;
        case 4:
            a4 = 9;
            break;
        case 5:
            a4 = 11;
            break;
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
            *(s8 *)(v1 + 115) = 8;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 3:
            *(s8 *)(v1 + 116) = 7;
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 4:
            *(s8 *)(v1 + 116) = 9;
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 5:
            *(s8 *)(v1 + 116) = 11;
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
