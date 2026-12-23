#include "match.h"

extern "C" u8 g_009c5ac8[];
extern "C" u8 g_009c5b00[];
extern "C" u8 g_009c5b80[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void fn_005883f0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    if (a2 != 0) {
        v5 = ((T *)a1)->fn_00785830(0);
        v8 = ((T *)a1)->fn_00785830(1);
        v7 = ((T *)a1)->fn_00785830(2);
        v6 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(4);
        v9 = ((T *)a1)->fn_00785830(5);
        {
            u8 local_190[400];
            fn_0053e140(v8, v7, v6, (u32)local_190, 400, 1, v5);
            if (v9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5b80, (u32)local_190);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5b00, (u32)local_190);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v5 * 110 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190, 2010, v5 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        v1 = ((T *)a1)->fn_00785830(0);
        v4 = ((T *)a1)->fn_00785830(1);
        v3 = ((T *)a1)->fn_00785830(2);
        v2 = ((T *)a1)->fn_00785830(3);
        {
            u8 local_190_1[400];
            fn_0053e140(v4, v3, v2, (u32)local_190_1, 400, 5, v1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5ac8, (u32)local_190_1);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2010, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
