#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_008ad780(s16 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if ((s8)(a1 & 1) != 0) {
        *(s32 *)a6 = (a4 - a2) / 2 + a2;
        *(s32 *)a7 = a5 - 10;
        return 1;
    }
    if ((s8)(a1 & 2) != 0) {
        *(s32 *)a7 = a5 - (a5 - a3) / 12 - 15;
    } else if ((s8)(a1 & 4) != 0) {
        *(s32 *)a7 = a5 - (a5 - a3) / 6 - 20;
    } else if ((s8)(a1 & 8) != 0) {
        *(s32 *)a7 = (a3 * 2 - a5 * 2) / 6 + a5 - 10;
    } else {
        if ((s8)(a1 & 16) != 0) {
            v4 = a3 * 3 - a5 * 3;
        } else {
            if ((s8)(a1 & 32) != 0) {
                v3 = (a3 * 4 - a5 * 4) / 6 + a5;
                goto L15_l;
            }
            if ((s8)(a1 & 64) == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x21a8);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            v4 = a3 * 5 - a5 * 5;
        }
        v3 = v4 / 6 + a5;
    L15_l:;
        ;
        *(s32 *)a7 = v3;
    }
    if ((s8)(a1 & 128) != 0) {
        if (a8 != 0) {
            v2 = a4 - a2;
        } else {
            *(s32 *)a6 = (a4 - a2) / 8 + a2;
            return 1;
        }
    } else {
        if ((s16)(a1 & 256) != 0) {
            if (a8 != 0) {
                *(s32 *)a6 = (a4 * 3 - a2 * 3) / 10 + a2;
                return 1;
            }
            *(s32 *)a6 = (a4 * 3 - a2 * 3) / 8 + a2;
            return 1;
        }
        if ((s16)(a1 & 512) != 0) {
            v1 = a4 * 5 - a2 * 5;
        } else {
            if ((s16)(a1 & 1024) != 0) {
                if (a8 != 0) {
                    v2 = a4 * 7 - a2 * 7;
                    goto L29_l;
                }
                *(s32 *)a6 = (a4 * 5 - a2 * 5) / 8 + a2;
                return 1;
            }
            if ((s16)(a1 & 2048) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x21dd);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            if (a8 != 0) {
                v1 = a4 * 9 - a2 * 9;
            } else {
                *(s32 *)a6 = (a4 * 7 - a2 * 7) / 8 + a2;
                return 1;
            }
        }
        *(s32 *)a6 = v1 / 10 + a2;
        return 1;
    }
L29_l:;
    ;
    *(s32 *)a6 = v2 / 10 + a2;
    return 1;
}
