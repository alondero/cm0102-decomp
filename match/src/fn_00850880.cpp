#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    void fn_00850880(s32, s32, s8, s8, s8);
};

void T::fn_00850880(s32 a1, s32 a2, s8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a4 == 17 || a4 == 18) {
        a4 = 16;
    }
    if (a5 == 17 || a5 == 18) {
        a5 = 19;
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
}
