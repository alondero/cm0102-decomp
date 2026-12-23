#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b1fc[];
extern "C" u8 g_0098b254[];
extern "C" u8 g_0098b2dc[];
extern "C" u8 g_0098b310[];
extern "C" u8 g_0098b3a4[];
extern "C" u8 g_0098b3fc[];
extern "C" u8 g_0098b400[];
extern "C" u8 g_0098b408[];
extern "C" u8 g_0098b40c[];
extern "C" u8 g_0098b410[];
extern "C" u8 g_0098b414[];
extern "C" u8 g_0098b41c[];
extern "C" u8 g_0098b424[];
extern "C" u8 g_0098b42c[];
extern "C" u8 g_0098b430[];
extern "C" u8 g_0098b438[];
extern "C" u8 g_0098b43c[];
extern "C" u8 g_0098b444[];
extern "C" u8 g_0098b448[];
extern "C" u8 g_0098b44c[];
extern "C" u8 g_0098b450[];
extern "C" u8 g_0098b458[];
extern "C" u8 g_0098b460[];
extern "C" u8 g_0098b468[];
extern "C" u8 g_0098b470[];
extern "C" u8 g_0098b474[];
extern "C" u8 g_0098b47c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_004415f0(s32 a1, s16 a2, s8 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0 || a2 < 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b1fc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 645);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    switch (a3) {
    case 0:
        strcpy((s8 *)a1, (s8 *)g_0098b254);
        return 1;
    case 1:
        strcpy((s8 *)a1, (s8 *)g_0098b47c);
        return 1;
    case 2:
        strcpy((s8 *)a1, (s8 *)g_0098b474);
        return 1;
    case 3:
        strcpy((s8 *)a1, (s8 *)g_0098b470);
        return 1;
    case 4:
        strcpy((s8 *)a1, (s8 *)g_0098b468);
        return 1;
    case 5:
        strcpy((s8 *)a1, (s8 *)g_0098b460);
        return 1;
    case 6:
        strcpy((s8 *)a1, (s8 *)g_0098b3a4);
        return 1;
    case 7:
        strcpy((s8 *)a1, (s8 *)g_0098b458);
        return 1;
    case 8:
        strcpy((s8 *)a1, (s8 *)g_0098b450);
        return 1;
    case 9:
        strcpy((s8 *)a1, (s8 *)g_0098b44c);
        return 1;
    case 10:
        strcpy((s8 *)a1, (s8 *)g_0098b448);
        return 1;
    case 11:
        strcpy((s8 *)a1, (s8 *)g_0098b444);
        return 1;
    case 12:
        strcpy((s8 *)a1, (s8 *)g_0098b43c);
        return 1;
    case 13:
        strcpy((s8 *)a1, (s8 *)g_0098b438);
        return 1;
    case 14:
        strcpy((s8 *)a1, (s8 *)g_0098b430);
        return 1;
    case 25:
        strcpy((s8 *)a1, (s8 *)g_0098b310);
        return 1;
    case 15:
        strcpy((s8 *)a1, (s8 *)g_0098b2dc);
        return 1;
    case 16:
        strcpy((s8 *)a1, (s8 *)g_0098b42c);
        return 1;
    case 17:
        strcpy((s8 *)a1, (s8 *)g_0098b424);
        return 1;
    case 18:
        strcpy((s8 *)a1, (s8 *)g_0098b41c);
        return 1;
    case 19:
        strcpy((s8 *)a1, (s8 *)g_0098b414);
        return 1;
    case 20:
        strcpy((s8 *)a1, (s8 *)g_0098b410);
        return 1;
    case 21:
        strcpy((s8 *)a1, (s8 *)g_0098b40c);
        return 1;
    case 22:
        strcpy((s8 *)a1, (s8 *)g_0098b408);
        return 1;
    case 23:
        strcpy((s8 *)a1, (s8 *)g_0098b400);
        return 1;
    case 24:
        strcpy((s8 *)a1, (s8 *)g_0098b3fc);
        return 1;
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098b1fc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 731);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
