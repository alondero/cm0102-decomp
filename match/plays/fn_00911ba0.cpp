#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    u32 fn_00911ba0(s32);
};

#pragma optimize("p", on)
u32 T::fn_00911ba0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = (s8)(s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 19);
    if ((s8)(s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18) != 1) {
        return (u8)(v1 == 1);
    }
    return 255;
}
