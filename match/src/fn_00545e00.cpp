#include "match.h"

extern "C" u8 g_00ae232b[];
void fn_00616f20(s8, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00545e00(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    fn_00616f20(*(s8 *)a1, (u32)local_c8, 200, *(s8 *)g_00ae232b);
    fn_00616f20(*(s8 *)a2, (u32)local_190, 200, *(s8 *)g_00ae232b);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
