#include "match.h"

extern "C" s32 g_009cf858;
extern "C" s32 g_00adadfc;
struct T {
    s32 fn_004a4850(s32);
    s32 fn_007cc800(s32, s8, u8, s8, u8);
};

s32 T::fn_007cc800(s32 a1, s8 a2, u8 a3, s8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        if (a4 == 3 || a4 == 4) {
            a4 = 2;
        }
        if (a5 == 3 || a4 == 4) {
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 117) = 5;
            return v1;
        }
    } else if (a2 == 0) {
        v3 = g_009cf858;
        if (*(s32 *)*(s32 *)(a1 + 87) == v3) {
            v1 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + v3 * 4) + 8))->fn_004a4850(a1);
            switch ((u8)a4) {
            case 2:
                v2 = 16;
                break;
            case 1:
                v2 = 12;
                break;
            default:
                v2 = a4;
                break;
            }
            a4 = v2;
            switch (a5) {
            case 2:
                a5 = 16;
                break;
            case 1:
                a5 = 12;
                break;
            default:
                break;
            }
            switch (a3) {
            case 2:
                *(s8 *)(v1 + 116) = v2;
                *(s8 *)(v1 + 115) = 16;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            case 1:
                *(s8 *)(v1 + 116) = v2;
                *(s8 *)(v1 + 115) = 12;
                *(s8 *)(v1 + 117) = a5;
                return v1;
            }
        } else {
            *(s8 *)(v1 + 116) = a4 * 2;
            *(s8 *)(v1 + 115) = a3 * 2;
            *(s8 *)(v1 + 117) = a5 * 2;
            return v1;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
