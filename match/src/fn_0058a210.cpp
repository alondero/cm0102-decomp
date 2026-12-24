#include "match.h"
void before() {}

extern "C" u8 g_009c6b50[];
extern "C" u8 g_009c6b8c[];
extern "C" u8 g_009c6bc0[];
extern "C" u8 g_009c6c0c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23e0[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s8);
};

void fn_0058a210(s32 a1, s32 a2, s32 a3)
{
    u8 local_16dc[52];
    u8 local_1518[400];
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    if (a2 != 0) {
        v10 = ((T *)a1)->fn_00785830(0);
        v13 = ((T *)a1)->fn_00785830(1);
        v12 = ((T *)a1)->fn_00785830(2);
        v11 = ((T *)a1)->fn_00785830(3);
        v4 = ((T *)a1)->fn_00785830(4);
        v16 = ((T *)a1)->fn_00785830(5);
        v17 = ((T *)a1)->fn_00785830(6);
        v20 = ((T *)a1)->fn_00785830(7);
        v19 = ((T *)a1)->fn_00785830(8);
        v18 = ((T *)a1)->fn_00785830(9);
        v15 = ((T *)a1)->fn_00785830(10);
        v3 = *(s32 *)g_00ae23b4 + v4 * 581;
        v14 = *(s32 *)g_00ae23e0 + v15 * 101;
        {
            u8 local_16a8[400];
            fn_0053e140(v13, v12, v11, (u32)local_16a8, 400, 1, v10);
            fn_0053e140(v20, v19, v18, (u32)local_1518, 400, 1, v17);
            if (v16 == 1) {
                fn_0066f4e0((u32)local_16dc, (u32)g_009c6b8c, (u32)g_00ad9c64);
            } else {
                fn_0066f4e0((u32)local_16dc, (u32)g_009c6b50, (u32)g_00ad9c64);
            }
            v5 = v3 + 4;
            {
                u8 local_1388[5000];
                fn_0066f4e0((u32)local_1388, (u32)g_009c6c0c, *(s8 *)(v3 + 55), *(s8 *)(v3 + 55), 0, 0, *(s8 *)(v14 + 55), *(s8 *)(v14 + 55), v5, (u32)local_16a8, (u32)local_16dc, (u32)local_1518, v14 + 4);
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            if (fn_0053e990(v10 * 110 + *(s32 *)g_00ae23bc, v13, v12, v11, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_16a8, 2010, v10 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        ((T *)a3)->fn_004ae8a0(v5, 2005, v3);
    } else {
        v2 = ((T *)a1)->fn_00785830(0);
        v8 = ((T *)a1)->fn_00785830(1);
        v7 = ((T *)a1)->fn_00785830(2);
        v6 = ((T *)a1)->fn_00785830(3);
        {
            u8 local_16a8_1[400];
            fn_0053e140(v8, v7, v6, (u32)local_16a8_1, 400, 5, v2);
            {
                u8 local_1388_2[5000];
                fn_0066f4e0((u32)local_1388_2, (u32)g_009c6bc0, (u32)local_16a8_1);
                ((T *)a3)->fn_004ae660((u32)local_1388_2);
            }
            if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_16a8_1, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
