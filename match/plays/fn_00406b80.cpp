#include "match.h"

struct T {
    s32 fn_00406b80(s32, s8, u8, u8, u8);
    s32 fn_004a4850(s32);
};

s32 T::fn_00406b80(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 != -1 && a2 != 0 && a2 != 1) {
    } else {
        if (a4 >= 18) {
            a4 = 18;
        }
        if (a5 >= 18) {
            a5 = 18;
        }
        if (a3 >= 18) {
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 18;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
