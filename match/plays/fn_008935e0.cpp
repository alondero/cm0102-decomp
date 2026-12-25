#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s8 fn_008935e0(s32, s8, u8, u8, u8);
};

s8 T::fn_008935e0(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 5) {
        a4 = a4 * 5 - 4;
        a5 = a5 * 5 - 4;
        a3 = a3 * 5 - 4;
    }
    if (a2 != 5 && a2 == 6) {
        switch (a4) {
        case 13:
            a4 = 67;
            break;
        case 7:
            a4 = 61;
            break;
        case 1:
            a4 = 55;
            break;
        }
        switch (a5) {
        case 13:
            a5 = 67;
            break;
        case 7:
            a5 = 61;
            break;
        case 1:
            a5 = 55;
            break;
        }
        switch (a3) {
        case 13:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 67;
            *(s8 *)(v1 + 117) = a5;
            return 67;
        case 7:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 61;
            *(s8 *)(v1 + 117) = a5;
            return 61;
        case 1:
            a3 = 55;
            break;
        }
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
    return a3;
}
