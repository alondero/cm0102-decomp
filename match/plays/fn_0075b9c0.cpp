#include "match.h"

extern "C" u8 g_00a24110[];
extern "C" u8 g_00a2413c[];
extern "C" u8 g_00a24144[];
extern "C" u8 g_00a24174[];
extern "C" u8 g_00a24184[];
extern "C" u8 g_00a241b0[];
extern "C" u8 g_00a241bc[];
extern "C" u8 g_00a241f4[];
extern "C" u8 g_00a24208[];
extern "C" u8 g_00a24238[];
extern "C" u8 g_00a24250[];
extern "C" u8 g_00a24284[];
extern "C" u8 g_00a24294[];
extern "C" u8 g_00a242cc[];
extern "C" u8 g_00a587b0[];
extern "C" u8 g_00a587f4[];
extern "C" u8 g_00a5885c[];
extern "C" u8 g_00a588a0[];
extern "C" u8 g_00a588cc[];
extern "C" u8 g_00a58a78[];
extern "C" u8 g_00a58b9c[];
extern "C" u8 g_00a58d0c[];
extern "C" u8 g_00a58df0[];
extern "C" u8 g_00a58fe4[];
extern "C" u8 g_00a59144[];
extern "C" u8 g_00a5922c[];
extern "C" u8 g_00a592c8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b74430;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s8 fn_005461b0(s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s8);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0075b9c0(s32, s32, s32);
    s32 fn_00785830(s8);
    void fn_007dad20(s32, s32, s32, s32);
};

void T::fn_0075b9c0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_204e[42];
    u8 local_2008[400];
    u8 local_1e78[500];
    u8 local_1c84[500];
    u8 local_1a90[500];
    u8 local_189c[400];
    u8 local_170c[500];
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
    u32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    *(s32 *)(local_204e + 22) = ((T *)a1)->fn_00785830(0);
    *(s32 *)(local_204e + 10) = ((T *)a1)->fn_00785830(1);
    *(s32 *)(local_204e + 2) = ((T *)a1)->fn_00785830(2);
    *(s32 *)(local_204e + 6) = ((T *)a1)->fn_00785830(3);
    v10 = ((T *)a1)->fn_00785830(4);
    *(s32 *)(local_204e + 34) = ((T *)a1)->fn_00785830(5);
    v17 = ((T *)a1)->fn_00785830(6);
    v18 = ((T *)a1)->fn_00785830(7);
    v21 = ((T *)a1)->fn_00785830(8);
    v5 = ((T *)a1)->fn_00785830(9);
    v25 = 11;
    ((T *)a1)->fn_00785830(10);
    if (v5 == 2) {
        v26 = ((T *)a1)->fn_00785830(11);
        *(s32 *)(local_204e + 30) = v26;
        *(s32 *)(local_204e + 18) = ((T *)a1)->fn_00785830(12);
        *(s32 *)(local_204e + 14) = ((T *)a1)->fn_00785830(13);
        v25 = 15;
        *(s32 *)(local_204e + 26) = ((T *)a1)->fn_00785830(14);
        fn_0053e140(*(s32 *)(local_204e + 18), *(s32 *)(local_204e + 14), *(s32 *)(local_204e + 26), (u32)local_1a90, 400, 1, v26);
    } else {
        *(s32 *)(local_204e + 30) = 0;
        *(s32 *)(local_204e + 18) = 0;
        *(s32 *)(local_204e + 14) = 0;
        *(s32 *)(local_204e + 26) = 0;
        fn_00944c9f((u32)local_1a90, (u32)g_00a592c8);
    }
    v12 = ((T *)a1)->fn_00785830((s8)v25);
    v22 = ((T *)a1)->fn_00785830((s8)(v25 + 1));
    *(s8 *)(local_204e + 38) = v25 + 3;
    v24 = ((T *)a1)->fn_00785830((s8)(v25 + 2));
    v23 = ((T *)a1)->fn_00785830(*(s32 *)(local_204e + 38));
    *(s32 *)(local_204e + 38) = ((T *)a1)->fn_00785830((s8)(v25 + 4));
    v9 = v10 * 581;
    v8 = v9 + *(s32 *)g_00ae23b4;
    fn_0053e140(*(s32 *)(local_204e + 10), *(s32 *)(local_204e + 2), *(s32 *)(local_204e + 6), (u32)local_2008, 400, 1, *(s32 *)(local_204e + 22));
    fn_0053e140(*(s32 *)(local_204e + 10), *(s32 *)(local_204e + 2), *(s32 *)(local_204e + 6), (u32)local_1518, 400, 5, *(s32 *)(local_204e + 22));
    fn_0053e140(v24, v23, *(s32 *)(local_204e + 38), (u32)local_189c, 400, 5, v22);
    *(s8 *)(local_204e + 1) = fn_005461b0(v21, (u32)local_170c, 200, 1);
    v14 = *(s32 *)g_00ae23b4;
    v15 = 0;
    v19 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v19 != 0) {
        v20 = *(s32 *)(v19 + 57);
        if (v20 != 0) {
            v15 = 0;
            if (*(s32 *)(v20 + 83) == *(s32 *)(v9 + v14 + 83)) {
            } else {
                goto L9_l;
            }
        } else {
            v15 = 0;
            if (*(s32 *)(v9 + v14 + 83) != *(s32 *)(v19 + 26)) {
                goto L9_l;
            }
        }
        v15 = 1;
    }
