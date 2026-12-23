#include "match.h"

extern "C" u8 g_00a698a8[];
extern "C" u8 g_00a698f8[];
extern "C" u8 g_00a69974[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_007948e0(s32, s32, s32);
    void fn_008e91b0(s32, s32, s32);
};

void T::fn_007948e0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    v2 = ((T *)a1)->fn_00785830(1);
    v1 = ((T *)a1)->fn_00785830(5);
    if (a2 == 0) {
        ((T *)self)->fn_008e91b0(a1, a2, a3);
        return;
    }
    if (v2 == 0) {
        {
            u8 local_64[100];
            fn_006181d0(v1 * 290 + *(s32 *)g_00ae23a8, (u32)local_64, 100, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a69974, 100, 100, (u32)local_64);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0((u32)local_64, 2005, fn_0053b3d0(v1 * 290 + *(s32 *)g_00ae23a8));
        }
        return;
    }
    if (v2 == 1) {
        {
            u8 local_64_1[100];
            fn_006181d0(v1 * 290 + *(s32 *)g_00ae23a8, (u32)local_64_1, 100, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a698f8, 100, 100, (u32)local_64_1);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0((u32)local_64_1, 2005, fn_0053b3d0(v1 * 290 + *(s32 *)g_00ae23a8));
        }
        return;
    }
    if (v2 == 2) {
        {
            u8 local_64_2[100];
            fn_006181d0(v1 * 290 + *(s32 *)g_00ae23a8, (u32)local_64_2, 100, 14);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a698a8, 100, 100, (u32)local_64_2);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0((u32)local_64_2, 2005, fn_0053b3d0(v1 * 290 + *(s32 *)g_00ae23a8));
        }
        return;
    }
    ((T *)self)->fn_008e91b0(a1, a2, a3);
}
