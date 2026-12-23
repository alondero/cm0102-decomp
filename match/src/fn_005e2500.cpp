#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    void fn_005e2500(s32, s8, u8, u8, u8);
};

void T::fn_005e2500(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 2) {
        if (a4 > 0) {
            if (a4 > 3) {
                if (a4 == 4) {
                    a4 = 10;
                }
            } else {
                a4 = 1;
            }
        }
        v3 = a5 - 1;
        switch ((s32)v3) {
        case 0:
        case 1:
            a5 = 5;
            break;
        case 2:
            a5 = 9;
            break;
        case 3:
            a5 = 10;
            break;
        default:
            break;
        }
        v2 = a3 - 1;
        switch ((s32)v2) {
        case 0:
        case 1:
            a3 = 5;
            break;
        case 2:
            a3 = 9;
            break;
        case 3:
            a3 = 10;
            break;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
}
