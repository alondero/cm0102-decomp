#include "match.h"

extern "C" s32 g_009cf568;
extern "C" s32 g_00adadfc;
struct T {
    s32 fn_004a4850(s32);
    u32 fn_005f73d0(s32, s8, u8, u8, u8);
};

u32 T::fn_005f73d0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    v4 = -1;
    v3 = -1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    v7 = *(s16 *)(self + 62);
    v5 = 0;
    if (v7 > 0) {
        v6 = *(s32 *)(self + 177);
        do {
            if (*(s32 *)(v5 * 59 + v6) == a1) {
                v4 = *(s8 *)(v6 + v5 * 59 + 55);
                break;
            }
            v5 = v5 + 1;
        } while (v5 < v7);
        v3 = v4;
    }
    if (a2 == -1) {
        if (v3 != 1) {
            if (a4 >= 2 && a4 <= 7) {
                a4 = 2;
            }
            if (a5 >= 2 && a5 <= 7) {
                *(s8 *)(v1 + 116) = a4;
                *(s8 *)(v1 + 115) = a3;
                *(s8 *)(v1 + 117) = 7;
                return v1;
            }
        } else {
            return v1;
        }
    } else if (a2 == 4 || a2 == 5) {
        v2 = g_009cf568;
        if (*(s32 *)*(s32 *)(a1 + 87) == v2) {
            v1 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + v2 * 4) + 8))->fn_004a4850(a1);
            if (a4 != 1) {
                if (a4 > 1 && a4 <= 4) {
                    a4 = 18;
                }
            } else {
                a4 = 15;
            }
            if (a5 != 1) {
                if (a5 > 1 && a5 <= 4) {
                    a5 = 18;
                }
            } else {
                a5 = 15;
            }
            if (a3 != 1) {
                if (a3 > 1 && a3 <= 4) {
                    *(s8 *)(v1 + 116) = a4;
                    *(s8 *)(v1 + 115) = 18;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                }
                goto L36_l;
            }
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 15;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
        *(s8 *)(v1 + 116) = a4 + 1;
        *(s8 *)(v1 + 115) = a3 + 1;
        *(s8 *)(v1 + 117) = a5 + 1;
        return v1;
    }
L36_l:;
    ;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
