#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004496d0(s32, s8, s8, s32);
    s32 fn_00449810(s32, s32, s8, s32);
    s32 fn_00452710(s32, s32);
    s32 fn_004528d0(s32, s32);
    void fn_00452a90(s32);
    void fn_004ae660(s32);
    void fn_004afa40();
};

u32 T::fn_004496d0(s32 a1, s8 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    if (a4 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 2399);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    ((T *)a4)->fn_004afa40();
    ((T *)a4)->fn_004ae660((u32)g_0098ba0c);
    if (a1 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 2411);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (a2 == 1) {
        v1 = ((T *)self)->fn_00452710(a1, 0);
    } else {
        v1 = ((T *)self)->fn_004528d0(a1, 0);
        if (a3 == 20 && v1 != 0 && *(float *)(v1 + 497) == -1.0) {
            ((T *)self)->fn_00452a90(a1);
        }
    }
    return ((T *)self)->fn_00449810(a1, v1, a3, a4);
}
