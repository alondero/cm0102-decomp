#include "match.h"

extern "C" u8 g_009c68b4[];
extern "C" u8 g_009c68f0[];
extern "C" u8 g_009c6a1c[];
extern "C" u8 g_009c6b50[];
extern "C" u8 g_009c6b8c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s8);
};

void fn_00589d60(s32 a1, s32 a2, s32 a3)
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
    {
        u8 local_1388[5000];
        if (a2 != 0) {
            v10 = ((T *)a1)->fn_00785830(0);
            v13 = ((T *)a1)->fn_00785830(1);
            v12 = ((T *)a1)->fn_00785830(2);
            v11 = ((T *)a1)->fn_00785830(3);
            v7 = ((T *)a1)->fn_00785830(4);
            v15 = ((T *)a1)->fn_00785830(5);
            v16 = ((T *)a1)->fn_00785830(6);
            v19 = ((T *)a1)->fn_00785830(7);
            v18 = ((T *)a1)->fn_00785830(8);
            v17 = ((T *)a1)->fn_00785830(9);
            v14 = ((T *)a1)->fn_00785830(10);
            v6 = *(s32 *)g_00ae23b4 + v7 * 581;
            {
                u8 local_16a8[400];
                fn_0053e140(v13, v12, v11, (u32)local_16a8, 400, 1, v10);
                fn_0053e140(v19, v18, v17, (u32)local_1518, 400, 1, v16);
                if (v15 == 1) {
                    fn_0066f4e0((u32)local_16dc, (u32)g_009c6b8c, (u32)g_00ad9c64);
                } else {
                    fn_0066f4e0((u32)local_16dc, (u32)g_009c6b50, (u32)g_00ad9c64);
                }
                if (v14 != 0) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_009c6a1c, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), v6 + 4, (u32)local_16a8, (u32)local_16dc, (u32)local_1518);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_009c68f0, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), *(s8 *)(v6 + 82), *(s8 *)(v6 + 82), v6 + 4, (u32)local_16a8, (u32)local_16dc, v6 + 56);
                    }
                }
                {
                    ((T *)a3)->fn_004ae660((u32)local_1388);
                }
                if (fn_0053e990(v10 * 110 + *(s32 *)g_00ae23bc, v13, v12, v11, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_16a8, 2010, v10 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            ((T *)a3)->fn_004ae8a0(v6 + 56, 2005, v6);
            ((T *)a3)->fn_004ae8a0(v6 + 4, 2005, v6);
            return;
        }
        v2 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v4 = ((T *)a1)->fn_00785830(2);
        v3 = ((T *)a1)->fn_00785830(3);
        {
            u8 local_16a8_2[400];
            fn_0053e140(v5, v4, v3, (u32)local_16a8_2, 400, 5, v2);
            {
                fn_0066f4e0((u32)local_1388, (u32)g_009c68b4, (u32)local_16a8_2);
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_16a8_2, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
