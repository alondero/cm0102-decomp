#include "match.h"

extern "C" s32 g_009cf7e8;
extern "C" s32 g_009cf7f8;
extern "C" s32 g_00adadfc;
struct T {
    s32 fn_004a4850(s32);
    s32 fn_00593e10(s32, s8, u8, s8, u8);
};

s32 T::fn_00593e10(s32 a1, s8 a2, u8 a3, s8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 1) {
        *(s8 *)(v1 + 116) = a4 * 2 - 1;
        *(s8 *)(v1 + 115) = a3 * 2 - 1;
        *(s8 *)(v1 + 117) = a5 * 2 - 1;
        return v1;
    }
    if (a2 != 1) {
        if (a2 == 3) {
            v4 = g_009cf7e8;
            if (*(s32 *)*(s32 *)(a1 + 87) == v4) {
                v1 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + v4 * 4) + 8))->fn_004a4850(a1);
                switch ((u8)a4) {
                case 2:
                    v3 = 12;
                    break;
                case 1:
                    v3 = 11;
                    break;
                default:
                    v3 = a4;
                    break;
                }
                a4 = v3;
                switch (a5) {
                case 2:
                    a5 = 12;
                    break;
                case 1:
                    a5 = 11;
                    break;
                default:
                    break;
                }
                switch (a3) {
                case 2:
                    *(s8 *)(v1 + 116) = v3;
                    *(s8 *)(v1 + 115) = 12;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                case 1:
                    *(s8 *)(v1 + 116) = v3;
                    *(s8 *)(v1 + 115) = 11;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                default:
                    ;
                }
            }
        } else if (a2 == 2) {
            if (*(s32 *)*(s32 *)(a1 + 87) == g_009cf7f8) {
                switch ((u8)a4) {
                case 3:
                    v2 = 17;
                    break;
                case 1:
                    v2 = 15;
                    break;
                default:
                    v2 = a4;
                    break;
                }
                a4 = v2;
                switch (a5) {
                case 3:
                    a5 = 17;
                    break;
                case 1:
                    a5 = 15;
                    break;
                default:
                    break;
                }
                switch (a3) {
                case 3:
                    *(s8 *)(v1 + 116) = v2;
                    *(s8 *)(v1 + 115) = 17;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                case 1:
                    *(s8 *)(v1 + 116) = v2;
                    *(s8 *)(v1 + 115) = 15;
                    *(s8 *)(v1 + 117) = a5;
                    return v1;
                default:
                    ;
                }
            } else {
                return v1;
            }
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
