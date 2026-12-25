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
    u32 fn_007c2750(s32, s8, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_007c2750(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    u8 whole_frame[520];
    s32 self = (s32)this;

    s16 v1;
    u8 v2;
    u8 v3;
    s16 v4;
    u8 v5;
    s32 v6;
    u8 v7;
    u8 v8;
    u8 v9;
    u8 v10;
    u8 v11;
    u8 v12;
    u8 v13;
    u8 v14;
    u8 v15;
    u8 v16;
    u8 v17;
    u8 v18;
    u8 v19;
    u8 v20;
    u32 v21;
    s32 v22;
    if (a3 != 0 && a4 >= 51) {
        v22 = (u32)g_0098ba0c;
        if (a2 == 17) {
            v22 = (u32)g_0099cc4c;
        }
        strcpy((s8 *)a3, (s8 *)v22);
        if (a1 == 0) {
            {

                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2065);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
        v21 = a2 - 1;
        switch ((s32)v21) {
        case 0:
            v20 = *(u8 *)(a1 + 1);
            if (v20 != 0 && a5 != 0) {
                fn_00944c9f(a3, (u32)g_0099cc58, *(u8 *)a1 - v20, v20);
                return 1;
            }
            v8 = *(u8 *)a1;
            if (v8 == 0 && a7 == 0) {
                goto L102_l;
            }
            fn_00944c9f(a3, (u32)g_0098806c, v8);
            return 1;
        case 1:
            v19 = *(u8 *)a1;
            if (v19 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 2), v19);
                return 1;
            }
            v6 = *(u8 *)(a1 + 2);
            break;
        case 2:
            v18 = *(u8 *)a1;
            if (v18 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 3), v18);
                return 1;
            }
            v6 = *(u8 *)(a1 + 3);
            break;
        case 3:
            v7 = *(u8 *)(a1 + 4);
            if (v7 != 0 && a5 != 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784c0, v7, *(u8 *)(a1 + 5), *(u8 *)a1);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0099cc58, v7, *(u8 *)(a1 + 5));
                return 1;
            }
            v17 = *(u8 *)a1;
            if (v17 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, v7, v17);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, v7);
            return 1;
        case 4:
            v16 = *(u8 *)a1;
            if (v16 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 6), v16);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 6));
            return 1;
        case 5:
            v15 = *(u8 *)a1;
            if (v15 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 7), v15);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 7));
            return 1;
        case 6:
            v14 = *(u8 *)a1;
            if (v14 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 8), v14);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 8));
            return 1;
        case 7:
            v13 = *(u8 *)a1;
            if (v13 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 9), v13);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 9));
            return 1;
        case 8:
            v12 = *(u8 *)a1;
            if (v12 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 10), v12);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 10));
            return 1;
        case 9:
            v11 = *(u8 *)a1;
            if (v11 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 11), v11);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 11));
            return 1;
        case 10:
            v10 = *(u8 *)a1;
            if (v10 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 12), v10);
                return 1;
            }
            fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 12));
            return 1;
        case 11:
            v9 = *(u8 *)a1;
            if (v9 == 0 && a7 == 0) {
                goto L102_l;
            }
            if (a6 != 0) {
                fn_00944c9f(a3, (u32)g_00a784d0, *(u8 *)(a1 + 13), v9);
                return 1;
            }
            v6 = *(u8 *)(a1 + 13);
            break;
        case 16:
            v5 = *(u8 *)a1;
            if (v5 != 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784b4, (double)*(s16 *)(a1 + 14) / (double)v5, v5);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0098fe94, (double)*(s16 *)(a1 + 14) / (double)v5);
                return 1;
            }
            strcpy((s8 *)a3, (s8 *)g_0099cc4c);
            return 1;
        case 12:
            v4 = *(s16 *)(a1 + 16);
            if (v4 > 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784a8, (s32)((double)*(s16 *)(a1 + 18) * 100.0 / (double)v4), *(u8 *)a1);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 18) * 100.0 / (double)v4));
                return 1;
            }
            goto L102_l;
        case 13:
            v3 = *(u8 *)a1;
            if (v3 > 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a7849c, (double)*(s16 *)(a1 + 20) / (double)v3, v3);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0099ccc8, (double)*(s16 *)(a1 + 20) / (double)v3);
                return 1;
            }
            goto L97_l;
        case 14:
            v2 = *(u8 *)a1;
            if (v2 > 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a7849c, (double)*(s16 *)(a1 + 22) / (double)v2, v2);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0099ccc8, (double)*(s16 *)(a1 + 22) / (double)v2);
                goto L97_l;
            }
            goto L97_l;
        case 15:
            v1 = *(s16 *)(a1 + 24);
            if (v1 > 0) {
                if (a6 != 0) {
                    fn_00944c9f(a3, (u32)g_00a784a8, (s32)((double)*(s16 *)(a1 + 26) * 100.0 / (double)v1), *(u8 *)a1);
                    return 1;
                }
                fn_00944c9f(a3, (u32)g_0098e8d4, (s32)((double)*(s16 *)(a1 + 26) * 100.0 / (double)v1));
                goto L102_l;
            }
            goto L102_l;
        default:
            {
                u8 local_108_1[260];
                {
                    u8 file_name_2[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_2, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_3, 2331);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
        fn_00944c9f(a3, (u32)g_0098806c, v6);
        return 1;
    L97_l:;
        ;
        return 1;
    L102_l:;
        ;
        return 1;
    }
    {
        u8 local_108_4[260];
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2047);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
}
