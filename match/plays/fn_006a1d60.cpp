#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00a070b0[];
extern "C" u8 g_00a071a4[];
extern "C" u8 g_00a072b0[];
extern "C" u8 g_00a0736c[];
extern "C" u8 g_00a07440[];
extern "C" u8 g_00a07540[];
extern "C" u8 g_00a0764c[];
extern "C" u8 g_00a0772c[];
extern "C" u8 g_00a07848[];
extern "C" u8 g_00a07924[];
extern "C" u8 g_00a07a08[];
extern "C" u8 g_00a07ac4[];
extern "C" u8 g_00a07bbc[];
extern "C" u8 g_00a07ccc[];
extern "C" u8 g_00a07e7c[];
extern "C" u8 g_00a07fdc[];
extern "C" u8 g_00a080f0[];
extern "C" u8 g_00a08208[];
extern "C" u8 g_00a08338[];
extern "C" u8 g_00a08434[];
extern "C" u8 g_00a08528[];
extern "C" u8 g_00a08624[];
extern "C" u8 g_00a086f8[];
extern "C" u8 g_00a087f8[];
extern "C" u8 g_00a08934[];
extern "C" u8 g_00a08b04[];
extern "C" u8 g_00a08c48[];
extern "C" u8 g_00a08dfc[];
extern "C" u8 g_00a08f40[];
extern "C" u8 g_00a09030[];
extern "C" u8 g_00a090f0[];
extern "C" u8 g_00a091a8[];
extern "C" u8 g_00a09210[];
extern "C" u8 g_00a092d0[];
extern "C" u8 g_00a09394[];
extern "C" u8 g_00a09494[];
extern "C" u8 g_00a09534[];
extern "C" u8 g_00a09608[];
extern "C" u8 g_00a096d0[];
extern "C" u8 g_00a09788[];
extern "C" u8 g_00a09848[];
extern "C" u8 g_00a09950[];
extern "C" u8 g_00a099e8[];
extern "C" u8 g_00a09ac8[];
extern "C" u8 g_00a09ba0[];
extern "C" u8 g_00a09bb0[];
extern "C" u8 g_00a09c08[];
extern "C" u8 g_00a09c68[];
extern "C" u8 g_00a09cb8[];
extern "C" u8 g_00a09d10[];
extern "C" u8 g_00a09d6c[];
extern "C" u8 g_00a09dc4[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
s32 fn_0053b900(s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
void fn_0053e2e0(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s32 fn_005409b0(s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00945a60(s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006a1d60(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_00785a20(s32, s32, s32);
};

void T::fn_006a1d60(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[1704];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    if (a2 == 0) {
        v20 = ((T *)a1)->fn_00785830(0);
        v23 = ((T *)a1)->fn_00785830(1);
        v22 = ((T *)a1)->fn_00785830(2);
        v21 = ((T *)a1)->fn_00785830(3);
        v26 = ((T *)a1)->fn_00785830(4);
        v18 = ((T *)a1)->fn_00785830(5);
        v25 = ((T *)a1)->fn_00785830(7);
        v29 = ((T *)a1)->fn_00785830(8);
        v28 = ((T *)a1)->fn_00785830(9);
        v27 = ((T *)a1)->fn_00785830(10);
        if (v20 >= *(s32 *)g_00ae2364 - 16) {
            {

                ((T *)a1)->fn_00785a20(13, (u32)(*(u8 (*)[52])(whole_frame + 800)), 51);
                {

                    ((T *)a1)->fn_00785a20((s8)((T *)a1)->fn_00785830(12), (u32)(*(u8 (*)[52])(whole_frame + 852)), 51);
                    fn_0053e2e0((u32)(*(u8 (*)[52])(whole_frame + 800)), (u32)(*(u8 (*)[52])(whole_frame + 852)), 0, (u32)(*(u8 (*)[400])(whole_frame + 400)), 400, 1, -1);
                }
            }
        } else {
            fn_0053e140(v23, v22, v21, (u32)(*(u8 (*)[400])(whole_frame + 400)), 400, 5, v20);
        }
        if (v29 != -1) {
            fn_0053e140(v29, v28, v27, (u32)(*(u8 (*)[400])(whole_frame + 904)), 400, 5, -1);
        } else {
            *(s8 *)(*(u8 (*)[400])(whole_frame + 904)) = 0;
        }
        v17 = v18 * 581;
        {

            fn_00944c9f((u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)g_00991944, *(s32 *)g_00ae23b4 + v17 + 56);
            switch (v26) {
            default:
                v24 = *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82);
                break;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09dc4, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                goto L33_l;
            case 2:
                switch (v25) {
                case 3:
                    v24 = *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82);
                    break;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09d10, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L33_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09cb8, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L33_l;
                default:
                    goto L34_l;
                }
                break;
            case 1:
                switch (v25) {
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09c68, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L33_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09c08, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L33_l;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09bb0, *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v17 + 82), (u32)(*(u8 (*)[400])(whole_frame + 0)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                    goto L33_l;
                default:
                    goto L34_l;
                }
                break;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09d6c, v24, v24, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 0)));
        L33_l:;
            ;
        L34_l:;
            ;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v19 = v20 * 110;
            if (fn_0053e990(v19 + *(s32 *)g_00ae23bc, v23, v22, v21, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 400)), 2007, v19 + *(s32 *)g_00ae23bc);
            }
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 0)), 2005, v17 + *(s32 *)g_00ae23b4);
        }
        return;
    }
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    v12 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    v11 = ((T *)a1)->fn_00785830(7);
    v15 = ((T *)a1)->fn_00785830(8);
    v14 = ((T *)a1)->fn_00785830(9);
    v13 = ((T *)a1)->fn_00785830(10);
    v10 = ((T *)a1)->fn_00785830(11);
    if (v4 >= *(s32 *)g_00ae2364 - 16) {
        {
            u8 local_354_1[52];
            ((T *)a1)->fn_00785a20(13, (u32)local_354_1, 51);
            {
                u8 local_388_2[52];
                ((T *)a1)->fn_00785a20((s8)((T *)a1)->fn_00785830(12), (u32)local_388_2, 51);
                fn_0053e2e0((u32)local_354_1, (u32)local_388_2, 0, (u32)(*(u8 (*)[400])(whole_frame + 400)), 400, 1, -1);
            }
        }
    } else {
        fn_0053e140(v7, v6, v5, (u32)(*(u8 (*)[400])(whole_frame + 400)), 400, 1, v4);
    }
    v1 = v2 * 581;
    {
        u8 local_6a8_3[400];
        fn_00944c9f((u32)local_6a8_3, (u32)g_00991944, v1 + *(s32 *)g_00ae23b4 + 4);
        v16 = *(s32 *)(v1 + *(s32 *)g_00ae23b4 + 83);
        if (v16 != 0) {
            fn_006181d0(v16, (u32)(*(u8 (*)[400])(whole_frame + 1304)), 400, 9);
        } else {
            fn_00944c9f((u32)(*(u8 (*)[400])(whole_frame + 1304)), (u32)g_00991944, (u32)g_00a09ba0);
        }
        if (v15 != -1) {
            fn_0053e140(v15, v14, v13, (u32)(*(u8 (*)[400])(whole_frame + 904)), 400, 1, -1);
        } else {
            *(s8 *)(*(u8 (*)[400])(whole_frame + 904)) = 0;
        }
        if (fn_0053b900(v1 + *(s32 *)g_00ae23b4) != 0) {
            if (fn_005409b0(v1 + *(s32 *)g_00ae23b4) != 0) {
                switch (v12) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09ac8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                    break;
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a099e8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                    break;
                case 1:
                    switch (v10) {
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09950, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    case 6:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09848, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        break;
                    case 4:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09788, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    case 2:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a096d0, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    }
                    break;
                }
            } else {
                switch (v12) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09608, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                    break;
                case 3:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09534, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                    break;
                case 1:
                    switch (v10) {
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09494, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    case 6:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09394, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        break;
                    case 4:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a092d0, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    case 2:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09210, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 1304)));
                        goto L146_l;
                    }
                    break;
                }
            }
        } else {
            switch (v12) {
            default:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a091a8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3);
                break;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a091a8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3);
                break;
            case 2:
                switch (v11) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a090f0, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                    break;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a09030, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08f40, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                    break;
                }
                break;
            case 1:
                switch (v11) {
                case 3:
                    if (*(s8 *)(*(u8 (*)[400])(whole_frame + 904)) != 0) {
                        switch (v10) {
                        case 15:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08dfc, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 12:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08c48, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L145_l;
                        case 13:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08b04, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L145_l;
                        case 14:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08934, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 9:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a087f8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L145_l;
                        case 11:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a086f8, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 0:
                        case 1:
                        case 3:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08624, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 7:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08528, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08434, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08338, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 10:
                            v9 = *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55);
                            break;
                        case 5:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08624, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        case 8:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a08208, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3);
                            goto L146_l;
                        default:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a080f0, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                            goto L146_l;
                        }
                    } else {
                        switch (v10) {
                        case 15:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07fdc, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 12:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07e7c, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 14:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07ccc, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 9:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07bbc, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), 100, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 400)));
                            goto L146_l;
                        case 11:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07ac4, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                            goto L145_l;
                        case 0:
                        case 1:
                        case 5:
                            v8 = *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55);
                            break;
                        case 7:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07924, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                            goto L145_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07848, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                            goto L145_l;
                        case 10:
                            v9 = *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55);
                            goto L113_l;
                        case 3:
                            v8 = *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55);
                            break;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0764c, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                            goto L145_l;
                        case 8:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07540, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3);
                            goto L145_l;
                        default:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07440, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                            goto L145_l;
                        case 13:
                            goto L146_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a07a08, v8, v8, v8, v8, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                        goto L145_l;
                    }
                L113_l:;
                    ;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0772c, v9, v9, v9, v9, (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                    goto L146_l;
                case 2:
                    if (*(s8 *)(*(u8 (*)[400])(whole_frame + 904)) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a0736c, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                        goto L146_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a072b0, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                    break;
                case 1:
                    if (*(s8 *)(*(u8 (*)[400])(whole_frame + 904)) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a071a4, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)(*(u8 (*)[400])(whole_frame + 904)), (u32)local_6a8_3);
                        goto L146_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a070b0, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[400])(whole_frame + 400)), (u32)local_6a8_3, (u32)local_6a8_3);
                    break;
                default:
                    goto L146_l;
                }
                break;
            }
        }
    L145_l:;
        ;
    L146_l:;
        ;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v3 = v4 * 110;
        if (fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 400)), 2007, v3 + *(s32 *)g_00ae23bc);
        }
        if (fn_00945a60((u32)g_00de1f64, (u32)local_6a8_3) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_6a8_3, 2005, v1 + *(s32 *)g_00ae23b4);
        }
    }
    if (fn_00945a60((u32)g_00de1f64, (u32)(*(u8 (*)[400])(whole_frame + 1304))) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1304)), 2005, v1 + *(s32 *)g_00ae23b4);
    }
}
