#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae28f8[];
extern "C" s32 g_00ae28fc;
extern "C" u32 g_00ae2900;
extern "C" s16 g_00ae2914;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00560140(s32);
    void fn_005601e0(s32);
    void fn_00560290(s32);
    void fn_00560340(s32);
    void fn_00567b40(s32);
    u32 fn_00568560(s32, s16);
    void fn_005694a0(s32);
    void fn_00569540(s32, s32);
    void fn_005ee4a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0077ac30(s32, s32, s32);
};

u32 T::fn_00568560(s32 a1, s16 a2)
{
    u8 whole_frame[904];
    s32 self = (s32)this;




















    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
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
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    v1 = 0;
    g_00ae28fc = 0;
    if (g_00ae2900 < 1) {
        {

            {

                fn_00944cff((u32)g_009c3734, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 120)), (u32)(*(u8 (*)[268])(whole_frame + 376)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 120)), (u32)(*(u8 (*)[268])(whole_frame + 376)), 133);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)*(s32 *)g_00ae28f8 = 6;
        g_00ae28fc += 1;
    }
    v37 = g_00ae28fc;
    if ((u32)(v37 + 2) > g_00ae2900) {
        {
            u8 local_310_1[256];
            {
                u8 local_210_2[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_2, (u32)local_310_1);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_2, (u32)local_310_1, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v37 + *(s32 *)g_00ae28f8) = a2;
        g_00ae28fc += 2;
    }
    v5 = self + a2 * 396;
    ((T *)(v5 + 0xba95e))->fn_005ee4a0((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
    v36 = *&(*(s32 *)(whole_frame + 40));
    v33 = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 108)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
    *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
    v14 = *(s32 *)(v5 + 0xba9b6);
    *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
    *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
    if (v36 != 0) {
        strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 648)), (s8 *)v36);
    } else {
        *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
    }
    v35 = g_00ae28fc;
    if ((u32)(v35 + 4) > g_00ae2900) {
        {
            u8 local_310_3[256];
            {
                u8 local_210_4[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_4, (u32)local_310_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_4, (u32)local_310_3, 141);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        v23 = 4;
    } else {
        v23 = 4;
        *(s32 *)(v35 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 88));
        g_00ae28fc += 4;
    }
    v34 = g_00ae28fc;
    if ((u32)(v34 + 2) > g_00ae2900) {
        {
            u8 local_310_5[256];
            {
                u8 local_210_6[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_6, (u32)local_310_5);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_6, (u32)local_310_5, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        v20 = 2;
    } else {
        v20 = 2;
        *(s16 *)(v34 + *(s32 *)g_00ae28f8) = v33;
        g_00ae28fc += 2;
    }
    v32 = g_00ae28fc;
    if ((u32)(v32 + 2) > g_00ae2900) {
        {
            u8 local_310_7[256];
            {
                u8 local_210_8[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_8, (u32)local_310_7);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_8, (u32)local_310_7, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v32 + *(s32 *)g_00ae28f8) = *(s16 *)((*(u8 (*)[8])(whole_frame + 108)) + 4);
        g_00ae28fc += v20;
    }
    v31 = g_00ae28fc;
    if ((u32)(v31 + 2) > g_00ae2900) {
        {
            u8 local_310_9[256];
            {
                u8 local_210_10[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_10, (u32)local_310_9);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_10, (u32)local_310_9, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v31 + *(s32 *)g_00ae28f8) = *(s16 *)((*(u8 (*)[8])(whole_frame + 44)) + 4);
        g_00ae28fc += v20;
    }
    v30 = g_00ae28fc;
    if ((u32)(v30 + 2) > g_00ae2900) {
        {
            u8 local_310_11[256];
            {
                u8 local_210_12[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_12, (u32)local_310_11);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_12, (u32)local_310_11, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v30 + *(s32 *)g_00ae28f8) = *(s16 *)((*(u8 (*)[8])(whole_frame + 72)) + 4);
        g_00ae28fc += v20;
    }
    v29 = g_00ae28fc;
    if ((u32)(v29 + 1) > g_00ae2900) {
        {
            u8 local_310_13[256];
            {
                u8 local_210_14[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_14, (u32)local_310_13);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_14, (u32)local_310_13, 133);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)(v29 + *(s32 *)g_00ae28f8) = *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4);
        g_00ae28fc += 1;
    }
    v28 = g_00ae28fc;
    if ((u32)(v28 + 2) > g_00ae2900) {
        {
            u8 local_310_15[256];
            {
                u8 local_210_16[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_16, (u32)local_310_15);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_16, (u32)local_310_15, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v28 + *(s32 *)g_00ae28f8) = *(s16 *)((*(u8 (*)[8])(whole_frame + 80)) + 4);
        g_00ae28fc += v20;
    }
    v27 = g_00ae28fc;
    if ((u32)(v27 + 4) > g_00ae2900) {
        {
            u8 local_310_17[256];
            {
                u8 local_210_18[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_18, (u32)local_310_17);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_18, (u32)local_310_17, 141);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s32 *)(v27 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 64));
        g_00ae28fc += v23;
    }
    v26 = g_00ae28fc;
    if ((u32)(v26 + 2) > g_00ae2900) {
        {
            u8 local_310_19[256];
            {
                u8 local_210_20[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_20, (u32)local_310_19);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_20, (u32)local_310_19, 139);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v26 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 92));
        g_00ae28fc += v20;
    }
    v25 = g_00ae28fc;
    if ((u32)(v25 + 2) > g_00ae2900) {
        {
            u8 local_310_21[256];
            {
                u8 local_210_22[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_22, (u32)local_310_21);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_22, (u32)local_310_21, 139);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v25 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 8));
        g_00ae28fc += v20;
    }
    v24 = g_00ae28fc;
    if ((u32)(v24 + 4) > g_00ae2900) {
        {
            u8 local_310_23[256];
            {
                u8 local_210_24[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_24, (u32)local_310_23);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_24, (u32)local_310_23, 141);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s32 *)(v24 + *(s32 *)g_00ae28f8) = *&(*(s32 *)(whole_frame + 12));
        g_00ae28fc += v23;
    }
    v22 = g_00ae28fc;
    if ((u32)(v22 + 1) > g_00ae2900) {
        {
            u8 local_310_25[256];
            {
                u8 local_210_26[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_26, (u32)local_310_25);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_26, (u32)local_310_25, 133);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)(v22 + *(s32 *)g_00ae28f8) = *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4);
        g_00ae28fc += 1;
    }
    v21 = g_00ae28fc;
    if ((u32)(v21 + 2) > g_00ae2900) {
        {
            u8 local_310_27[256];
            {
                u8 local_210_28[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_28, (u32)local_310_27);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_28, (u32)local_310_27, 139);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v21 + *(s32 *)g_00ae28f8) = *(s16 *)&(*(s32 *)(whole_frame + 28));
        g_00ae28fc += v20;
    }
    v19 = strlen((s8 *)(*(u8 (*)[256])(whole_frame + 648))) + 1;
    ((T *)(u32)g_00ae28f8)->fn_005601e0(v19);
    v18 = v19;
    memcpy((s32 *)(g_00ae28fc + *(s32 *)g_00ae28f8), (s32 *)(*(u8 (*)[256])(whole_frame + 648)), v18);
    v17 = g_00ae28fc += v18;
    if ((u32)(v17 + 2) > g_00ae2900) {
        {
            u8 local_310_29[256];
            {
                u8 local_210_30[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_30, (u32)local_310_29);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_30, (u32)local_310_29, 134);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s16 *)(v17 + *(s32 *)g_00ae28f8) = *(s16 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
        g_00ae28fc += 2;
    }
    v16 = g_00ae28fc;
    if ((u32)(v16 + 4) > g_00ae2900) {
        {
            u8 local_310_31[256];
            {
                u8 local_210_32[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_32, (u32)local_310_31);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_32, (u32)local_310_31, 136);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s32 *)(v16 + *(s32 *)g_00ae28f8) = *(s32 *)(*(u8 (*)[8])(whole_frame + 44));
        g_00ae28fc += 4;
    }
    v15 = g_00ae28fc;
    if ((u32)(v15 + 4) > g_00ae2900) {
        {
            u8 local_310_33[256];
            {
                u8 local_210_34[268];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_210_34, (u32)local_310_33);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_34, (u32)local_310_33, 137);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s32 *)(v15 + *(s32 *)g_00ae28f8) = *(s32 *)(*(u8 (*)[8])(whole_frame + 52));
        g_00ae28fc += 4;
    }
    ((T *)(u32)g_00ae28f8)->fn_005601e0(*&(*(s32 *)(whole_frame + 60)));
    ((T *)(u32)g_00ae28f8)->fn_00567b40(v14);
    v4 = *(s16 *)(v5 + 0xba9dc);
    ((T *)(u32)g_00ae28f8)->fn_005601e0(v4);
    if (v4 != -1) {
        v10 = v5 + 0xba9be;
        v13 = *(s32 *)v10;
        v12 = *(s32 *)(v10 + 4);
        v11 = *(s32 *)(v10 + 8);
        v9 = *(s32 *)(v10 + 12);
        ((T *)(u32)g_00ae28f8)->fn_005601e0(16);
        ((T *)(u32)g_00ae28f8)->fn_005694a0(v13);
        ((T *)(u32)g_00ae28f8)->fn_005694a0(v12);
        ((T *)(u32)g_00ae28f8)->fn_005694a0(v11);
        ((T *)(u32)g_00ae28f8)->fn_005694a0(v9);
        if (v4 != a2) {
            v3 = self + v4 * 396;
            ((T *)(v3 + 0xba95e))->fn_005ee4a0((u32)&(*(s32 *)(whole_frame + 88)), (u32)(*(u8 (*)[8])(whole_frame + 72)), (u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 100)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[8])(whole_frame + 80)), (u32)(*(u8 (*)[8])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 64)), (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 6)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 96)), (u32)(*(u8 (*)[8])(whole_frame + 44)), (u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(*(s32 *)(whole_frame + 60)), (u32)(*(u8 (*)[8])(whole_frame + 108)));
            v8 = *&(*(s32 *)(whole_frame + 40));
            v7 = *(s32 *)(*(u8 (*)[8])(whole_frame + 72));
            v6 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4) = *&(*(s32 *)(whole_frame + 100));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4) = *&(*(s32 *)(whole_frame + 24));
            *(s8 *)((*(u8 (*)[8])(whole_frame + 52)) + 4) = *(s8 *)(*(u8 (*)[8])(whole_frame + 80));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4) = *(s32 *)(*(u8 (*)[8])(whole_frame + 32));
            v2 = *(s32 *)(v3 + 0xba9b6);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = *(s8 *)&(*(s16 *)(whole_frame + 6));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s32 *)(whole_frame + 96));
            if (v8 != 0) {
                strcpy((s8 *)(*(u8 (*)[256])(whole_frame + 648)), (s8 *)v8);
            } else {
                *(s8 *)(*(u8 (*)[256])(whole_frame + 648)) = 0;
            }
            ((T *)(u32)g_00ae28f8)->fn_00560340(*&(*(s32 *)(whole_frame + 88)));
            ((T *)(u32)g_00ae28f8)->fn_005601e0(v7);
            ((T *)(u32)g_00ae28f8)->fn_005601e0(v6);
            ((T *)(u32)g_00ae28f8)->fn_005601e0(*(s32 *)((*(u8 (*)[8])(whole_frame + 44)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_005601e0(*(s32 *)((*(u8 (*)[8])(whole_frame + 72)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_00560140(*(s32 *)((*(u8 (*)[8])(whole_frame + 52)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_005601e0(*(s32 *)((*(u8 (*)[8])(whole_frame + 80)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_00560340(*&(*(s32 *)(whole_frame + 64)));
            ((T *)(u32)g_00ae28f8)->fn_00560290(*&(*(s32 *)(whole_frame + 92)));
            ((T *)(u32)g_00ae28f8)->fn_00560290(*&(*(s32 *)(whole_frame + 8)));
            ((T *)(u32)g_00ae28f8)->fn_00560340(*&(*(s32 *)(whole_frame + 12)));
            ((T *)(u32)g_00ae28f8)->fn_00560140(*(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_00560290(*&(*(s32 *)(whole_frame + 28)));
            ((T *)(u32)g_00ae28f8)->fn_00569540((u32)(*(u8 (*)[256])(whole_frame + 648)), (s16)(strlen((s8 *)(*(u8 (*)[256])(whole_frame + 648))) + 1));
            ((T *)(u32)g_00ae28f8)->fn_005601e0(*(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4));
            ((T *)(u32)g_00ae28f8)->fn_005694a0(*(s32 *)(*(u8 (*)[8])(whole_frame + 44)));
            ((T *)(u32)g_00ae28f8)->fn_00567b40(*(s32 *)(*(u8 (*)[8])(whole_frame + 52)));
            ((T *)(u32)g_00ae28f8)->fn_005601e0(*&(*(s32 *)(whole_frame + 60)));
            ((T *)(u32)g_00ae28f8)->fn_00567b40(v2);
        }
        v1 = 0;
    }
    if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, g_00ae28fc, g_00ae2914) == 0) {
        {
            u8 local_310_35[256];
            {
                u8 local_210_36[268];
                fn_00944cff((u32)g_009c36ec, v1, v1, (u32)local_210_36, (u32)local_310_35);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_210_36, (u32)local_310_35, 3322);
            }
        }
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c3814);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c37b0, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, v1);
        return 0;
    }
    *(s32 *)(self + 0x12f551) = v1;
    return 1;
}
