#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009c72cc[];
extern "C" u8 g_009c7334[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void fn_0058aa60(s32 a1, s32 a2, s32 a3)
{
    u8 local_13f8[100];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    v1 = ((T *)a1)->fn_00785830(0);
    v5 = ((T *)a1)->fn_00785830(1);
    v4 = ((T *)a1)->fn_00785830(2);
    v3 = ((T *)a1)->fn_00785830(3);
    v7 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    if (a2 != 0) {
        Money o_frame(v7);
        fn_00441c10((u32)local_13f8, 100, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(6), 6);
        {
            u8 local_145c[100];
            fn_0053e140(v5, v4, v3, (u32)local_145c, 400, 1, v1);
            {
                u8 local_1394[5000];
                fn_0066f4e0((u32)local_1394, (u32)g_009c7334, *(s8 *)(v2 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 * 581 + *(s32 *)g_00ae23b4 + 82), 100, v2 * 581 + *(s32 *)g_00ae23b4 + 56, (u32)local_13f8, (u32)local_145c);
                ((T *)a3)->fn_004ae660((u32)local_1394);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_145c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (v2 > -1) {
            ((T *)a3)->fn_004ae8a0(v2 * 581 + *(s32 *)g_00ae23b4 + 4, 2005, v2 * 581 + *(s32 *)g_00ae23b4);
        }
    } else {
        {
            u8 local_145c_2[100];
            fn_0053e140(v5, v4, v3, (u32)local_145c_2, 400, 5, v1);
            {
                u8 local_1394_2[5000];
                fn_0066f4e0((u32)local_1394_2, (u32)g_009c72cc, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s32 *)g_00ae23b4 + v2 * 581 + 56, (u32)local_145c_2);
                ((T *)a3)->fn_004ae660((u32)local_1394_2);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_145c_2, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
