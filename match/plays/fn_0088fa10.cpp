#include "match.h"

extern "C" s32 g_009cf5ec;
extern "C" s32 g_00adadfc;
struct T {
    s32 fn_004a4850(s32);
    s32 fn_0088fa10(s32, s8, u8, u8, u8);
};

s32 T::fn_0088fa10(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        if (a4 == 3) {
            a4 = 1;
        }
        if (a5 == 3) {
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    } else if (a2 == 0) {
        v2 = g_009cf5ec;
        if (*(s32 *)*(s32 *)(a1 + 87) == v2) {
            v1 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + v2 * 4) + 8))->fn_004a4850(a1);
            switch (a4) {
            case 2:
                *(s8 *)(v1 + 116) = 13;
                break;
            case 1:
                *(s8 *)(v1 + 116) = 10;
                break;
            }
            switch (a5) {
            case 2:
                *(s8 *)(v1 + 117) = 13;
                break;
            case 1:
                *(s8 *)(v1 + 117) = 10;
                break;
            }
            switch (a3) {
            case 2:
                *(s8 *)(v1 + 115) = 13;
                break;
            case 1:
                *(s8 *)(v1 + 115) = 10;
                break;
            }
        } else {
            *(s8 *)(v1 + 116) = a4 * 2 - 1;
            *(s8 *)(v1 + 115) = a3 * 2 - 1;
            *(s8 *)(v1 + 117) = a5 * 2 - 1;
            return v1;
        }
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
