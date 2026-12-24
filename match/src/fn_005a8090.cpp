#include "match.h"

extern "C" u8 g_009cbbe4[];
extern "C" u8 g_009cbc44[];
extern "C" u8 g_009cbc9c[];
extern "C" u8 g_009cbd54[];
extern "C" u8 g_009cbdf8[];
extern "C" u8 g_009cbedc[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_005a8090(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_005a8090(s32 a1, s32 a2, s32 a3)
{
    u8 local_16a8[400];
    u8 local_1388[5000];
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
    if (a2 != 0) {
        v2 = ((T *)a1)->fn_00785830(0);
        v12 = ((T *)a1)->fn_00785830(1);
        v11 = ((T *)a1)->fn_00785830(2);
        v10 = ((T *)a1)->fn_00785830(3);
        v15 = ((T *)a1)->fn_00785830(4);
        v18 = ((T *)a1)->fn_00785830(5);
        v17 = ((T *)a1)->fn_00785830(6);
        v16 = ((T *)a1)->fn_00785830(7);
        v14 = ((T *)a1)->fn_00785830(8);
        v13 = ((T *)a1)->fn_00785830(9);
        {
            fn_0053e140(v12, v11, v10, (u32)local_16a8, 400, 1, v2);
            {
                u8 local_1518[400];
                fn_0053e140(v18, v17, v16, (u32)local_1518, 400, 1, v15);
                if (v14 == 1) {
                    switch (v13) {
                    default:
                        {
                            fn_0066f4e0((u32)local_1388, (u32)g_009cbedc, (u32)local_16a8, (u32)local_1518);
                            break;
                            case 1:
                                fn_0066f4e0((u32)local_1388, (u32)g_009cbdf8, (u32)local_16a8, (u32)local_1518);
                            break;
                            case 0:
                                fn_0066f4e0((u32)local_1388, (u32)g_009cbd54, (u32)local_16a8, (u32)local_1518);
                        }
                        break;
                    }
                } else {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_009cbc9c, (u32)local_16a8, (u32)local_1518);
                    }
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            if (fn_0053e990(v2 * 110 + *(s32 *)g_00ae23bc, v12, v11, v10, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_16a8, 2010, v2 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        v1 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v4 = ((T *)a1)->fn_00785830(2);
        v3 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(10);
        v9 = ((T *)a1)->fn_00785830(11);
        v8 = ((T *)a1)->fn_00785830(12);
        v7 = ((T *)a1)->fn_00785830(13);
        v6 = ((T *)a1)->fn_00785830(14);
        {
            fn_0053e140(v5, v4, v3, (u32)local_16a8, 400, 5, v1);
            {
                u8 local_1518_4[400];
                fn_0053e140(v9, v8, v7, (u32)local_1518_4, 400, 5, v1);
                if (v6 == 1) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_009cbc44, 100, (u32)local_16a8, (u32)local_1518_4);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_009cbbe4, (u32)local_16a8, (u32)local_1518_4);
                    }
                }
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_16a8, 2010, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
