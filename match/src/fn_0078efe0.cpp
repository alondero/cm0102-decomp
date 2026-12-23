#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    void fn_0078efe0(s32, s32, s8, s8, s8);
};

void T::fn_0078efe0(s32 a1, s32 a2, s8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a4 == 9) {
        a4 = 8;
    }
    if (a5 == 9) {
        a5 = 10;
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
}
