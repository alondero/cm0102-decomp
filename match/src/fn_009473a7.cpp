#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967190[];
extern "C" s32 fn_009471cd(s32);

extern "C" u32 fn_009473a7()
{
    u8 local_108[260];
    s32 v1;
    v1 = 0;
    v1 = 0;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967190)(260, (u32)local_108) != 0 && *(s8 *)(local_108 + 1) == 58) {
        v1 = fn_009471cd(*(u8 *)local_108) - 64;
    }
    return v1;
}
