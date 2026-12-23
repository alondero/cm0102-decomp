#include "match.h"

extern "C" u8 g_00ad9cb8[];
s64 fn_004426e0(s64, s32);
struct T {
    u32 fn_0043f4e0(s32);
};

u32 T::fn_0043f4e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s64 v2;
    s64 v3;
    v2 = (s64)((float)*(s32 *)self * *(double *)g_00ad9cb8);
    if ((s8)(a1 & 32) == 0) {
        v3 = fn_004426e0(v2, a1);
        v2 = (v3 / 2 + v2) / v3 * v3;
    }
    v1 = (s32)((double)(fn_004426e0(v2 + 1, a1) + v2) / *(double *)g_00ad9cb8);
    *(s32 *)self = v1;
    return v1;
}
