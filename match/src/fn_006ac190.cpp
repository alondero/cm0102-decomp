#include "match.h"

extern "C" u8 g_00a12778[];
extern "C" u8 g_00a12790[];
extern "C" u8 g_00a127c0[];
extern "C" u8 g_00a127f0[];
extern "C" u8 g_00a128c0[];
extern "C" u8 g_00a12994[];
extern "C" u8 g_00a12ab4[];
extern "C" u8 g_00a12b88[];
extern "C" u8 g_00a12c84[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006ac190(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_006ac190(s32 a1, s32 a2, s32 a3)
{
    u8 local_26c[120];
    u8 local_1f4[500];
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v10;
    s32 v11;
    v2 = ((T *)a1)->fn_00785830(0);
    v5 = ((T *)a1)->fn_00785830(1);
    v4 = ((T *)a1)->fn_00785830(2);
    v3 = ((T *)a1)->fn_00785830(3);
    v8 = ((T *)a1)->fn_00785830(4);
    v11 = ((T *)a1)->fn_00785830(5);
    v6 = ((T *)a1)->fn_00785830(6);
    v7 = ((T *)a1)->fn_00785830(7);
    ((T *)a1)->fn_00785830(8);
    v10 = *(s32 *)g_00ae23a8 + v11 * 290;
    fn_0053dba0(*(s32 *)g_00ae23bc + v2 * 110, (u32)local_1f4, 500, 1);
    if (a2 != 0) {
        fn_006181d0(v10, (u32)local_26c, 120, 9);
        if (v8 != 0) {
            if (v6 != -1) {
                if (v6 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12c84, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12b88, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4, v6);
                }
            } else {
                if (v7 != -1) {
                    if (v7 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12ab4, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12994, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4, -1);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a128c0, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4);
                }
            }
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a127f0, *(s8 *)(v10 + 55), *(s8 *)(v10 + 55), 100, (u32)local_26c, (u32)local_1f4);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(*(s32 *)g_00ae23bc + v2 * 110, v5, v4, v3, 0) == 0) {
            return;
        }
        ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
    } else {
        if (v8 != 0) {
            if (v6 == -1 && v7 == v6) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a127c0, 100, (u32)local_1f4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12790, 100, (u32)local_1f4);
            }
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12778);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(*(s32 *)g_00ae23bc + v2 * 110, v5, v4, v3, 0) == 0) {
            return;
        }
        ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
    }
}
