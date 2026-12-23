#include "match.h"

s32 __stdcall fn_00944c10(s32, s32, s32, s32, s32, s32, s32);

s8 fn_0084c7f0()
{
    s32 local_1c;
    s32 local_18;
    u8 local_14[20];
    if (fn_00944c10(2, 0, 5, (u32)local_14, 20, (u32)&local_18, (u32)&local_1c) != 0) {
        return *(u32 *)&local_1c > 0;
    }
    return 0;
}
