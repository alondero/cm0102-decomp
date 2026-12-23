#include "match.h"

extern "C" u8 g_00ad9db4[];
extern "C" u8 g_00adab33[];
extern "C" u8 g_00adadf0[];
void fn_0053dba0(s32, s32, s32, s8);
u8 fn_005431e0(s32, s8);
s8 fn_00543280(s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00486620(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    v5 = -1;
    v7 = *(s32 *)a1;
    v6 = *(s32 *)a2;
    v4 = 255;
    if (v7 == 0) {
        return 1;
    }
    if (v6 == 0) {
        return -1;
    }
    if (fn_00543280(*(s32 *)g_00adadf0, v7, *(s8 *)g_00ad9db4) != 0) {
        v4 = fn_005431e0(v7, *(s8 *)g_00ad9db4);
    }
    if (fn_00543280(*(s32 *)g_00adadf0, v6, *(s8 *)g_00ad9db4) != 0) {
        v5 = fn_005431e0(v6, *(s8 *)g_00ad9db4);
    }
    v3 = v5 - v4;
    if (v3 != 0) {
        return v3;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    fn_0053dba0(v2, (u32)local_c8, 200, *(s8 *)g_00adab33);
    fn_0053dba0(v1, (u32)local_190, 200, *(s8 *)g_00adab33);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
