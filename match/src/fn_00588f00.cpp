#include "match.h"

extern "C" u8 g_009c5e44[];
extern "C" u8 g_009c5e70[];
extern "C" u8 g_009c5ea8[];
extern "C" u8 g_009c5f64[];
extern "C" u8 g_009c601c[];
extern "C" u8 g_009c60d4[];
extern "C" u8 g_009c6154[];
extern "C" u8 g_009c6234[];
extern "C" u8 g_009c62e0[];
extern "C" u8 g_009c63b0[];
extern "C" u8 g_009c6454[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
inline s32 odd(s32 x) { return x % 2; }
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void before() {}

void fn_00588f00(s32 a1, s32 a2, s32 a3)
{
    u8 local_190[400];
    u8 local_320[400];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    v1 = ((T *)a1)->fn_00785830(0);
    v5 = ((T *)a1)->fn_00785830(1);
    v4 = ((T *)a1)->fn_00785830(2);
    v3 = ((T *)a1)->fn_00785830(3);
    v2 = ((T *)a1)->fn_00785830(4);
    v8 = ((T *)a1)->fn_00785830(5);
    v7 = ((T *)a1)->fn_00785830(6);
    v6 = ((T *)a1)->fn_00785830(7);
    v9 = ((T *)a1)->fn_00785830(8);
    v10 = ((T *)a1)->fn_00785830(9);
    if (a2 != 0) {
        {
            fn_0053e140(v8, v7, v6, (u32)local_320, 400, 1, v2);
            {
                fn_0053e140(v5, v4, v3, (u32)local_190, 400, 1, v1);
                if (v10 != 999) {
                    switch ((s32)v9) {
                    case 0:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c6454, 100, (u32)local_320, (u32)local_190);
                        break;
                    case 1:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c63b0, 100, (u32)local_320, (u32)local_190);
                        break;
                    case 2:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c62e0, 100, (u32)local_320, (u32)local_190);
                        break;
                    case 3:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c6234, 100, (u32)local_320, (u32)local_190);
                        break;
                    case 4:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c6154, 100, (u32)local_320, (u32)local_190);
                        break;
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c60d4, 100, (u32)local_320, (u32)local_190);
                        break;
                    }
                } else {
                    switch ((s32)v9) {
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c601c, (u32)local_320, (u32)local_190);
                        break;
                    case 1:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5f64, 100, (u32)local_190, (u32)local_320);
                        break;
                    case 0:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5ea8, 100, (u32)local_320, (u32)local_190);
                        break;
                    }
                }
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_190, 2010, v1 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_320, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        if (odd(v9 + v1) == 0) {
            {
                fn_0053e140(v8, v7, v6, (u32)local_320, 400, 5, v2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5e70, (u32)local_320);
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_320, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
                }
            }
        } else {
            {
                fn_0053e140(v5, v4, v3, (u32)local_190, 400, 5, v1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5e44, (u32)local_190);
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_190, 2010, v1 * 110 + *(s32 *)g_00ae23bc);
                }
            }
        }
    }
}
