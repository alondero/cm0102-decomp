#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    double fn_004a2ec0(s32, s8);
    float fn_004a3250(s32, s8);
    s32 fn_004a4850(s32);
};

float T::fn_004a3250(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    float v2;
    s32 v3;
    float v4;
    s32 v5;
    float v6;
    s32 v7;
    float v8;
    s32 v9;
    float v10;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2514);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    switch (a2) {
    case 1:
        return (float)*(u8 *)(a1 + 12);
    case 2:
        return (float)*(u8 *)(a1 + 14);
    case 3:
        return (float)*(u8 *)(a1 + 15);
    case 4:
        return (float)*(u8 *)(a1 + 17);
    case 5:
        return (float)*(u8 *)(a1 + 18);
    case 6:
        return (float)*(u8 *)(a1 + 19);
    case 7:
        return (float)*(u8 *)(a1 + 20);
    case 8:
        return (float)*(u8 *)(a1 + 21);
    case 9:
        return (float)*(u8 *)(a1 + 22);
    case 10:
        return (float)*(u8 *)(a1 + 23);
    case 11:
        return (float)*(u8 *)(a1 + 24);
    case 12:
        return (float)*(u8 *)(a1 + 25);
    case 17:
        if (*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v9 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581);
            if (v9 != 0) {
                v10 = ((T *)self)->fn_004a2ec0(v9, 1);
                goto L19_l;
            }
        }
        v10 = 0.0f;
    L19_l:;
        ;
        if (((T *)self)->fn_004a3250(a1, 1) >= v10 * 0.5 && *(u8 *)(a1 + 12) != 0) {
            return (float)*(s16 *)(a1 + 26) / (float)*(u8 *)(a1 + 12);
        }
        goto L68_l;
    case 13:
        if (*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v7 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581);
            if (v7 != 0) {
                v8 = ((T *)self)->fn_004a2ec0(v7, 1);
                goto L27_l;
            }
        }
        v8 = 0.0f;
    L27_l:;
        ;
        if ((float)*(s32 *)(a1 + 41) >= v8 * 35.0f && *(s16 *)(a1 + 29) > 20 && (*(s16 *)(a1 + 29) > 500 || *(s16 *)(a1 + 29) > *(s32 *)(a1 + 41) / 4)) {
            return (float)*(s16 *)(a1 + 31) / (float)*(s16 *)(a1 + 29) * 100.0f;
        }
        goto L68_l;
    case 14:
        if (*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v5 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581);
            if (v5 != 0) {
                v6 = ((T *)self)->fn_004a2ec0(v5, 1);
                goto L37_l;
            }
        }
        v6 = 0.0f;
    L37_l:;
        ;
        if ((float)*(s32 *)(a1 + 41) >= v6 * 35.0f && *(s32 *)(a1 + 41) >= 150) {
            return (float)*(s16 *)(a1 + 33) / (float)*(u8 *)(a1 + 12);
        }
        goto L68_l;
    case 15:
        if (*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v3 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581);
            if (v3 != 0) {
                v4 = ((T *)self)->fn_004a2ec0(v3, 1);
                goto L45_l;
            }
        }
        v4 = 0.0f;
    L45_l:;
        ;
        if ((float)*(s32 *)(a1 + 41) >= v4 * 35.0f && *(s32 *)(a1 + 41) >= 150) {
            return (float)*(s16 *)(a1 + 35) / (float)*(u8 *)(a1 + 12);
        }
        goto L68_l;
    case 16:
        if (*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581 == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2274);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v1 = ((T *)self)->fn_004a4850(*(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581);
            if (v1 != 0) {
                v2 = ((T *)self)->fn_004a2ec0(v1, 1);
                goto L53_l;
            }
        }
        v2 = 0.0f;
    L53_l:;
        ;
        if ((float)*(s32 *)(a1 + 41) >= v2 * 35.0f && (*(s16 *)(a1 + 37) > 24 || *(s16 *)(a1 + 37) > 4 && *(s32 *)(a1 + 41) / *(s16 *)(a1 + 37) <= 45 || *(s32 *)(a1 + 41) > 540 && *(s16 *)(a1 + 37) > 10)) {
            return (float)*(s16 *)(a1 + 39) / (float)*(s16 *)(a1 + 37) * 100.0f;
        }
        goto L68_l;
    case 18:
        if (*(u8 *)(a1 + 12) != 0) {
            return (float)*(u8 *)(a1 + 15) / (float)*(u8 *)(a1 + 12);
        }
        goto L68_l;
    default:
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2687);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    *(s32 *)g_00b67a34 = 0;
L68_l:;
    ;
    return 0.0f;
}
