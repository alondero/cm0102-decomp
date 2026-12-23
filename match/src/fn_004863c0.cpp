#include "match.h"

extern "C" u8 g_00adab33[];
extern "C" u8 g_00b63d28[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
};

s32 fn_004863c0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    v8 = *(s32 *)a1;
    v9 = *(s32 *)a2;
    if (v8 == 0) {
        return 1;
    }
    if (v9 == 0) {
        return -1;
    }
    v2 = ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v8) - ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v9);
    if (v2 == 0) {
        v6 = ((T *)*(s32 *)g_00b63d28)->fn_0062c590(v9, 1) - ((T *)*(s32 *)g_00b63d28)->fn_0062c590(v8, 1);
        if (v6 != 0) {
            return v6;
        }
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
