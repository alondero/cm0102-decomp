#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_0091b510(s32, s8, u8, s8, u8);
};

s32 T::fn_0091b510(s32 a1, s8 a2, u8 a3, s8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 <= *(s8 *)(self + 255)) {
        v9 = (u8)a4 - 1;
        switch ((s32)v9) {
        case 0:
            v5 = 1;
            break;
        case 1:
            v5 = 10;
            break;
        case 2:
            v5 = 19;
            break;
        case 3:
            v5 = 28;
            break;
        case 4:
            v5 = 37;
            break;
        case 5:
            v5 = 46;
            break;
        default:
            v5 = a4;
            break;
        }
        a4 = v5;
        v6 = v5;
        v8 = a5 - 1;
        switch ((s32)v8) {
        case 0:
            v3 = 1;
            break;
        case 1:
            v3 = 16;
            break;
        case 2:
            v3 = 19;
            break;
        case 3:
            v3 = 28;
            break;
        case 4:
            v3 = 37;
            break;
        case 5:
            v3 = 46;
            break;
        default:
            v3 = a5;
            break;
        }
        v2 = v3;
        a5 = v3;
        v7 = a3 - 1;
        switch ((s32)v7) {
        case 0:
            *(s8 *)(v1 + 116) = v5;
            *(s8 *)(v1 + 115) = 1;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = v5;
            *(s8 *)(v1 + 115) = 19;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        case 3:
            *(s8 *)(v1 + 116) = v5;
            *(s8 *)(v1 + 115) = 28;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        case 4:
            *(s8 *)(v1 + 116) = v5;
            *(s8 *)(v1 + 115) = 37;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        case 5:
            *(s8 *)(v1 + 116) = v5;
            *(s8 *)(v1 + 115) = 46;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        case 1:
            break;
        default:
            goto L42_l;
        }
    } else if (a2 == *(s8 *)(self + 257)) {
        switch ((u8)a4) {
        case 2:
            v4 = 16;
            break;
        case 1:
            v4 = 11;
            break;
        default:
            v4 = a4;
            break;
        }
        a4 = v4;
        v6 = v4;
        switch (a5) {
        case 2:
            a5 = 16;
            break;
        case 1:
            a5 = 11;
            break;
        default:
            break;
        }
        if (a3 != 1) {
            v2 = a5;
            if (a3 != 2) {
                goto L42_l;
            }
        } else {
            *(s8 *)(v1 + 116) = v4;
            *(s8 *)(v1 + 115) = 11;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    } else {
        v2 = a5;
        goto L42_l;
    }
    *(s8 *)(v1 + 116) = v6;
    *(s8 *)(v1 + 115) = 16;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L42_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = v2;
    return v1;
}
