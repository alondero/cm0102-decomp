#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098e8d4[];
extern "C" u8 g_0098fe94[];
extern "C" u8 g_0099cc4c[];
extern "C" u8 g_0099cc58[];
extern "C" u8 g_0099ccc8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a7849c[];
extern "C" u8 g_00a784a8[];
extern "C" u8 g_00a784b4[];
extern "C" u8 g_00a784c0[];
extern "C" u8 g_00a784d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    u32 fn_007c3060(s32, s8, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_007c3060(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    u8 whole_frame[528];
    s32 self = (s32)this;

    s16 v1;
    s32 v2;
    s32 v3;
    double v4;
    s16 v5;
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
    s32 v21;
    s32 v22;
    u32 v23;
    s32 v24;
    if (a3 != 0 && a4 >= 51) {
        v24 = (u32)g_0098ba0c;
        if (a2 == 17) {
            v24 = (u32)g_0099cc4c;
        }
        strcpy((s8 *)a3, (s8 *)v24);
        v2 = 0;
        if (a1 == 0) {
            {

                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2372);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
        v23 = a2 - 1;
        switch ((s32)v23) {
        case 0:
            v22 = *(s32 *)(a1 + 4);
            if (v22 != 0 && a5 != 0) {
                fn_00944c9f(a3, (u32)g_0099cc58, *(s32 *)a1 - v22, v22);
                return 1;
            }
            v21 = *(s32 *)a1;
            if (v21 == 0 && a7 == 0) {
                goto L106_l;
            }
            fn_00944c9f(a3, (u32)g_0098806c, v21);
            return 1;
        case 1:
            v20 = *(s32 *)a1;
            if (v20 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 8), v20);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 8));
            return 1;
        case 2:
            v19 = *(s32 *)a1;
            if (v19 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 12), v19);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 12));
            return 1;
        case 3:
            v18 = *(s32 *)(a1 + 16);
            if (v18 != 0 && a5 != 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784c0, v18, *(s32 *)(a1 + 20), *(s32 *)a1);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0099cc58, v18, *(s32 *)(a1 + 20));
                return 1;
            }
            v17 = *(s32 *)a1;
            if (v17 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 20), v17);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 20));
            return 1;
        case 4:
            v16 = *(s32 *)a1;
            if (v16 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 24), v16);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 24));
            return 1;
        case 5:
            v15 = *(s32 *)a1;
            if (v15 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 28), v15);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 28));
            return 1;
        case 6:
            v14 = *(s32 *)a1;
            if (v14 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 32), v14);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 32));
            return 1;
        case 7:
            v13 = *(s32 *)a1;
            if (v13 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 36), v13);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 36));
            return 1;
        case 8:
            v12 = *(s32 *)a1;
            if (v12 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 40), v12);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 40));
            return 1;
        case 9:
            v11 = *(s32 *)a1;
            if (v11 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 44), v11);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 44));
            return 1;
        case 10:
            v10 = *(s32 *)a1;
            if (v10 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 48), v10);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 48));
            return 1;
        case 11:
            v9 = *(s32 *)a1;
            if (v9 == 0 && a7 == 0) {
                goto L106_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(s32 *)(a1 + 52), v9);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 52));
            return 1;
        case 16:
            v6 = *(s32 *)a1;
            if (v6 != 0) {
                if (a6 != 0) {
                    v8 = *(s32 *)(a1 + 56);
                    *(s32 *)(*(u8 (*)[260])(whole_frame + 4)) = 0;
                    fn_00944c9f(a3, (u32)g_00a784b4, (double)v8 / (double)v6, v6);
                    return 1;
                }
                v7 = *(s32 *)(a1 + 56);
                *(s32 *)(*(u8 (*)[260])(whole_frame + 4)) = 0;
                fn_00944c9f(a3, (u32)g_0098fe94, (double)v7 / (double)v6);
                return 1;
            }
            strcpy((s8 *)a3, (s8 *)g_0099cc4c);
            return 1;
        case 12:
            v5 = *(s16 *)(a1 + 60);
            if (v5 > 19) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784a8, (s32)((double)*(s16 *)(a1 + 62) * 100.0 / (double)v5), *(s32 *)a1);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 62) * 100.0 / (double)v5));
                return 1;
            }
            goto L106_l;
        case 13:
            v3 = *(s32 *)(a1 + 72);
            if (v3 >= 150) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a7849c, (double)*(s16 *)(a1 + 64) * 90.0 / (double)v3, *(s32 *)a1);
                    return 1;
                }
                v4 = (double)*(s16 *)(a1 + 64);
            } else {
                goto L94_l;
            }
            break;
        case 14:
            v3 = *(s32 *)(a1 + 72);
            if (v3 >= 150) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a7849c, (double)*(s16 *)(a1 + 66) * 90.0 / (double)v3, *(s32 *)a1);
                    return 1;
                }
                v4 = (double)*(s16 *)(a1 + 66);
            } else {
                goto L94_l;
            }
            break;
        case 15:
            v1 = *(s16 *)(a1 + 68);
            if (v1 <= 24) {
                if (v1 > 4) {
                    if (*(s32 *)(a1 + 72) / v1 > 45) {
                        v2 = 0;
                    } else {
                        v2 = 0;
                        goto L103_l;
                    }
                }
                if (*(s32 *)(a1 + 72) > 540 && v1 > 10) {
                } else {
                    goto L106_l;
                }
            }
        L103_l:;
            ;
            if (a6 != v2) {
                fn_00944c9f(a3, (u32)g_00a784a8, (s32)((double)*(s16 *)(a1 + 70) * 100.0 / (double)v1), *(s32 *)a1);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 70) * 100.0 / (double)v1));
            goto L106_l;
        default:
            {
                u8 local_108_1[260];
                {
                    u8 file_name_2[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_2, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_3, 2640);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
        fn_00944c9f(a3, (u32)g_0099ccc8, v4 * 90.0 / (double)v3);
    L94_l:;
        ;
        return 1;
    L106_l:;
        ;
        return 1;
    }
    {
        u8 local_108_4[260];
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2354);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
}
