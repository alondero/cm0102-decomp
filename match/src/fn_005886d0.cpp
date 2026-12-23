#include "match.h"

extern "C" u8 g_009c5c20[];
extern "C" u8 g_009c5c5c[];
extern "C" u8 g_009c5ccc[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 fn_005886d0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    if (a2 != 0) {
        v8 = ((T *)a1)->fn_00785830(0);
        v11 = ((T *)a1)->fn_00785830(1);
        v10 = ((T *)a1)->fn_00785830(2);
        v9 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(4);
        v12 = ((T *)a1)->fn_00785830(5);
        {
            u8 local_190[400];
            fn_0053e140(v11, v10, v9, (u32)local_190, 400, 1, v8);
            if (v12 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5ccc, (u32)local_190);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5c5c, (u32)local_190);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v3 = fn_0053e990(v8 * 110 + *(s32 *)g_00ae23bc, v11, v10, v9, 0);
            if (v3 != 0) { v3 = ((T *)a3)->fn_004ae8a0((u32)local_190, 2010, v8 * 110 + *(s32 *)g_00ae23bc); } return v3; }
    }
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    {
        u8 local_190_1[400];
        fn_0053e140(v7, v6, v5, (u32)local_190_1, 400, 5, v4);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5c20, (u32)local_190_1);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v2 = fn_0053e990(v4 * 110 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
        if (v2 != 0) { v2 = ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2010, v4 * 110 + *(s32 *)g_00ae23bc); } return v2; }
}
