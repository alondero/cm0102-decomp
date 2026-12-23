#include "match.h"

extern "C" u8 g_00a69cbc[];
extern "C" u8 g_00a69d24[];
extern "C" u8 g_00a69d9c[];
extern "C" u8 g_00a69e4c[];
extern "C" u8 g_00a69f14[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_00795b90(s32, s32, s8, s32);
    void fn_00795f50(s32, s32, s32);
};

void T::fn_00795f50(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1f4[500];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s8 v7;
    v2 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v5 = ((T *)a1)->fn_00785830(2);
    v4 = ((T *)a1)->fn_00785830(3);
    v3 = ((T *)a1)->fn_00785830(4);
    if (v2 < 0 || v2 > *(s32 *)g_00ae2364 - 1) {
        v2 = 0;
    }
    v1 = *(s32 *)g_00ae23bc + v2 * 110;
    fn_0053e140(v5, v4, v3, (u32)local_1f4, 300, 1, v2);
    if (a2 == 0) {
        ((T *)self)->fn_00795b90((u32)g_00de1f64, 1000, v7, 0);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        return;
    }
    v6 = v7 - 1;
    switch ((s32)v6) {
    case 3:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69f14, 100, (u32)local_1f4);
        goto L15_l;
    case 0:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69e4c, 100, (u32)local_1f4);
        goto L15_l;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69d9c, (u32)local_1f4);
        break;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69d24, 100, (u32)local_1f4);
        goto L15_l;
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69cbc, (u32)local_1f4);
        break;
    }
L15_l:;
    ;
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    if (fn_0053e990(v1, v5, v4, v3, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2011, v1);
    }
}
