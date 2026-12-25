#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00a09ba0[];
extern "C" u8 g_00a0b648[];
extern "C" u8 g_00a0b6f8[];
extern "C" u8 g_00a0b7a0[];
extern "C" u8 g_00a0b850[];
extern "C" u8 g_00a0b8f8[];
extern "C" u8 g_00a0b9a0[];
extern "C" u8 g_00a0ba48[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
void fn_006181d0(s32, s32, s32, s8);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006a5b40(s32, s32, s32);
    s32 fn_00785830(s8);
};

void T::fn_006a5b40(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_258[100];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    v4 = ((T *)a1)->fn_00785830(0);
    v2 = ((T *)a1)->fn_00785830(1);
    v7 = ((T *)a1)->fn_00785830(2);
    v3 = v4 * 581;
    v8 = *(s32 *)(*(s32 *)g_00ae23b4 + v3 + 83);
    v1 = v2 * 107;
    v5 = v1 + g_00ae23d0;
    if (v8 != 0) {
        fn_006181d0(v8, (u32)local_258, 100, 9);
    } else {
        fn_00944c9f((u32)local_258, (u32)g_00991944, (u32)g_00a09ba0);
    }
    if (a2 == 0) {
        {
            u8 local_1f4[500];
            fn_0066f4e0((u32)local_1f4, (u32)g_00a0ba48, 100, 100, (u32)local_258);
        }
    } else if (v7 == 3) {
        {
            u8 local_1f4_1[500];
            fn_0066f4e0((u32)local_1f4_1, (u32)g_00a0b9a0, 100, 100, *(s8 *)(v5 + 55), *(s8 *)(v5 + 55), (u32)local_258, v5 + 4);
        }
    } else if (v7 == 2) {
        {
            u8 local_1f4_2[500];
            fn_0066f4e0((u32)local_1f4_2, (u32)g_00a0b8f8, 100, 100, *(s8 *)(v5 + 55), *(s8 *)(v5 + 55), (u32)local_258, v5 + 4);
        }
    } else if (v7 == 0) {
        {
            u8 local_1f4_3[500];
            fn_0066f4e0((u32)local_1f4_3, (u32)g_00a0b850, 100, 100, *(s8 *)(v5 + 55), *(s8 *)(v5 + 55), (u32)local_258, v5 + 4);
        }
    } else if (v7 == -1) {
        {
            u8 local_1f4_4[500];
            fn_0066f4e0((u32)local_1f4_4, (u32)g_00a0b7a0, 100, 100, *(s8 *)(v5 + 55), *(s8 *)(v5 + 55), (u32)local_258, v5 + 4);
        }
    } else {
        v6 = *(s8 *)(v5 + 55);
        if (v7 == -2) {
            {
                u8 local_1f4_5[500];
                fn_0066f4e0((u32)local_1f4_5, (u32)g_00a0b6f8, 100, 100, v6, v6, (u32)local_258, v5 + 4);
            }
        } else {
            {
                u8 local_1f4_6[500];
                fn_0066f4e0((u32)local_1f4_6, (u32)g_00a0b648, 100, 100, v6, v6, (u32)local_258, v5 + 4);
            }
        }
    }
    {
        u8 local_1f4_7[500];
        ((T *)a3)->fn_004ae660((u32)local_1f4_7);
    }
    ((T *)a3)->fn_004ae8a0((u32)local_258, 2005, v3 + *(s32 *)g_00ae23b4);
    ((T *)a3)->fn_004ae8a0(g_00ae23d0 + v1 + 4, 2000, g_00ae23d0 + v1);
}
