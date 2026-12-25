#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    s16 fn_00921630(s32);
};

#pragma optimize("p", on)
s16 T::fn_00921630(s32 a1)
{
    s32 self = (s32)this;
    return (s8)(s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18) < -*(s8 *)(self + 238) + 6 ? -2 : -3;
}
