#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098c11c[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099cc4c[];
extern "C" u8 g_0099cc54[];
extern "C" u8 g_0099cc58[];
extern "C" u8 g_0099cc60[];
extern "C" u8 g_0099cc78[];
extern "C" u8 g_0099cc90[];
extern "C" u8 g_0099ccb0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    u32 fn_004a39c0(s32, s8, s32, s32, s32);
};

u32 T::fn_004a39c0(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[528];
    s32 self = (s32)this;






    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    u8 v12;
    u32 v13;
    s32 v14;
    if (a3 == 0 || a4 < 51) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2756);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 != 3 && a2 != 4 && a2 != 5) {
        v14 = (u32)g_0099cc54;
        if (a2 != 2) {
            goto L7_l;
        }
    }
    v14 = (u32)g_0099cc4c;
L7_l:;
    ;
    strcpy((s8 *)a3, (s8 *)v14);
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2767);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v13 = a2 - 1;
    switch ((s32)v13) {
    case 0:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 4));
        return 1;
    case 1:
        v12 = *(u8 *)(a1 + 5);
        if (v12 != 0) {
            fn_00944c9f(a3, (u32)g_0098c11c, *(s32 *)(a1 + 6) / v12);
        }
        return 1;
    case 2:
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 6)), (u32)g_0099ccb0, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 10)), (u32)g_0099cc90, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 8)), (u32)g_0099cc78, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 4)), (u32)g_0099cc60, (u32)g_00ad9c64);
        *(s8 *)a3 = 0;
        v9 = a1 + 14;
        do {
            v11 = *(s8 *)v9;
            if (v11 == 3) {
                v10 = (u32)&(*(s16 *)(whole_frame + 6));
            } else if (v11 == 2) {
                v10 = (u32)&(*(s16 *)(whole_frame + 10));
            } else if (v11 == 1) {
                v10 = (u32)&(*(s16 *)(whole_frame + 8));
            } else if (v11 == -3) {
                v10 = (u32)&(*(s16 *)(whole_frame + 4));
            } else {
                goto L24_l;
            }
            strcat((s8 *)a3, (s8 *)v10);
        L24_l:;
            ;
            v9 = v9 - 1;
        } while (v9 - a1 - 10 >= 0);
        return 1;
    case 3:
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 6)), (u32)g_0099ccb0, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 10)), (u32)g_0099cc90, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 8)), (u32)g_0099cc78, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 4)), (u32)g_0099cc60, (u32)g_00ad9c64);
        *(s8 *)a3 = 0;
        v6 = a1 + 19;
        do {
            v8 = *(s8 *)v6;
            if (v8 == 3) {
                v7 = (u32)&(*(s16 *)(whole_frame + 6));
            } else if (v8 == 2) {
                v7 = (u32)&(*(s16 *)(whole_frame + 10));
            } else if (v8 == 1) {
                v7 = (u32)&(*(s16 *)(whole_frame + 8));
            } else if (v8 == -3) {
                v7 = (u32)&(*(s16 *)(whole_frame + 4));
            } else {
                goto L36_l;
            }
            strcat((s8 *)a3, (s8 *)v7);
        L36_l:;
            ;
            v6 = v6 - 1;
        } while (v6 - a1 - 15 >= 0);
        return 1;
    case 4:
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 6)), (u32)g_0099ccb0, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 10)), (u32)g_0099cc90, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 8)), (u32)g_0099cc78, (u32)g_00ad9c64);
        fn_0066f4e0((u32)&(*(s16 *)(whole_frame + 4)), (u32)g_0099cc60, (u32)g_00ad9c64);
        *(s8 *)a3 = 0;
        v3 = a1 + 24;
        do {
            v5 = *(s8 *)v3;
            if (v5 == 3) {
                v4 = (u32)&(*(s16 *)(whole_frame + 6));
            } else if (v5 == 2) {
                v4 = (u32)&(*(s16 *)(whole_frame + 10));
            } else if (v5 == 1) {
                v4 = (u32)&(*(s16 *)(whole_frame + 8));
            } else if (v5 == -3) {
                v4 = (u32)&(*(s16 *)(whole_frame + 4));
            } else {
                goto L48_l;
            }
            strcat((s8 *)a3, (s8 *)v4);
        L48_l:;
            ;
            v3 = v3 - 1;
        } while (v3 - a1 - 20 >= 0);
        return 1;
    case 5:
        fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 25));
        return 1;
    case 6:
        fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 45));
        return 1;
    case 7:
        v1 = *(s32 *)(a1 + 65);
        break;
    case 8:
        fn_00944c9f(a3, (u32)g_0098806c, *(s32 *)(a1 + 85));
        return 1;
    case 9:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 105));
        return 1;
    case 10:
        v1 = *(u8 *)(a1 + 106);
        break;
    case 11:
        v2 = *(u8 *)(a1 + 107);
        if (v2 != 0 && a5 != 0) {
            fn_00944c9f(a3, (u32)g_0099cc58, v2, *(u8 *)(a1 + 108));
            return 1;
        }
        v1 = v2;
        break;
    case 12:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 109));
        return 1;
    case 13:
        v1 = *(u8 *)(a1 + 110);
        break;
    case 14:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 111));
        return 1;
    case 15:
        fn_00944c9f(a3, (u32)g_0098806c, *(u8 *)(a1 + 112));
        return 1;
    case 16:
        v1 = *(u8 *)(a1 + 113);
        break;
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2966);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00944c9f(a3, (u32)g_0098806c, v1);
    return 1;
}
