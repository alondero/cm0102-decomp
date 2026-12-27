#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_005442f0(s32, s32);
s8 fn_00544380(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

#pragma optimize("p", on)
u8 fn_00543540(s32 a1, s32 a2, s8 a3)
{
    u8 whole_frame[512];


    double v1;
    double v2;
    double v3;
    double v4;
    double v5;
    u32 v6;
    if (a1 == 0 || a3 < 1 || a3 > 31) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x48fc);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x4903);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v6 = a3 - 1;
    switch ((s32)v6) {
    case 0:
        return *(s8 *)(a2 + 27);
    case 8:
        v5 = (((double)*(s8 *)(a2 + 36) + (double)*(s8 *)(a2 + 36)) + (double)*(s16 *)(a2 + 5)) * 0.05 + 10.0;
        v1 = ((v5 * v5) * 0.1 + v5) * 0.3333333333333333 + 0.5;
        if (v1 <= 1.0) {
            goto L10_l;
        }
        break;
    case 1:
        return *(s8 *)(a2 + 28);
    case 2:
        return *(s8 *)(a2 + 29);
    case 3:
        v4 = (double)*(s8 *)(a2 + 30) + (double)*(s8 *)(a2 + 30);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 4:
        return *(s8 *)(a2 + 31);
    case 5:
        return *(s8 *)(a2 + 32);
    case 6:
        if (*(s8 *)(a2 + 15) == 20) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 67) + (double)*(s8 *)(a2 + 67);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 67) + (double)*(s8 *)(a2 + 67);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 7:
        if (*(s8 *)(a2 + 15) == 20) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 35) + (double)*(s8 *)(a2 + 35);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 35) + (double)*(s8 *)(a2 + 35);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 9:
        return *(s8 *)(a1 + 88);
    case 10:
        if (*(s8 *)(a2 + 15) == 20) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 38) + (double)*(s8 *)(a2 + 38);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 38) + (double)*(s8 *)(a2 + 38);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 12:
        return *(s8 *)(a2 + 40);
    case 13:
        if (*(s8 *)(a2 + 15) < 15) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 42) + (double)*(s8 *)(a2 + 42);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 42) + (double)*(s8 *)(a2 + 42);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 14:
        v4 = (double)*(s8 *)(a2 + 43) + (double)*(s8 *)(a2 + 43);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 15:
        return *(s8 *)(a2 + 47);
    case 16:
        return *(s8 *)(a2 + 46);
    case 18:
        if (*(s8 *)(a2 + 15) == 20) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 50) + (double)*(s8 *)(a2 + 50);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 50) + (double)*(s8 *)(a2 + 50);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 19:
        if (*(s8 *)(a2 + 15) == 20) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 51) + (double)*(s8 *)(a2 + 51);
            goto L17_l;
        }
        v4 = (double)*(s8 *)(a2 + 51) + (double)*(s8 *)(a2 + 51);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 20:
        return *(s8 *)(a2 + 54);
    case 21:
        v4 = (double)*(s8 *)(a2 + 55) + (double)*(s8 *)(a2 + 55);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 22:
        v4 = (double)*(s8 *)(a2 + 57) + (double)*(s8 *)(a2 + 57);
        v3 = (double)*(s16 *)(a2 + 5);
        goto L17_l;
    case 23:
        if (*(s8 *)(a2 + 15) < 15) {
            v4 = (double)*(s16 *)(a2 + 5) * 0.1;
            v3 = (double)*(s8 *)(a2 + 58) + (double)*(s8 *)(a2 + 58);
            goto L17_l;
        }
        return fn_00544380(a2, *(s8 *)(a2 + 58));
    case 24:
        return *(s8 *)(a2 + 41);
    case 11:
        if (*(s8 *)(a2 + 15) == 20) {
            return fn_005442f0(a2, *(s8 *)(a2 + 39));
        }
        return fn_00544380(a2, *(s8 *)(a2 + 39));
    case 25:
        return *(s8 *)(a2 + 60);
    case 26:
        return *(s8 *)(a2 + 61);
    case 27:
        return fn_00544380(a2, *(s8 *)(a2 + 62));
    case 28:
        return *(s8 *)(a2 + 63);
    case 29:
        return *(s8 *)(a2 + 64);
    case 17:
        return fn_00544380(a2, *(s8 *)(a2 + 49));
    case 30:
        return *(s8 *)(a2 + 68);
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x4981);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
L9_l:;
    ;
    if (20.0 <= v1) {
        v1 = 20.0;
        goto L13_l;
    }
L10_l:;
    ;
    if (v1 <= 1.0) {
        return (s32)1.0;
    }
L13_l:;
    ;
    return (s32)v1;
L17_l:;
    ;
    v2 = (v4 + v3) * 0.05 + 10.0;
    v1 = ((v2 * v2) * 0.1 + v2) * 0.3333333333333333 + 0.5;
    if (v1 > 1.0) {
        goto L9_l;
    }
    goto L10_l;
}
