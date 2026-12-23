#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc27c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b0010(s32);
};

u32 T::fn_005b0010(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    if (fn_00932c30((u32)&local_204, 4, 1, a1) != 1) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 560);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v2 = *&local_204;
    if (v2 >= 0 && v2 <= *(s32 *)g_00ae2364) {
        *(s32 *)(self + 4) = *(s32 *)g_00ae23bc + v2 * 110;
        if (fn_00932c30(*(s32 *)self, 9, *(s32 *)g_00ae2364, a1) != *(s32 *)g_00ae2364) {
            {
                u8 local_200_2[256];
                {
                    u8 local_100_2[256];
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 574);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
        }
        return 1;
    }
    {
        u8 local_200_3[256];
        {
            u8 local_100_3[256];
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_009cc27c, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 565);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
}
