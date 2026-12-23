#include "match.h"

extern "C" u8 g_00a5c73c[];
extern "C" u8 g_00a5c790[];
extern "C" u8 g_00a5c80c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_00542100(s32, s32, s32, s32, s8, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0076fa40(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_0076fa40(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1f4[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    v3 = ((T *)a1)->fn_00785830(0);
    v6 = ((T *)a1)->fn_00785830(1);
    v5 = ((T *)a1)->fn_00785830(2);
    v4 = ((T *)a1)->fn_00785830(3);
    v1 = ((T *)a1)->fn_00785830(4);
    if (a2 != 0) {
        v7 = ((T *)a1)->fn_00785830(5);
        v8 = ((T *)a1)->fn_00785830(6);
        fn_00542100(v1 * 581 + *(s32 *)g_00ae23b4, v7, (u32)local_1f4, 200, 2, 1);
        {
            u8 local_12c[300];
            fn_0053e140(v6, v5, v4, (u32)local_12c, 300, 1, v3);
            if (v8 == 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c80c, *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), (u32)local_12c, (u32)local_1f4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c790, *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), (u32)local_12c, (u32)local_1f4);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v3 * 110 + *(s32 *)g_00ae23bc, v6, v5, v4, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v3 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (v7 != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2006, v1 * 581 + *(s32 *)g_00ae23b4);
            return;
        }
        ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2005, v1 * 581 + *(s32 *)g_00ae23b4);
        return;
    }
    v2 = ((T *)a1)->fn_00785830(5);
    {
        u8 local_12c_1[300];
        fn_0053e140(v6, v5, v4, (u32)local_12c_1, 300, 5, v3);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c73c, *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 * 581 + *(s32 *)g_00ae23b4 + 82), (u32)local_12c_1, v1 * 581 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(v3 * 110 + *(s32 *)g_00ae23bc, v6, v5, v4, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_12c_1, 2007, v3 * 110 + *(s32 *)g_00ae23bc);
        }
    }
    if (v2 != 0) {
        ((T *)a3)->fn_004ae8a0(v1 * 581 + *(s32 *)g_00ae23b4 + 56, 2006, v1 * 581 + *(s32 *)g_00ae23b4);
        return;
    }
    ((T *)a3)->fn_004ae8a0(v1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, v1 * 581 + *(s32 *)g_00ae23b4);
}
