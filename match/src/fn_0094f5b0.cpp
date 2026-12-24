#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094f57b(s32, s32);

extern "C" u32 fn_0094f5b0(s32 a1, s32 a2)
{
    return fn_0094f57b(a1, a2 & 0xfff7ffffu);
}
