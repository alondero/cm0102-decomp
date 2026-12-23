#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00adab33[];
extern "C" u8 g_00adab3c[];
extern "C" u8 g_00ae1050[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_00600c90(s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
};

s32 fn_00485a60(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v5 = 100;
    v3 = 100;
    v10 = *(s32 *)a1;
    v9 = *(s32 *)a2;
    if (v10 == 0) {
        return 1;
    }
    if (v9 == 0) {
        return -1;
    }
    v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v10, *(s32 *)g_00adab3c);
    v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v9, *(s32 *)g_00adab3c);
    if (fn_00600c90(*(s32 *)g_00adab3c, 0, 1) != 0) {
        if (v6 != 0) v5 = ((Bits4_4 *)(v6 + 79))->field;
        if (v4 != 0) v3 = ((Bits4_4 *)(v4 + 79))->field;
    }
    v2 = v5 - v3;
    if (v2 == 0) {
        v8 = *(s32 *)a1;
        v7 = *(s32 *)a2;
        if (v8 == 0) {
            return 1;
        }
        if (v7 == 0) {
            return -1;
        }
        fn_0053dba0(v8, (u32)local_c8, 200, *(s8 *)g_00adab33);
        fn_0053dba0(v7, (u32)local_190, 200, *(s8 *)g_00adab33);
        v1 = fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
        return v1;
    }
    return v2;
}
