#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

#pragma optimize("p", on)
u8 fn_00543fd0(s32 a1, s32 a2, s8 a3)
{
    u8 whole_frame[512];


    double v1;
    double v2;
    double v3;
    double v4;
    double v5;
    u32 v6;
    if (a1 == 0 || a3 < 1 || a3 > 12) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4a82);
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
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x4a89);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v6 = a3 - 1;
    switch ((s32)v6) {
    case 0:
        return *(s8 *)(a1 + 86);
    case 1:
        v5 = (((double)*(s8 *)(a2 + 17) + (double)*(s8 *)(a2 + 17)) + (double)*(s16 *)(a2 + 4)) * 0.05 + 10.0;
        v1 = ((v5 * v5) * 0.1 + v5) * 0.3333333333333333 + 0.5;
        if (v1 <= 1.0) {
            goto L10_l;
        }
        break;
    case 2:
        v4 = (double)*(s8 *)(a2 + 16) + (double)*(s8 *)(a2 + 16);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 3:
        return *(s8 *)(a1 + 88);
    case 4:
        v4 = (double)*(s8 *)(a2 + 23) + (double)*(s8 *)(a2 + 23);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 5:
        v4 = (double)*(s8 *)(a2 + 24) + (double)*(s8 *)(a2 + 24);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 6:
        return *(s8 *)(a2 + 20);
    case 7:
        v4 = (double)*(s8 *)(a2 + 25) + (double)*(s8 *)(a2 + 25);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 8:
        v4 = (double)*(s8 *)(a2 + 27) + (double)*(s8 *)(a2 + 27);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 9:
        v4 = (double)*(s8 *)(a2 + 30) + (double)*(s8 *)(a2 + 30);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 10:
        v4 = (double)*(s8 *)(a2 + 33) + (double)*(s8 *)(a2 + 33);
        v3 = (double)*(s16 *)(a2 + 4);
        goto L15_l;
    case 11:
        return *(s8 *)(a2 + 34);
    default:
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x4aa9);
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
L15_l:;
    ;
    v2 = (v4 + v3) * 0.05 + 10.0;
    v1 = ((v2 * v2) * 0.1 + v2) * 0.3333333333333333 + 0.5;
    if (v1 > 1.0) {
        goto L9_l;
    }
    goto L10_l;
}
