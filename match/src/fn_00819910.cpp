#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, u8);
void fn_0090c1d0(s32, s32, s32, s32);

void fn_00819910(s32 a1, s32 a2)
{
    s32 early_1;
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    v1 = *(s32 *)(a2 + 12);
    early_1 = *(s32 *)g_00ae23bc + v1 * 110;
    fn_0053dba0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, (u32)local_c8, 200, 3);
    fn_0053dba0(early_1, (u32)local_190, 200, 3);
    fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
