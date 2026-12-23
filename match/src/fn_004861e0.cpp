#include "match.h"

extern "C" u8 g_00adab33[];
extern "C" u8 g_00ae2d0c[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);

inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v4 = *(s32 *)a1;
    s32 v3 = *(s32 *)a2;
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 0) {
        return -1;
    }
    fn_0053dba0(v4, (u32)local_c8, 200, *(s8 *)g_00adab33);
    fn_0053dba0(v3, (u32)local_190, 200, *(s8 *)g_00adab33);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 fn_004861e0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)a1;
    v3 = *(s32 *)a2;
    if (v4 == 0) {
        return 1;
    }
    if (v3 == 0) {
        return -1;
    }
    v2 = *(u8 *)(*(s32 *)v4 * 79 + *(s32 *)g_00ae2d0c + 10) - *(u8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 10);
    if (v2 == 0) {
        return by_name(a1, a2);
    }
    return v2;
}
