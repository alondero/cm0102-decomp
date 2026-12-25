#include "match.h"

struct T {
    s64 fn_004a4850(s32);
    s8 fn_00586c00(s32, s8, u8, u8, u8);
};

s8 T::fn_00586c00(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s64 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        v10 = a4 - 1;
        switch ((s32)v10) {
        case 0:
            a4 = 1;
            break;
        case 16:
            a4 = 33;
            break;
        case 32:
            a4 = 49;
            break;
        case 46:
            a4 = 63;
            break;
        default:
            break;
        }
        v9 = a5 - 1;
        switch ((s32)v9) {
        case 0:
            a5 = 25;
            break;
        case 16:
            a5 = 33;
            break;
        case 32:
            a5 = 49;
            break;
        case 46:
            a5 = 63;
            break;
        default:
            break;
        }
        v8 = a3 - 1;
        switch ((s32)v8) {
        case 0:
            break;
        case 16:
            *(s8 *)((s32)v1 + 116) = a4;
            *(s8 *)((s32)v1 + 115) = 33;
            *(s8 *)((s32)v1 + 117) = a5;
            return a4;
        case 32:
            *(s8 *)((s32)v1 + 116) = a4;
            *(s8 *)((s32)v1 + 115) = 49;
            *(s8 *)((s32)v1 + 117) = a5;
            return a4;
        case 46:
            *(s8 *)((s32)v1 + 116) = a4;
            *(s8 *)((s32)v1 + 115) = 63;
            *(s8 *)((s32)v1 + 117) = a5;
            return a4;
        default:
            goto L56_l;
        }
    } else {
        if (a2 < 8) {
            v7 = a4 - 1;
            switch ((s32)v7) {
            case 0:
            case 1:
                a4 = 1;
                break;
            case 2:
                a4 = 17;
                break;
            case 3:
                a4 = 25;
                break;
            default:
                break;
            }
            v6 = a5 - 1;
            switch ((s32)v6) {
            case 0:
            case 1:
                a5 = 13;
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
            v5 = a3 - 1;
            switch ((s32)v5) {
            case 3:
                goto L17_l;
            case 0:
            case 1:
                break;
            case 2:
                *(s8 *)((s32)v1 + 116) = a4;
                *(s8 *)((s32)v1 + 115) = 17;
                *(s8 *)((s32)v1 + 117) = a5;
                return a4;
            default:
                goto L56_l;
            }
        } else if (a2 < 12) {
            v4 = a4 - 1;
            switch ((s32)v4) {
            case 0:
            case 1:
                a4 = 1;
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
            case 1:
                a5 = 7;
                break;
            case 2:
                a5 = 9;
                break;
            case 3:
                a5 = 13;
                break;
            default:
                break;
            }
            v2 = a3 - 1;
            switch ((s32)v2) {
            case 0:
            case 1:
                break;
            case 2:
                *(s8 *)((s32)v1 + 116) = a4;
                *(s8 *)((s32)v1 + 115) = 9;
                *(s8 *)((s32)v1 + 117) = a5;
                return a4;
            case 3:
                *(s8 *)((s32)v1 + 116) = a4;
                *(s8 *)((s32)v1 + 115) = 13;
                *(s8 *)((s32)v1 + 117) = a5;
                return a4;
            default:
                goto L56_l;
            }
        } else {
            goto L56_l;
        }
        *(s8 *)((s32)v1 + 116) = a4;
        *(s8 *)((s32)v1 + 115) = 1;
        *(s8 *)((s32)v1 + 117) = a5;
        return a4;
    }
L17_l:;
    ;
    *(s8 *)((s32)v1 + 116) = a4;
    *(s8 *)((s32)v1 + 115) = 25;
    *(s8 *)((s32)v1 + 117) = a5;
    return a4;
L56_l:;
    ;
    *(s8 *)((s32)v1 + 116) = a4;
    *(s8 *)((s32)v1 + 115) = a3;
    *(s8 *)((s32)v1 + 117) = a5;
    return a4;
}
