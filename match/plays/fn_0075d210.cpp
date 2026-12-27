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
extern "C" u8 g_00a593a4[];
extern "C" u8 g_00a59d70[];
extern "C" u8 g_00a59dd4[];
extern "C" u8 g_00a59e14[];
extern "C" u8 g_00a59f70[];
extern "C" u8 g_00a5a080[];
extern "C" u8 g_00a5a1ec[];
extern "C" u8 g_00a5a304[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b74430;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s8);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0075d210(s32, s32, s32);
    s32 fn_00785830(s8);
    void fn_007dad20(s32, s32, s32, s32);
};

void T::fn_0075d210(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 local_210d;
    u8 local_1edc[500];
    u8 local_1ce8[400];
    u8 local_1b58[400];
    u8 local_19c8[400];
    u8 local_1838[400];
    u8 local_16a8[400];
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
    u32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    v25 = ((T *)a1)->fn_00785830(0);
    v28 = ((T *)a1)->fn_00785830(1);
    v27 = ((T *)a1)->fn_00785830(2);
    v26 = ((T *)a1)->fn_00785830(3);
    v7 = ((T *)a1)->fn_00785830(4);
    v10 = ((T *)a1)->fn_00785830(5);
    v9 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    v2 = ((T *)a1)->fn_00785830(8);
    v5 = ((T *)a1)->fn_00785830(9);
    v4 = ((T *)a1)->fn_00785830(10);
    v3 = ((T *)a1)->fn_00785830(11);
    v18 = ((T *)a1)->fn_00785830(12);
    v15 = ((T *)a1)->fn_00785830(13);
    v11 = ((T *)a1)->fn_00785830(14);
    v21 = ((T *)a1)->fn_00785830(15);
    v22 = ((T *)a1)->fn_00785830(16);
    v12 = ((T *)a1)->fn_00785830(17);
    v16 = *(s32 *)g_00ae23b4;
    v17 = v16 + v18 * 581;
    v14 = v16 + v15 * 581;
    fn_0053e140(v10, v9, v8, (u32)local_1b58, 400, 1, v7);
    fn_0053e140(v10, v9, v8, (u32)local_1838, 400, 5, v7);
    fn_0053e140(v28, v27, v26, (u32)local_16a8, 400, 1, v25);
    fn_0053e140(v28, v27, v26, (u32)local_1518, 400, 5, v25);
    fn_0053e140(v5, v4, v3, (u32)local_1ce8, 400, 1, v2);
    fn_0053e140(v5, v4, v3, (u32)local_19c8, 400, 5, v2);
    v19 = 0;
    v23 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v23 != 0) {
        v24 = *(s32 *)(v23 + 57);
        if (v24 != 0) {
            v19 = 0;
            if (*(s32 *)(v24 + 83) == *(s32 *)(v17 + 83)) {
            } else {
                goto L6_l;
            }
        } else {
            v19 = 0;
            if (*(s32 *)(v17 + 83) != *(s32 *)(v23 + 26)) {
                goto L6_l;
            }
        }
        v19 = 1;
    }
L6_l:;
    ;
    if (v18 != -1 && v21 != -1 && v22 != -1 && *(s32 *)(v17 + 83) != 0 && v19 != 0) {
        {
            u8 local_20d0[500];
            ((T *)g_00b74430)->fn_007dad20(v21, v22, (u32)local_20d0, (u32)&local_210d);
        }
    } else {
        v20 = v21 - 1;
        switch ((s32)v20) {
        case 0:
            if (v19 != 0) {
                {
                    u8 local_20d0_1[500];
                    fn_0066f4e0((u32)local_20d0_1, (u32)g_00a242cc);
                }
                break;
            }
            fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 22);
            {
                u8 local_20d0_2[500];
                fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24294, 100, (u32)local_1edc);
                break;
                case 1:
                    if (v19 != 0) {
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24284);
                        break;
                    }
                fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 23);
                fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24250, 100, (u32)local_1edc);
                break;
                case 2:
                    if (v19 != 0) {
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24238);
                    } else {
                        fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 24);
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24208, 100, (u32)local_1edc);
                        break;
                    }
                break;
                case 3:
                    if (v19 != 0) {
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a241f4);
                        break;
                    }
                fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 24);
                fn_0066f4e0((u32)local_20d0_2, (u32)g_00a241bc, 100, (u32)local_1edc);
                break;
                case 4:
                    if (v19 != 0) {
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a241b0);
                        *&local_210d = fn_0066f4d0() == 8;
                        goto L48_l;
                    }
                fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 25);
                fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24184, 100, (u32)local_1edc);
                *&local_210d = fn_0066f4d0() == 8;
                goto L48_l;
                case 5:
                    if (v19 != 0) {
                        fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24174);
                        break;
                    }
                fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 26);
                fn_0066f4e0((u32)local_20d0_2, (u32)g_00a24144, 100, (u32)local_1edc);
            }
            break;
        default:
            if (v19 != 0) {
                {
                    u8 local_20d0_3[500];
                    fn_0066f4e0((u32)local_20d0_3, (u32)g_00a2413c);
                }
            } else {
                fn_006181d0(*(s32 *)(v17 + 83), (u32)local_1edc, 120, 26);
                {
                    u8 local_20d0_4[500];
                    fn_0066f4e0((u32)local_20d0_4, (u32)g_00a24110, 100, (u32)local_1edc);
                }
                break;
            }
            break;
        }
        *&local_210d = 0;
    }
