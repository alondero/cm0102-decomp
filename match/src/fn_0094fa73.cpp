#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094fa47(s32, s32);
extern "C" void fn_00952128(s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_0094fa73(s32 a1, u32 a2)
{
    u8 local_10[12];
    fn_00952128((u32)local_10, (u32)&a2, *(s32 *)&a2, 0, 0, 0, 0);
    return fn_0094fa47((u32)local_10, a1);
}
