#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967188[];
extern "C" u8 g_0096718c[];
extern "C" s32 fn_0094c490(s32, s32, s32, s32, s32, s32, s32);

extern "C" s32 fn_0094697c(s32 a1)
{
    u8 local_1c[16];
    u8 local_c[8];
    if ((*(s32 *)a1 != 0 || *(s32 *)(a1 + 4) != 0) && (*(s32 (__stdcall **)(s32, s32))g_0096718c)(a1, (u32)local_c) != 0 && (*(s32 (__stdcall **)(s32, s32))g_00967188)((u32)local_c, (u32)local_1c) != 0) {
        return fn_0094c490(*(u16 *)local_1c, *(u16 *)(local_1c + 2), *(u16 *)(local_1c + 6), *(u16 *)(local_1c + 8), *(u16 *)(local_1c + 10), *(u16 *)(local_1c + 12), -1);
    }
    return -1;
}