L48_l:;
    ;
    {
        u8 local_1388[5000];
        if (a2 != 0) {
            switch (v12) {
            default:
                {
                    fn_00944c9f((u32)local_1388, (u32)g_00a5a304);
                }
                break;
            case 2:
                switch (v11) {
                default:
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a5a1ec, *(s8 *)(v17 + 55), *(s8 *)(v17 + 55), 100, 100, *(s8 *)(v14 + 82), *(s8 *)(v14 + 82), v17 + 4, (u32)local_1b58, (u32)local_1ce8, v14 + 56);
                        break;
                        case 2:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a5a080, *(s8 *)(v14 + 55), *(s8 *)(v14 + 55), *(s8 *)(v17 + 82), *(s8 *)(v17 + 82), 100, v14 + 4, v17 + 56, (u32)local_1ce8, (u32)local_1b58, (u32)local_1518);
                        break;
                        case 1:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a59f70, *(s8 *)(v14 + 55), *(s8 *)(v14 + 55), *(s8 *)(v17 + 82), *(s8 *)(v17 + 82), 100, (u32)local_16a8, (u32)local_1ce8, v14 + 4, v17 + 56);
                        goto L61_l;
                        case 0:
                            fn_0066f4e0((u32)local_1388, (u32)g_00a59e14, *(s8 *)(v17 + 55), *(s8 *)(v17 + 55), 100, *(s8 *)(v14 + 82), *(s8 *)(v14 + 82), v17 + 4, (u32)local_1ce8, v14 + 56);
                    }
                    goto L61_l;
                }
                break;
            }
        L61_l:;
            ;
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            ((T *)a3)->fn_004ae8a0(v17 + 56, 2005, v17);
            ((T *)a3)->fn_004ae8a0(v17 + 4, 2005, v17);
            ((T *)a3)->fn_004ae8a0(v14 + 56, 2005, v14);
            ((T *)a3)->fn_004ae8a0(v14 + 4, 2005, v14);
            v13 = v7 * 110;
            if (fn_0053e990(v13 + *(s32 *)g_00ae23bc, v10, v9, v8, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_1b58, 2007, v13 + *(s32 *)g_00ae23bc);
                ((T *)a3)->fn_004ae8a0((u32)local_1838, 2007, v13 + *(s32 *)g_00ae23bc);
                return;
            }
        } else {
            fn_0053e140(v10, v9, v8, (u32)local_1b58, 400, 5, v7);
            switch (v12) {
            default:
                {
                    fn_00944c9f((u32)local_1388, (u32)g_00a593a4);
                }
                break;
            case 2:
                if (v11 >= 0 && v11 <= 1) {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a59dd4, (u32)local_19c8);
                    }
                } else {
                    {
                        fn_0066f4e0((u32)local_1388, (u32)g_00a59d70, (u32)local_1838, (u32)local_19c8);
                    }
                }
                break;
            }
            {
                ((T *)a3)->fn_004ae660((u32)local_1388);
            }
            v6 = v7 * 110;
            if (fn_0053e990(v6 + *(s32 *)g_00ae23bc, v10, v9, v8, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_1838, 2007, v6 + *(s32 *)g_00ae23bc);
            }
            v1 = v2 * 110;
            if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_19c8, 2007, v1 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
