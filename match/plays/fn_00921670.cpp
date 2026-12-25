#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    u32 fn_00921670(s32);
};

#pragma optimize("p", on)
u32 T::fn_00921670(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    v2 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 19);
    v3 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18);
    v1 = -*(s8 *)(self + 238) + 6;
    if (v3 < v1) {
        return (u8)(v2 < v1) - 1;
    }
    return (u8)(v2 < v1);
}
