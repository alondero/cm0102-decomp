#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3730[];
extern "C" u8 g_00ad4134[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_009475b5(s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_0090bf90(s32 a1)
{
    u8 local_224[36];
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00ad4134, a1, a1, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 669);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    } else {
        if (strlen((s8 *)a1) == 0) {
            {
                u8 local_200_2[256];
                {
                    u8 local_100_2[256];
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00ad4134, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 676);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
        } else {
            v2 = fn_00944e46(strlen((s8 *)a1) + 2);
            strcpy((s8 *)v2, (s8 *)a1);
            if (*(s8 *)(strlen((s8 *)v2) + v2 - 1) == 92) {
                *(s8 *)(strlen((s8 *)v2) + v2 - 1) = 0;
            }
            if (*(s8 *)(strlen((s8 *)v2) + v2 - 1) == 58) {
                strcat((s8 *)v2, (s8 *)g_009c3730);
            }
            v1 = fn_009475b5(v2, (u32)local_224);
            fn_009452ca(v2);
            if (v1 != -1 && (*(u32 *)(local_224 + 6) >> 8 & 64) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
