#include "match.h"

struct T {
    u32 fn_007165b0(s32);
};

#pragma optimize("p", on)
u32 T::fn_007165b0(s32 a1)
{
    s32 self = (s32)this;
    if (a1 != 0 && a1 == *(s32 *)(self + 422)) {
        return (s32)((*(float *)(self + 418) * 0.01 + 0.75) * (double)(*(s8 *)(self + 255) + 5) * 2.5);
    }
    return (s32)(((*(float *)(self + 418) * 0.01 + 0.75) * (double)*(s8 *)(self + 255) + 5.0) * 0.5);
}
