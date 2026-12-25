#include "match.h"

struct T {
    s8 fn_0040a240(s32, s8, u8, s8, s8);
    s32 fn_004a4850(s32);
};

s8 T::fn_0040a240(s32 a1, s8 a2, u8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    s16 v4;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 >= 0) {
        if (a2 < 3) {
            v4 = a5 * 3;
            *(s8 *)(v1 + 115) = a3 * 3;
            *(s8 *)(v1 + 116) = a4 * 3;
            *(s8 *)(v1 + 117) = v4;
            return v4;
        }
        if (a2 == 3) {
            a4 = 1;
            v3 = (u8)a5 - 1;
            switch ((s32)v3) {
            case 0:
                a5 = 1;
                break;
            case 1:
                a5 = 2;
                break;
            case 2:
                a5 = 5;
                break;
            case 3:
                a5 = 8;
                break;
            default:
                break;
            }
            v2 = a3 - 1;
            switch ((s32)v2) {
            case 0:
                *(s8 *)(v1 + 116) = 1;
                *(s8 *)(v1 + 115) = 1;
                *(s8 *)(v1 + 117) = a5;
                return a5;
            case 1:
                *(s8 *)(v1 + 116) = 1;
                *(s8 *)(v1 + 115) = 2;
                *(s8 *)(v1 + 117) = a5;
                return a5;
            case 2:
                *(s8 *)(v1 + 116) = 1;
                *(s8 *)(v1 + 115) = 5;
                *(s8 *)(v1 + 117) = a5;
                return a5;
            case 3:
                *(s8 *)(v1 + 116) = 1;
                *(s8 *)(v1 + 115) = 8;
                *(s8 *)(v1 + 117) = a5;
                return a5;
            default:
                ;
            }
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return a5;
}
