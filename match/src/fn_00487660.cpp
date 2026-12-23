#include "match.h"

extern "C" u8 g_00adab33[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);

inline s32 by_name(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v6 = *(s32 *)a1;
    s32 v4 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    fn_0053dba0(v6, (u32)local_c8, 200, *(s8 *)g_00adab33);
    fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)g_00adab33);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}

s32 fn_00487660(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    v6 = *(s32 *)a1;
    v4 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v4 == 0) {
        return -1;
    }
    v5 = *(s8 *)(v6 + 40);
    v3 = *(s8 *)(v4 + 40);
    if (v5 == 12) {
        v5 = 5;
    }
    if (v3 == 12) {
        v3 = 5;
    }
    v2 = v5 - v3;
    if (v2 == 0) {
        return by_name(a1, a2);
    }
    return v2;
}
