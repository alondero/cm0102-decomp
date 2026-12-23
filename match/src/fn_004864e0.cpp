#include "match.h"

extern "C" u8 g_00ad9db5[];
extern "C" u8 g_00adab33[];
extern "C" u8 g_00adab4a[];
extern "C" u8 g_00b74350[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    double fn_007c1e30(s32, u8, u8, float);
};

s32 fn_004864e0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    float v3;
    float v4;
    s32 v5;
    s32 v6;
    v6 = *(s32 *)a1;
    v5 = *(s32 *)a2;
    if (v6 == 0) {
        return 1;
    }
    if (v5 == 0) {
        return -1;
    }
    v3 = ((T *)*(s32 *)g_00b74350)->fn_007c1e30(*(s32 *)(v6 + 97), *(s8 *)g_00adab4a, *(s8 *)g_00ad9db5, 6.5f);
    v4 = ((T *)*(s32 *)g_00b74350)->fn_007c1e30(*(s32 *)(v5 + 97), *(s8 *)g_00adab4a, *(s8 *)g_00ad9db5, 6.5f);
    if (v4 > v3) {
        return 1;
    }
    if (v4 < v3) {
        return -1;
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
