#include "match.h"

extern "C" u8 g_00a9d7bc[];
extern "C" u8 g_00a9d7f4[];
extern "C" u8 g_00a9d82c[];
extern "C" u8 g_00a9d8d0[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_008e3b80(s32, s32, s32);
};

void T::fn_008e3b80(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v1 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(1);
    v3 = ((T *)a1)->fn_00785830(2);
    v2 = ((T *)a1)->fn_00785830(3);
    v5 = ((T *)a1)->fn_00785830(4);
    v6 = ((T *)a1)->fn_00785830(5);
    if (a2 != 0) {
        {
            u8 local_12c[300];
            fn_0053e140(v4, v3, v2, (u32)local_12c, 300, 1, v1);
            if (v5 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d8d0, 100, (u32)local_12c);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d82c, 100, *(s8 *)(*(s32 *)g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(s32 *)g_00ae23a8 + v6 * 290 + 55), (u32)local_12c, *(s32 *)g_00ae23a8 + v6 * 290 + 4);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        ((T *)a3)->fn_004ae8a0(v6 * 290 + *(s32 *)g_00ae23a8 + 4, 2005, fn_0053b3d0(v6 * 290 + *(s32 *)g_00ae23a8));
        return;
    }
    {
        u8 local_12c_2[300];
        fn_0053e140(v4, v3, v2, (u32)local_12c_2, 300, 5, v1);
        if (v5 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d7f4, 100, (u32)local_12c_2);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d7bc, 100, (u32)local_12c_2);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
