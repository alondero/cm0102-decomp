#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_00918040(s32, s8, u8, u8, u8);
};

s32 T::fn_00918040(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    s8 v8;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 != -1) {
        if (a2 == 0) {
            if (*(s8 *)(self + 188) < 2) {
                goto L1_l;
            }
        } else if (a2 < 4 && *(s8 *)(self + 188) < 2) {
            goto L11_l;
        }
        if (a2 >= 3 || *(s8 *)(self + 188) != 2) {
            if (a2 == 4) {
                if (*(s8 *)(self + 188) < 2) {
                    goto L34_l;
                }
            } else if (a2 == 3 && *(s8 *)(self + 188) == 2) {
                goto L34_l;
            }
            goto L31_l;
        L34_l:;
            ;
            v3 = -*(s8 *)(self + 186) + 3;
            if (a4 > v3) {
            } else {
                a4 = 1;
            }
            v2 = 1;
            if (a5 > v3) {
                v2 = a5;
            }
            a5 = v2;
            if (a3 <= v3) {
                *(s8 *)(v1 + 116) = a4;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = v2;
                return v1;
            }
            goto L31_l;
        }
    L11_l:;
        ;
        v7 = a4 - 1;
        switch ((s32)v7) {
        case 0:
        case 1:
            a4 = 1;
            break;
        case 2:
            a4 = 7;
            break;
        case 3:
            a4 = 10;
            break;
        default:
            break;
        }
        v6 = a5 - 1;
        switch ((s32)v6) {
        case 0:
        case 1:
            v4 = 6;
            break;
        case 2:
            v4 = 7;
            break;
        case 3:
            v4 = 10;
            break;
        default:
            v4 = a5;
            break;
        }
        a5 = v4;
        v5 = a3 - 1;
        switch ((s32)v5) {
        case 0:
        case 1:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 6;
            *(s8 *)(v1 + 117) = v4;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 7;
            *(s8 *)(v1 + 117) = v4;
            return v1;
        case 3:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 10;
            *(s8 *)(v1 + 117) = v4;
            return v1;
        }
    L31_l:;
        ;
        *(s8 *)(v1 + 116) = a4;
        *(s8 *)(v1 + 115) = a3;
        *(s8 *)(v1 + 117) = a5;
        return v1;
    }
L1_l:;
    ;
    v8 = 13;
    switch (a4) {
    case 1:
        v8 = 1;
        break;
    }
    *(s8 *)(v1 + 116) = v8;
    *(s8 *)(v1 + 115) = 13;
    *(s8 *)(v1 + 117) = 13;
    return v1;
}
