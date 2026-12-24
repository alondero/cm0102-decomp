#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_009488e0(s32);
extern "C" s32 fn_0094d006(s32, s32, s32);

extern "C" s32 fn_00946fd8(s32 a1, s32 a2, s32 a3)
{
    u8 local_24[32];
    *(s32 *)(local_24 + 12) = 73;
    *(s32 *)(local_24 + 8) = a1;
    *(s32 *)local_24 = a1;
    *(s32 *)(local_24 + 4) = fn_009488e0(a1);
    return fn_0094d006((u32)local_24, a2, (u32)&a3);
}
