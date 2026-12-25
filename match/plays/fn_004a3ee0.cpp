#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098e8d4[];
extern "C" u8 g_0098f858[];
extern "C" u8 g_0098fe94[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099cc4c[];
extern "C" u8 g_0099cc54[];
extern "C" u8 g_0099cc58[];
extern "C" u8 g_0099ccc8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    double fn_004a2ec0(s32, s32);
    double fn_004a3250(s32, s32);
    u32 fn_004a3ee0(s32, s8, s32, s32, s32);
    s32 fn_004a4850(s32);
};

#pragma optimize("p", on)
u32 T::fn_004a3ee0(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    double v6;
    double v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    double v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    double v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    double v23;
    s32 v24;
    s32 v25;
    u8 v26;
    float v27;
    u8 v28;
    u8 v29;
    u32 v30;
    s32 v31;
    u32 v32;
    if (a3 == 0 || a4 < 51) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3045);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v32 = a2 - 13;
    switch ((s32)v32) {
    case 1:
    case 2:
    case 4:
        v31 = (u32)g_0099cc4c;
        break;
    case 0:
    case 3:
        v31 = (u32)g_0098f858;
        break;
    default:
        v31 = (u32)g_0099cc54;
        break;
    }
    strcpy((s8 *)a3, (s8 *)v31);
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3069);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v30 = a2 - 1;
    switch ((s32)v30) {
    case 0:
        v29 = *(u8 *)(a1 + 13);
        if (v29 != 0 && a5 != 0) {
            fn_00944c9f(a3, (u32)g_0099cc58, *(u8 *)(a1 + 12) - v29, v29);
            return 1;
        }
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 12));
        return 1;
    case 1:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 14));
        return 1;
    case 2:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 15));
        return 1;
    case 3:
        v28 = *(u8 *)(a1 + 16);
        if (v28 != 0 && a5 != 0) {
            fn_00944c9f(a3, (u32)g_0099cc58, v28, *(u8 *)(a1 + 17));
            return 1;
        }
        fn_00944c9f(a3, (u32)g_0098806c, v28);
        return 1;
    case 4:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 18));
        return 1;
    case 5:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 19));
        return 1;
    case 6:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 20));
        return 1;
    case 7:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 21));
        return 1;
    case 8:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 22));
        return 1;
    case 9:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 23));
        return 1;
    case 10:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 24));
        return 1;
    case 11:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 25));
        return 1;
    case 16:
        v25 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
        if (v25 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v24 = ((T *)self)->fn_004a4850(v25);
            if (v24 != 0) {
                v27 = ((T *)self)->fn_004a2ec0(v24, 1);
                goto L32_l;
            }
        }
        v27 = 0.0;
    L32_l:;
        ;
        if (((T *)self)->fn_004a3250(a1, 1) >= v27 * 0.5) {
            v26 = *(u8 *)(a1 + 12);
            if (v26 != 0) {
                fn_00944c9f(a3, (u32)g_0098fe94, (double)*(s16 *)(a1 + 26) / (double)v26);
                return 1;
            }
            goto L65_l;
        }
        goto L65_l;
    case 12:
        v19 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
        if (v19 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v18 = ((T *)self)->fn_004a4850(v19);
            if (v18 != 0) {
                v23 = ((T *)self)->fn_004a2ec0(v18, 1);
                goto L40_l;
            }
        }
        v23 = 0.0;
    L40_l:;
        ;
        v22 = a1 + 41;
        v21 = *(s32 *)v22;
        if ((double)*(s32 *)v22 >= v23 * 35.0) {
            v20 = *(s16 *)(a1 + 29);
            if (v20 > 20 && (v20 > 500 || v20 > v21 / 4)) {
                fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 31) * 100.0 / (double)v20));
                return 1;
            }
            goto L89_l;
        }
        goto L65_l;
    case 13:
        v14 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
        if (v14 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v13 = ((T *)self)->fn_004a4850(v14);
            if (v13 != 0) {
                v17 = ((T *)self)->fn_004a2ec0(v13, 1);
                goto L50_l;
            }
        }
        v17 = 0.0;
    L50_l:;
        ;
        v16 = a1 + 41;
        v15 = *(s32 *)v16;
        if ((double)*(s32 *)v16 >= v17 * 35.0 && v15 >= 150) {
            v7 = (double)*(s16 *)(a1 + 33) / (double)*(u8 *)(a1 + 12);
        } else {
            goto L65_l;
        }
        break;
    case 14:
        v11 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
        if (v11 == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v10 = ((T *)self)->fn_004a4850(v11);
            if (v10 != 0) {
                v12 = ((T *)self)->fn_004a2ec0(v10, 1);
                goto L58_l;
            }
        }
        v12 = 0.0;
    L58_l:;
        ;
        v9 = a1 + 41;
        v8 = *(s32 *)v9;
        if ((double)*(s32 *)v9 < v12 * 35.0) {
            return 1;
        }
        if (v8 >= 150) {
            v7 = (double)*(s16 *)(a1 + 35) / (double)*(u8 *)(a1 + 12);
        } else {
            goto L65_l;
        }
        break;
    case 15:
        v5 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
        if (v5 == 0) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v4 = ((T *)self)->fn_004a4850(v5);
            if (v4 != 0) {
                v6 = ((T *)self)->fn_004a2ec0(v4, 1);
                goto L69_l;
            }
        }
        v6 = 0.0;
    L69_l:;
        ;
        v3 = a1 + 41;
        v2 = *(s32 *)v3;
        if ((double)*(s32 *)v3 < v6 * 35.0) {
            return 1;
        }
        v1 = *(s16 *)(a1 + 37);
        if (v1 <= 24 && (v1 <= 4 || v2 / v1 > 45) && (v2 <= 540 || v1 <= 10)) {
            goto L89_l;
        }
        fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 39) * 100.0 / (double)v1));
        return 1;
    default:
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 3271);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00944c9f(a3, (u32)g_0099ccc8, v7);
L65_l:;
    ;
    return 1;
L89_l:;
    ;
    return 1;
}
