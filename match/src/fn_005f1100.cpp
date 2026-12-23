#include "match.h"

extern "C" u8 g_00b5deb8[];
void fn_005f07c0(s8, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_005f1100(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s8 v1;
    s8 v2;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v2 = *(s8 *)a1;
    v1 = *(s8 *)a2;
    if (v2 == 0) {
        if (v1 != 0) {
            return -1;
        }
    } else {
        if (v1 == 0) {
            return 1;
        }
    }
    fn_005f07c0(v2, (u32)local_c8, 200, *(s32 *)g_00b5deb8);
    fn_005f07c0(v1, (u32)local_190, 200, *(s32 *)g_00b5deb8);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