L9_l:;
    ;
    if (v10 != -1 && v17 != -1 && v18 != -1 && *(s32 *)(v9 + v14 + 83) != 0 && v15 != 0) {
        ((T *)g_00b74430)->fn_007dad20(v17, v18, (u32)local_1e78, (u32)local_204e);
    } else {
        v16 = v17 - 1;
        switch ((s32)v16) {
        case 0:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a242cc);
                break;
            }
            fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 22);
            fn_0066f4e0((u32)local_1e78, (u32)g_00a24294, 100, (u32)local_1c84);
            break;
        case 1:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24284);
                break;
            }
            fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 23);
            fn_0066f4e0((u32)local_1e78, (u32)g_00a24250, 100, (u32)local_1c84);
            break;
        case 2:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24238);
            } else {
                fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 24);
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24208, 100, (u32)local_1c84);
                break;
            }
            break;
        case 3:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a241f4);
            } else {
                fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 24);
                fn_0066f4e0((u32)local_1e78, (u32)g_00a241bc, 100, (u32)local_1c84);
                break;
            }
            break;
        case 4:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a241b0);
                *(s8 *)local_204e = fn_0066f4d0() == 8;
                goto L56_l;
            }
            fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 25);
            fn_0066f4e0((u32)local_1e78, (u32)g_00a24184, 100, (u32)local_1c84);
            *(s8 *)local_204e = fn_0066f4d0() == 8;
            goto L56_l;
        case 5:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24174);
            } else {
                fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 26);
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24144, 100, (u32)local_1c84);
                break;
            }
            break;
        default:
            if (v15 != 0) {
                fn_0066f4e0((u32)local_1e78, (u32)g_00a2413c);
            } else {
                fn_006181d0(*(s32 *)(v9 + v14 + 83), (u32)local_1c84, 120, 26);
                fn_0066f4e0((u32)local_1e78, (u32)g_00a24110, 100, (u32)local_1c84);
                break;
            }
            break;
        }
        *(s8 *)local_204e = 0;
    }
