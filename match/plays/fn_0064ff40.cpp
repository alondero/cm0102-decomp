#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s8 fn_0064ff40(s32, s8, s8, u8, u8);
};

s8 T::fn_0064ff40(s32 a1, s8 a2, s8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        v3 = a4 - 2;
        switch ((s32)v3) {
        case 0:
        case 1:
        case 2:
        case 3:
            a4 = 2;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            a4 = 14;
            break;
        default:
            break;
        }
        v2 = a5 - 2;
        switch ((s32)v2) {
        case 0:
        case 1:
        case 2:
        case 3:
            a5 = 5;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
            a5 = 17;
            break;
        }
    } else if (a2 == 0) {
        a4 = a4 + 1;
        a5 = a5 + 1;
        a3 = a3 + 1;
    } else if (a2 == 1) {
        switch (a4) {
        case 2:
            a4 = 16;
            break;
        case 1:
            a4 = 14;
        }
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
    return a5;
}
