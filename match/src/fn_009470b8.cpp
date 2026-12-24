#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094d006(s32, s32, s32);

extern "C" u32 fn_009470b8(s32 a1, s32 a2, s32 a3)
{
    return fn_0094d006(a1, a2, (u32)&a3);
}
