#include "match.h"

extern "C" u8 g_00adab33[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b74350[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_007c1950(s32);
};

s32 fn_00485fd0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v6 = *(s32 *)a1;
    v8 = *(s32 *)a2;
    if (v6 != 0) {
        if (v8 == 0) {
            return -1;
        }
        v5 = *(s32 *)(v6 + 97);
        v7 = *(s32 *)(v8 + 97);
        if (v5 != 0) {
            v9 = *(s32 *)g_00ae2364;
            if (*(s32 *)v6 < v9) {
                if (v7 != 0 && *(s32 *)v8 < v9) {
                    v3 = ((T *)*(s32 *)g_00b74350)->fn_007c1950(v7) - ((T *)*(s32 *)g_00b74350)->fn_007c1950(v5);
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
                return -1;
            }
        }
    }
L13_l:;
    ;
    return 1;
}
