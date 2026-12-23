#include "match.h"

extern "C" u8 g_009af040[];
extern "C" u8 g_009af07c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004daec0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_004daec0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (a2 != 0) {
        v2 = ((T *)a1)->fn_00785830(0);
        v8 = ((T *)a1)->fn_00785830(1);
        v7 = ((T *)a1)->fn_00785830(2);
        v6 = ((T *)a1)->fn_00785830(3);
        v9 = ((T *)a1)->fn_00785830(4);
        {
            u8 local_12c[300];
            fn_0053e140(v8, v7, v6, (u32)local_12c, 300, 1, v2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009af07c, 100, *(s8 *)(v9 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 * 581 + *(s32 *)g_00ae23b4 + 55), (u32)local_12c, v9 * 581 + *(s32 *)g_00ae23b4 + 4, v9 * 581 + *(s32 *)g_00ae23b4 + 4);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0(v9 * 581 + *(s32 *)g_00ae23b4 + 4, 2005, v9 * 581 + *(s32 *)g_00ae23b4);
            if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v2 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        v1 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v4 = ((T *)a1)->fn_00785830(2);
        v3 = ((T *)a1)->fn_00785830(3);
        {
            u8 local_12c_2[300];
            fn_0053e140(v5, v4, v3, (u32)local_12c_2, 300, 1, v1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009af040, 100, (u32)local_12c_2);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
