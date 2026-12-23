#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a161d4[];
extern "C" u8 g_00a16d24[];
extern "C" u8 g_00a16d34[];
extern "C" u8 g_00a16d48[];
extern "C" u8 g_00a16d54[];
extern "C" u8 g_00a16d5c[];
extern "C" u8 g_00a16d6c[];
extern "C" u8 g_00a16d7c[];
extern "C" u8 g_00a16d8c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_007ffe40(s32);
};

u32 fn_00725a70(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 early_1;
    if (a2 != 0 && a3 != 0 && a4 >= 100) {
        *(s8 *)a3 = 0;
        *(s32 *)a5 = 0x1021;
        if (a1 == 1) {
            fn_0066f4e0(a3, (u32)g_00a16d8c);
            return 1;
        }
        if (a1 == 2) {
            fn_0066f4e0(a3, (u32)g_00a16d7c);
            return 1;
        }
        if (a1 == 3) {
            fn_0066f4e0(a3, (u32)g_00a16d6c);
            return 1;
        }
        if (a1 == 4) {
            if (*(s32 *)(a2 + *(s16 *)g_00b77c7a * 4 + 197) != 0) {
                fn_0066f4e0(a3, (u32)g_00a16d5c);
                return 1;
            }
            if (*(s8 *)(a2 + 264) != 0) {
                fn_0066f4e0(a3, (u32)g_00a16d54);
                *(s32 *)a5 = *(s32 *)a5 | 64;
                return 1;
            }
            fn_0066f4e0(a3, (u32)g_00a16d48);
            return 1;
        }
        if (a1 == 5) {
            early_1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (((T *)(u32)g_00b74450)->fn_007ffe40(early_1) != 0) {
                fn_0066f4e0(a3, (u32)g_00a16d34);
                *(s32 *)a5 = *(s32 *)a5 | 64;
                return 1;
            }
            fn_0066f4e0(a3, (u32)g_00a16d24);
            return 1;
        }
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1d14);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    } else {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a161d4, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 0x1ce4);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
}
