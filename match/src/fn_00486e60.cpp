#include "match.h"

extern "C" u8 g_00adab33[];
extern "C" u8 g_00ae1050[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s32 fn_004cf5a0(s32);
    s8 fn_00868210(s32, s32, s32);
};

s32 fn_00486e60(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v10 = *(s32 *)a1;
    v8 = *(s32 *)a2;
    v4 = 0; v3 = 0;
    if (v10 == 0) {
        return 1;
    }
    if (v8 == 0) {
        return -1;
    }
    v9 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v10);
    if (v9 != 0) {
        v4 = ((T *)v9)->fn_00868210(0, 0, 0);
    }
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
    if (v7 != 0) {
        v3 = ((T *)v7)->fn_00868210(0, 0, 0);
    }
    v2 = v4 - v3;
    if (v2 == 0) {
        v6 = *(s32 *)a1;
        v5 = *(s32 *)a2;
        if (v6 == 0) {
            return 1;
        }
        if (v5 == 0) {
            return -1;
        }
        fn_0053dba0(v6, (u32)local_c8, 200, *(s8 *)g_00adab33);
        fn_0053dba0(v5, (u32)local_190, 200, *(s8 *)g_00adab33);
        v1 = fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
        return v1;
    }
    return v2;
}
