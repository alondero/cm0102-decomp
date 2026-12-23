#include "match.h"

struct T {
    void fn_00433cf0(s32, s8, s8, u8, u8);
    s32 fn_004a4850(s32);
};

void T::fn_00433cf0(s32 a1, s8 a2, s8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 == -1) {
        if (a4 < 9) a4 = 1;
        if (a5 < 9) a5 = 5;
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
}
