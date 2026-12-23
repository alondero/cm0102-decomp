#include "match.h"

extern "C" u8 g_00ad9cb8[];
s64 fn_004426e0(s64, s32);
struct T {
    s64 fn_0043f460(s32);
};

s64 T::fn_0043f460(s32 a1)
{
    s32 self = (s32)this;
    s64 v1;
    s64 v2;
    v1 = (s64)((float)*(s32 *)self * *(double *)g_00ad9cb8);
    if ((s8)(a1 & 32) == 0) {
        v2 = fn_004426e0(v1, a1);
        return (v2 / 2 + v1) / v2 * v2;
    }
    return v1;
}
