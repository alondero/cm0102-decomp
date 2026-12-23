#include "match.h"

extern "C" u8 g_00ad9db0[];
extern "C" u8 g_00adab33[];
extern "C" u8 g_00adab3c[];
extern "C" u8 g_00ae1050[];
s32 fn_0053b900(s32);
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    s8 fn_0085f9f0();
    s16 fn_0085fa00();
    s8 fn_0085fa20();
};

s32 fn_00486c70(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v9 = *(s32 *)a1;
    v8 = *(s32 *)a2;
    if (v9 == 0) {
        return 1;
    }
    if (v8 == 0) {
        return -1;
    }
    v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v9);
    if (v6 != 0 && *(s32 *)(v6 + 4) != *(s32 *)*(s32 *)g_00adab3c && fn_0053b900(*(s32 *)g_00ad9db0) == 0) {
        v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v9);
    }
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
    if (v7 != 0 && *(s32 *)(v7 + 4) != *(s32 *)*(s32 *)g_00adab3c && fn_0053b900(*(s32 *)g_00ad9db0) == 0) {
        v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v8);
    }
    if (v6 == 0) {
        return 1;
    }
    if (v7 == 0) {
        return -1;
    }
    if (((T *)v7)->fn_0085f9f0() != 0) {
        return 1;
    }
    if (((T *)v6)->fn_0085f9f0() != 0) {
        return -1;
    }
    if (((T *)v7)->fn_0085fa20() != 0) {
        return 1;
    }
    if (((T *)v6)->fn_0085fa20() != 0) {
        return -1;
    }
    v2 = ((T *)v6)->fn_0085fa00() - ((T *)v7)->fn_0085fa00();
    if (v2 == 0) {
        v5 = *(s32 *)a1;
        v4 = *(s32 *)a2;
        if (v5 == 0) {
            return 1;
        }
        if (v4 == 0) {
            return -1;
        }
        fn_0053dba0(v5, (u32)local_c8, 200, *(s8 *)g_00adab33);
        fn_0053dba0(v4, (u32)local_190, 200, *(s8 *)g_00adab33);
        return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
    }
    return v2;
}
