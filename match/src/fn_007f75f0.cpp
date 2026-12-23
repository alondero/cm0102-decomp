#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_007af720(s32);
    s32 fn_007f6cd0(s8, s32);
    u32 fn_007f75f0(s32, s32);
    s32 fn_00804590(s32);
};

u32 T::fn_007f75f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a7b094, a1, a1, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 627);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    } else {
        if (a2 == 0) {
            a2 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
            if (a2 == 0) {
                {
                    u8 local_200_2[256];
                    {
                        u8 local_100_2[256];
                        {
                            u8 file_name_2[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a7b094, a2, a2, (s32)file_name_2, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 637);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
            }
        }
        v4 = *(s8 *)a2 - *(s8 *)g_00ae2364 + 16;
        if (v4 >= 0 && v4 <= 15) {
            v3 = *(s32 *)(self + v4 * 4 + 12);
            if (v3 != 0) {
                return ((T *)v3)->fn_00804590(a1);
            }
            v2 = 0;
            while (v2 < 10) {
                v1 = ((T *)self)->fn_007f6cd0(v2, a2);
                if (v1 != 0 && *(s8 *)(v1 + 10) == 1) {
                    ((T *)v1)->fn_007af720(a1);
                    return 1;
                }
                v2 = v2 + 1;
            }
            return 0;
        }
        {
            u8 local_200_3[256];
            {
                u8 local_100_3[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_00a7b094, 0, 0, (s32)file_name_3, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 647);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
}