L56_l:;
    ;
    if (a2 != 0) {
        switch (v5) {
        default:
            {
                u8 local_1388[5000];
                fn_00944c9f((u32)local_1388, (u32)g_00a5922c, (u32)local_2008);
            }
            break;
        case 2:
            if (v12 != 0) {
                v13 = v8 + 105;
                if (*(s32 *)(local_204e + 34) != 0) {
                    {
                        u8 local_1388_1[5000];
                        fn_0066f4e0((u32)local_1388_1, (u32)g_00a59144, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, *(s8 *)(*(s32 *)v13 + 55), *(s8 *)(*(s32 *)v13 + 55), 100, v8 + 4, (u32)local_1a90, *(s32 *)v13 + 4, (u32)local_2008);
                    }
                    break;
                }
                {
                    u8 local_1388_2[5000];
                    fn_0066f4e0((u32)local_1388_2, (u32)g_00a58fe4, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, *(s8 *)(*(s32 *)v13 + 55), *(s8 *)(*(s32 *)v13 + 55), 100, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 4, (u32)local_1a90, *(s32 *)v13 + 4, (u32)local_2008, v8 + 56);
                }
            } else if (*(s32 *)(local_204e + 34) != 0) {
                {
                    u8 local_1388_3[5000];
                    fn_0066f4e0((u32)local_1388_3, (u32)g_00a58df0, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, *(s8 *)(*(s32 *)(v8 + 105) + 55), *(s8 *)(*(s32 *)(v8 + 105) + 55), 100, *(s8 *)(v8 + 82), *(s8 *)(v8 + 82), v8 + 4, (u32)local_2008, *(s32 *)(v8 + 105) + 4, (u32)local_1a90, v8 + 56);
                }
            } else {
                {
                    u8 local_1388_4[5000];
                    fn_0066f4e0((u32)local_1388_4, (u32)g_00a58d0c, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, 100, v8 + 4, (u32)local_2008, (u32)local_1a90);
                }
                break;
            }
            break;
        case 1:
            if (v12 != 0) {
                {
                    u8 local_1388_5[5000];
                    fn_0066f4e0((u32)local_1388_5, (u32)g_00a58b9c, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, 100, v8 + 4, (u32)local_189c, (u32)local_2008);
                }
            } else {
                v11 = *(s8 *)(v8 + 82);
                if (*(s32 *)(local_204e + 34) != 0) {
                    {
                        u8 local_1388_6[5000];
                        fn_0066f4e0((u32)local_1388_6, (u32)g_00a58a78, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), 100, *(s8 *)(local_204e + 1), *(s8 *)(local_204e + 1), 100, v11, v11, v8 + 4, (u32)local_189c, (u32)local_170c, (u32)local_2008, v8 + 56);
                    }
                } else {
                    {
                        u8 local_1388_7[5000];
                        fn_0066f4e0((u32)local_1388_7, (u32)g_00a588cc, *(s8 *)(v8 + 55), *(s8 *)(v8 + 55), *(s8 *)(local_204e + 1), *(s8 *)(local_204e + 1), 100, *(s8 *)local_204e, *(s8 *)local_204e, 100, v11, v11, v8 + 4, (u32)local_170c, (u32)local_2008, (u32)local_1e78, (u32)local_189c, v8 + 56);
                    }
                }
            }
            break;
        }
        {
            u8 local_1388_8[5000];
            ((T *)a3)->fn_004ae660((u32)local_1388_8);
        }
        ((T *)a3)->fn_004ae8a0(v8 + 56, 2005, v8);
        ((T *)a3)->fn_004ae8a0(v8 + 4, 2005, v8);
        if (v5 == 2) {
            v7 = *(s32 *)(local_204e + 30) * 110;
            if (fn_0053e990(v7 + *(s32 *)g_00ae23bc, *(s32 *)(local_204e + 18), *(s32 *)(local_204e + 14), *(s32 *)(local_204e + 26), 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_1a90, 2007, v7 + *(s32 *)g_00ae23bc);
            }
        }
        v6 = *(s32 *)(local_204e + 22) * 110;
        if (fn_0053e990(v6 + *(s32 *)g_00ae23bc, *(s32 *)(local_204e + 10), *(s32 *)(local_204e + 2), *(s32 *)(local_204e + 6), 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_2008, 2007, v6 + *(s32 *)g_00ae23bc);
            ((T *)a3)->fn_004ae8a0((u32)local_1518, 2007, v6 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        v2 = *(s32 *)(local_204e + 22);
        fn_0053e140(*(s32 *)(local_204e + 10), *(s32 *)(local_204e + 2), *(s32 *)(local_204e + 6), (u32)local_2008, 400, 5, v2);
        v4 = *(s32 *)(local_204e + 30);
        if (v5 == 2 && v4 != -1) {
            fn_0053e140(*(s32 *)(local_204e + 18), *(s32 *)(local_204e + 14), *(s32 *)(local_204e + 26), (u32)local_1a90, 400, 5, v4);
        }
        switch (v5) {
        default:
            {
                u8 local_1388_9[5000];
                fn_00944c9f((u32)local_1388_9, (u32)g_00a588a0, (u32)local_2008);
                break;
                case 2:
                    if (v4 == -1) {
                        fn_0066f4e0((u32)local_1388_9, (u32)g_00a5885c, 100, (u32)local_2008);
                    } else {
                        fn_0066f4e0((u32)local_1388_9, (u32)g_00a587f4, 100, (u32)local_1a90, (u32)local_2008);
                        break;
                    }
                break;
                case 1:
                    fn_0066f4e0((u32)local_1388_9, (u32)g_00a587b0, 100, (u32)local_2008);
            }
            break;
        }
        {
            u8 local_1388_10[5000];
            ((T *)a3)->fn_004ae660((u32)local_1388_10);
        }
        if (v5 == 2) {
            v3 = v4 * 110;
            if (fn_0053e990(v3 + *(s32 *)g_00ae23bc, *(s32 *)(local_204e + 18), *(s32 *)(local_204e + 14), *(s32 *)(local_204e + 26), 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_1a90, 2007, v3 + *(s32 *)g_00ae23bc);
            }
        }
        v1 = v2 * 110;
        if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, *(s32 *)(local_204e + 10), *(s32 *)(local_204e + 2), *(s32 *)(local_204e + 6), 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_2008, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
}
