#include "match.h"

struct T {
    s32 fn_0042e100(s32, s8, s8, u8, u8);
    s32 fn_004a4850(s32);
};

s32 T::fn_0042e100(s32 a1, s8 a2, s8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 7) {
        v14 = (u8)a3 - 1;
        switch ((s32)v14) {
        case 0:
        case 1:
            v5 = 1;
            break;
        case 2:
            v5 = 17;
            break;
        case 3:
            v5 = 25;
            break;
        case 4:
            v5 = 33;
            break;
        case 5:
            v5 = 41;
            break;
        case 6:
            v5 = 49;
            break;
        default:
            v5 = a3;
            break;
        }
        a3 = v5;
        v11 = v5;
        v10 = v5;
        v13 = a5 - 1;
        switch ((s32)v13) {
        case 0:
        case 1:
            v3 = 9;
            break;
        case 2:
            v3 = 17;
            break;
        case 3:
            v3 = 25;
            break;
        case 4:
            v3 = 33;
            break;
        case 5:
            v3 = 41;
            break;
        case 6:
            v3 = 49;
            break;
        default:
            v3 = a5;
            break;
        }
        v2 = v3;
        v9 = v3;
        a5 = v3;
        v12 = a4 - 1;
        if (v12 <= 6) {
            a5 = v9;
            v10 = v11;
            switch ((s32)v12) {
            case 0:
            case 1:
                break;
            case 2:
                *(s8 *)(v1 + 115) = v5;
                *(s8 *)(v1 + 116) = 17;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 3:
                *(s8 *)(v1 + 115) = v5;
                *(s8 *)(v1 + 116) = 25;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 4:
                *(s8 *)(v1 + 115) = v5;
                *(s8 *)(v1 + 116) = 33;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 5:
                *(s8 *)(v1 + 115) = v5;
                *(s8 *)(v1 + 116) = 41;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            case 6:
                *(s8 *)(v1 + 115) = v5;
                *(s8 *)(v1 + 116) = 49;
                *(s8 *)(v1 + 117) = v3;
                return v1;
            }
        } else {
            goto L50_l;
        }
    } else {
        if (a2 == 1) {
            *(s8 *)(v1 + 115) = (s8)(a3 - 1) != 0 ? 9 : 5;
            *(s8 *)(v1 + 117) = (s8)(a5 - 1) != 0 ? 9 : 5;
            *(s8 *)(v1 + 116) = (s8)(a4 - 1) != 0 ? 9 : 1;
            return v1;
        }
        if (a2 < 4) {
            v8 = (u8)a3 - 1;
            switch ((s32)v8) {
            case 0:
                v4 = 1;
                break;
            case 1:
                v4 = 3;
                break;
            case 2:
                v4 = 5;
                break;
            case 3:
                v4 = 7;
                break;
            default:
                v4 = a3;
                break;
            }
            a3 = v4;
            v10 = v4;
            v7 = a5 - 1;
            switch ((s32)v7) {
            case 0:
                a5 = 2;
                break;
            case 1:
                a5 = 3;
                break;
            case 2:
                a5 = 5;
                break;
            case 3:
                a5 = 7;
                break;
            default:
                break;
            }
            v6 = a4 - 1;
            v2 = a5;
            switch ((s32)v6) {
            case 0:
                break;
            case 1:
                *(s8 *)(v1 + 115) = v4;
                *(s8 *)(v1 + 116) = 3;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            case 2:
                *(s8 *)(v1 + 115) = v4;
                *(s8 *)(v1 + 116) = 5;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            case 3:
                *(s8 *)(v1 + 115) = v4;
                *(s8 *)(v1 + 116) = 7;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            default:
                goto L50_l;
            }
        } else {
            v2 = a5;
            goto L50_l;
        }
    }
    *(s8 *)(v1 + 115) = v10;
    *(s8 *)(v1 + 116) = 1;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L50_l:;
    ;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = v2;
    return v1;
}
