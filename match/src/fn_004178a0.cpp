#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004178a0(s32, s32, float);
};

u32 T::fn_004178a0(s32 a1, s32 a2, float a3)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    v2 = *(s16 *)(self + 4);
    if (v2 >= *(s16 *)(self + 6)) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 191);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 1;
            }
        }
    }
    if (a1 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 198);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    *(s32 *)(*(s32 *)self + v2 * 14) = *(s32 *)a1;
    if (a2 != 0) {
        v1 = *(s32 *)a2;
    } else {
        v1 = -1;
    }
    *(s32 *)(*(s32 *)self + *(s16 *)(self + 4) * 14 + 4) = v1;
    *(float *)(*(s32 *)self + *(s16 *)(self + 4) * 14 + 8) = a3;
    *(s16 *)(*(s32 *)self + *(s16 *)(self + 4) * 14 + 12) = 0;
    *(s16 *)(self + 4) += 1;
    return *(s16 *)(self + 4) == *(s16 *)(self + 6);
}
