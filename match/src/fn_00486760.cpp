#include "match.h"

extern "C" u8 g_00adab33[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_00486760(s32 a1, s32 a2)
{
    u8 local_320[200];
    u8 local_258[200];
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v8 = *(s32 *)a1;
    v6 = *(s32 *)a2;
    if (v8 == 0) {
        return 1;
    }
    if (v6 == 0) {
        return -1;
    }
    v7 = *(s32 *)(v8 + 26);
    v5 = *(s32 *)(v6 + 26);
    if (v7 == 0) {
        return 1;
    }
    if (v5 == 0) {
        return -1;
    }
    strcpy((s8 *)local_320, (s8 *)(v7 + 83));
    strcpy((s8 *)local_190, (s8 *)(v5 + 83));
    v2 = fn_0090c1d0((u32)local_320, (u32)local_190, 1, 0);
    if (v2 == 0) {
        v4 = *(s32 *)a1;
        v3 = *(s32 *)a2;
        if (v4 == 0) {
            return 1;
        }
        if (v3 == 0) {
            return -1;
        }
        fn_0053dba0(v4, (u32)local_c8, 200, *(s8 *)g_00adab33);
        fn_0053dba0(v3, (u32)local_258, 200, *(s8 *)g_00adab33);
        v1 = fn_0090c1d0((u32)local_c8, (u32)local_258, 1, 0);
        return v1;
    }
    return v2;
}
