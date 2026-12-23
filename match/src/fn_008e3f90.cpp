#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00a9d924[];
extern "C" u8 g_00a9d960[];
extern "C" u8 g_00a9da60[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_008e3f90(s32, s32, s32);
};

void T::fn_008e3f90(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_d4__0[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s64 v8;
    v1 = ((T *)a1)->fn_00785830(0);
    v5 = ((T *)a1)->fn_00785830(1);
    v4 = ((T *)a1)->fn_00785830(2);
    v3 = ((T *)a1)->fn_00785830(3);
    if (a2 != 0) {
        v6 = ((T *)a1)->fn_00785830(4);
        v2 = ((T *)a1)->fn_00785830(5);
        v7 = ((T *)a1)->fn_00785830(6);
        Money o_frame(((T *)a1)->fn_00785830(7));
        fn_00441c10((u32)local_d4__0, 200, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(6), 6);
        {
            u8 local_19c[200];
            fn_0053e140(v5, v4, v3, (u32)local_19c, 200, 1, v1);
            if (v7 == 3) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9da60, *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 55), *(s8 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 55), (u32)local_19c, v6 * 581 + *(s32 *)g_00ae23b4 + 56, (u32)local_d4__0, v2 * 107 + *(s32 *)g_00ae23d0 + 4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d960, *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 55), *(s8 *)(v2 * 107 + *(s32 *)g_00ae23d0 + 55), (u32)local_19c, v6 * 581 + *(s32 *)g_00ae23b4 + 56, (u32)local_d4__0, v2 * 107 + *(s32 *)g_00ae23d0 + 4);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(*(s32 *)g_00ae23bc + v1 * 110, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_19c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        ((T *)a3)->fn_004ae8a0(v6 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, v6 * 581 + *(s32 *)g_00ae23b4);
        if (*(s32 *)(*(s32 *)g_00adadfc + v2 * 4) != 0) {
            ((T *)a3)->fn_004ae8a0(v2 * 107 + *(s32 *)g_00ae23d0 + 4, 2000, v2 * 107 + *(s32 *)g_00ae23d0);
        }
    } else {
        {
            u8 local_19c_2[200];
            fn_0053e140(v5, v4, v3, (u32)local_19c_2, 200, 5, v1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9d924, 100, (u32)local_19c_2);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_19c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
