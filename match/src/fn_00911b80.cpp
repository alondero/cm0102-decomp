#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    s32 fn_00911b80(s32);
};

s32 T::fn_00911b80(s32 a1)
{
    s32 self = (s32)this;
    return (s8)((s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18) - 1) != 0 ? -3 : -2;
}
