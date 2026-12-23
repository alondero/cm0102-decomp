#include "match.h"

struct T {
    void fn_005621f0(s32, s32);
    void fn_00803390(s32, s32);
};

void T::fn_00803390(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    ((T *)*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044))->fn_005621f0(a1, a2);
}
