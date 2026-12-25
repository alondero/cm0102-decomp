#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00858460(s32, s8, u8, u8, u8);
};

s32 T::fn_00858460(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 3) {
        if (a4 > 0 && a4 <= 4) {
            a4 = 1;
        }
        if (a5 > 0 && a5 <= 4) {
            a5 = 4;
        }
        *(s8 *)(v1 + 116) = a4 * 4 - 3;
        *(s8 *)(v1 + 117) = a5 * 4 - 3;
        *(s8 *)(v1 + 115) = a3 * 4 - 3;
        return v1;
    }
    if (a2 < 7) {
        v4 = a4 - 1;
        switch ((s32)v4) {
        case 0:
            a4 = 1;
            break;
        case 1:
            a4 = 5;
            break;
        case 2:
            a4 = 9;
            break;
        case 3:
            a4 = 13;
            break;
        default:
            break;
        }
        v3 = a5 - 1;
        switch ((s32)v3) {
        case 0:
            a5 = 1;
            break;
        case 1:
            a5 = 5;
            break;
        case 2:
            a5 = 9;
            break;
        case 3:
            a5 = 13;
            break;
        }
        v2 = a3 - 1;
        switch ((s32)v2) {
        case 0:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 1;
            return v1;
        case 1:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 5;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 9;
            return v1;
        case 3:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = a5;
            *(s8 *)(v1 + 115) = 13;
            return v1;
        }
    } else {
        if (a2 == 7) {
            switch (a4) {
            case 3:
                a4 = 63;
                break;
            case 1:
                a4 = 59;
                break;
            default:
                break;
            }
            switch (a5) {
            case 3:
                a4 = 63;
                break;
            case 1:
                a4 = 59;
                break;
            }
            switch (a3) {
            case 3:
                *(s8 *)(v1 + 116) = 63;
                *(s8 *)(v1 + 115) = a3;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            case 1:
                break;
            default:
                goto L56_l;
            }
        } else if (a2 == 8) {
            switch (a4) {
            case 2:
                a4 = 63;
                break;
            case 1:
                a4 = 59;
                break;
            default:
                break;
            }
            switch (a5) {
            case 2:
                a4 = 63;
                break;
            case 1:
                a4 = 59;
                break;
            }
            switch (a3) {
            case 1:
                break;
            case 2:
                *(s8 *)(v1 + 116) = 63;
                *(s8 *)(v1 + 115) = a3;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            default:
                goto L56_l;
            }
        } else {
            goto L56_l;
        }
        *(s8 *)(v1 + 116) = 59;
        *(s8 *)(v1 + 115) = a3;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    }
L56_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
