#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094d006(s32, s32, s32);

extern "C" u32 fn_009470b8(s32 value, s32 value_2, s32 value_3)
{
    return fn_0094d006(value, value_2, (u32)&value_3);
}
