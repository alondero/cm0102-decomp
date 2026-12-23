#include "match.h"

struct T {
    void fn_00767ee0(s32, s32);
    void fn_007683a0(s32, s32);
};

void T::fn_007683a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 10);
    if (v1 != 0) {
        ((T *)v1)->fn_00767ee0(a1, a2);
    }
}
