#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3008[];
extern "C" s32 fn_00944e58(s32, s32);

extern "C" u32 fn_00944e46(s32 a1)
{
    return fn_00944e58(a1, *(s32 *)g_00de3008);
}
