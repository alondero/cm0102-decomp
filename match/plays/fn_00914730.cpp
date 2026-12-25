#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00914730(s32, s8, u8, u8, u8);
};

s32 T::fn_00914730(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    s8 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 >= -1) {
        if (a2 < 9) {
            v14 = a4 - 1;
            switch ((s32)v14) {
            case 0:
                v5 = 1;
                break;
            case 1:
                v5 = 11;
                break;
            case 2:
                v5 = 21;
                break;
            case 3:
                v5 = 31;
                break;
            default:
                v5 = (s8)a4;
                break;
            }
            a4 = v5;
            v11 = v5;
            v13 = a5 - 1;
            switch ((s32)v13) {
            case 0:
                v3 = 9;
                break;
            case 1:
                v3 = 11;
                break;
            case 2:
                v3 = 21;
                break;
            case 3:
                v3 = 31;
                break;
            default:
                v3 = a5;
                break;
            }
            v2 = v3;
            a5 = v3;
            v12 = a3 - 1;
            switch ((s32)v12) {
            case 0:
                break;
            case 1:
                *(s8 *)(v1 + 116) = v5;
                *(s8 *)(v1 + 115) = 11;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 2:
                *(s8 *)(v1 + 116) = v5;
                *(s8 *)(v1 + 115) = 21;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 3:
                *(s8 *)(v1 + 116) = v5;
                *(s8 *)(v1 + 115) = 31;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            default:
                goto L67_l;
            }
        } else {
            v7 = 11;
            if (a2 < 11) {
                v10 = a4 - 1;
                switch ((s32)v10) {
                case 0:
                case 1:
                    v4 = 1;
                    break;
                case 2:
                    v4 = 5;
                    break;
                case 3:
                    v4 = 7;
                    break;
                case 4:
                    v4 = 9;
                    break;
                default:
                    v4 = (s8)a4;
                    break;
                }
                a4 = v4;
                v11 = v4;
                v9 = a5 - 1;
                switch ((s32)v9) {
                case 0:
                case 1:
                    a5 = 4;
                    break;
                case 2:
                    a5 = 5;
                    break;
                case 3:
                    a5 = 7;
                    break;
                case 4:
                    a5 = 9;
                    break;
                default:
                    break;
                }
                v8 = a3 - 1;
                v2 = a5;
                switch ((s32)v8) {
                case 4:
                    break;
                case 0:
                case 1:
                    *(s8 *)(v1 + 116) = v4;
                    *(s8 *)(v1 + 115) = 4;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                case 2:
                    *(s8 *)(v1 + 116) = v4;
                    *(s8 *)(v1 + 115) = 5;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                case 3:
                    *(s8 *)(v1 + 116) = v4;
                    *(s8 *)(v1 + 115) = 7;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                default:
                    goto L67_l;
                }
            } else {
                goto L43_l;
            }
        }
        *(s8 *)(v1 + 116) = v11;
        *(s8 *)(v1 + 115) = 9;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    }
    v7 = 11;
L43_l:;
    ;
    if (a2 == v7) {
        v6 = *(s8 *)(self + 238);
        if (v6 == 0) {
            a4 = 1;
            if (a5 < 4) {
                a5 = 1;
            }
            if (a3 < 4) {
                *(s8 *)(v1 + 116) = 1;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            }
            goto L68_l;
        }
        if (v6 == 1) {
            if (a4 < 4) {
                a4 = v6;
            }
            if (a5 < 3) {
                a5 = 1;
            }
            if (a3 < 3) {
                *(s8 *)(v1 + 116) = a4;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            }
            goto L68_l;
        }
        if (v6 == 2) {
            if (a4 < 3) {
                a4 = 1;
            }
            if (a5 < 2) {
                a5 = 1;
            }
            if (a3 < 2) {
                *(s8 *)(v1 + 116) = a4;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            }
            goto L68_l;
        }
        if (a4 < 2) {
            a4 = 1;
        }
    }
    v2 = a5;
L67_l:;
    ;
    a5 = v2;
L68_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
