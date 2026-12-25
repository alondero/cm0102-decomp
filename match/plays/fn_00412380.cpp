#include "match.h"

struct T {
    s32 fn_00412380(s32, s8, u8, u8, u8);
    s32 fn_004a4850(s32);
};

s32 T::fn_00412380(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        if (a4 > 0) {
            if (a4 > 2) {
                if (a4 == 3) {
                    a4 = 9;
                }
            } else {
                a4 = 1;
            }
        }
        if (a5 > 0) {
            if (a5 > 2) {
                if (a5 == 3) {
                    a5 = 9;
                }
            } else {
                a5 = 7;
            }
        }
        if (a3 > 0) {
            if (a3 > 2) {
                if (a3 == 3) {
                    *(s8 *)(v1 + 116) = a4;
                    *(s8 *)(v1 + 115) = 9;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                }
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    } else {
        if (a2 < 1) {
            v10 = a4 - 1;
            switch ((s32)v10) {
            case 0:
            case 1:
                v5 = 1;
                break;
            case 2:
                v5 = 5;
                break;
            case 3:
                v5 = 7;
                break;
            default:
                v5 = (s8)a4;
                break;
            }
            v4 = v5;
            v7 = v5;
            a4 = v5;
            v9 = a5 - 1;
            switch ((s32)v9) {
            case 0:
            case 1:
                v3 = 3;
                break;
            case 2:
                v3 = 5;
                break;
            case 3:
                v3 = 7;
                break;
            default:
                v3 = a5;
                break;
            }
            v2 = v3;
            v6 = v3;
            a5 = v3;
            v8 = a3 - 1;
            if (v8 <= 3) {
                a5 = v6;
                a4 = v7;
                switch ((s32)v8) {
                case 0:
                case 1:
                    goto L30_l;
                case 2:
                    *(s8 *)(v1 + 116) = v5;
                    *(s8 *)(v1 + 115) = 5;
                    *(s8 *)(v1 + 117) = v3;
                    return v1;
                case 3:
                    *(s8 *)(v1 + 116) = v5;
                    *(s8 *)(v1 + 115) = 7;
                    *(s8 *)(v1 + 117) = v3;
                    return v1;
                }
            }
        } else {
            v4 = a4;
            v2 = a5;
        }
        a5 = v2;
        a4 = v4;
        goto L35_l;
    }
L30_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = 1;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L35_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
