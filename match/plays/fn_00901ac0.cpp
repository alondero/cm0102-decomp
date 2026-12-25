#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s8 fn_00901ac0(s32, s8, u8, s8, u8);
};

s8 T::fn_00901ac0(s32 a1, s8 a2, u8 a3, s8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    u32 v6;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 4) {
        a5 = a5 < 3 ? 7 : 46;
        v4 = 1;
        a3 = a3 * 5 - 4;
    } else {
        if (a2 == 4) {
            v6 = a5 - 1;
            switch ((s32)v6) {
            case 0:
            case 1:
                a5 = 1;
                break;
            case 2:
            case 3:
            case 4:
                a5 = 5;
                break;
            default:
                break;
            }
            if (a3 < 3) {
                a3 = 1;
                goto L12_l;
            }
            goto L12_l;
        }
        v4 = a4;
    }
    v3 = v4;
    v2 = v4;
    if (a2 >= 10) {
        if (a2 == 10) {
            if ((s8)v4 != 1) {
                v3 = 11;
            }
            if (a3 != 1) {
                a3 = 11;
            }
            v2 = v3;
            if (a5 != 1) {
                a5 = 11;
                v2 = v3;
            }
        }
        *(s8 *)(v1 + 115) = a3;
        *(s8 *)(v1 + 116) = v2;
        *(s8 *)(v1 + 117) = a5;
        return a2;
    }
L12_l:;
    ;
    *(s8 *)(v1 + 116) = 1;
    v5 = a3 * 5 + 1;
    *(s8 *)(v1 + 117) = a5 * 5 + 1;
    *(s8 *)(v1 + 115) = v5;
    return v5;
}
