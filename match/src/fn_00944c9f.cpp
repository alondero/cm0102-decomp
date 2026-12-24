#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_00947b52(s32, s32);
extern "C" s32 fn_00947c67(s32, s32, s32);

extern "C" s32 fn_00944c9f(s32 a1, s32 a2, s32 a3)
{
    u8 local_24[32];
    s32 v1;
    s32 v2;
    *(s32 *)(local_24 + 8) = a1;
    *(s32 *)local_24 = a1;
    *(s32 *)(local_24 + 12) = 66;
    *(s32 *)(local_24 + 4) = 0x7fffffff;
    v1 = fn_00947c67((u32)local_24, a2, (u32)&a3);
    v2 = *(s32 *)(local_24 + 4) -= 1;
    if (v2 >= 0) {
        *(s8 *)*(s32 *)local_24 = 0;
    } else {
        fn_00947b52(0, (u32)local_24);
    }
    return v1;
}
