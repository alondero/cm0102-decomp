#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
    void fn_0049f570(s32, s32, s32, s32);
    u32 fn_00685d30(s32, s32);
    void fn_00685f60(s32, s32, s16, s32, s32, s32);
};
struct V4_0 { virtual void v0(); virtual s32 call(s32, s32); };

u32 T::fn_00685d30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_210;
    s32 local_20c;
    u8 local_208[8];
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009f15f4, a1, a1, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3199);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
                    *(s32 *)g_00b67a34 = a1;
                }
                return -1;
            }
        }
    }
    ((T *)(self + 201))->fn_00417c10((u32)local_208, (u32)g_00ae2c90);
    if (*(s8 *)(self + 68) == -1 && *(s8 *)(a1 + 66) != *(s8 *)(self + 68)) {
        if (*(s8 *)(a1 + 66) <= *(s32 *)(self + 48) && *(s8 *)(a1 + 66) >= 0) {
            return ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(a1 + 66) * 4))->call(a1, a2);
        }
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 3214);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                {
                    u8 file_name_3[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_3, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 3215);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (*(s8 *)(self + 68) != *(s8 *)(a1 + 66) && *(s8 *)(self + 68) != -2) {
        return 0;
    }
    ((T *)self)->fn_00685f60(a1, *(s32 *)(self + 177), *(s16 *)(self + 62), 1, (u32)&local_20c, (u32)&local_210);
    if (*(s8 *)(self + 68) != -2 && *(s32 *)g_00adadfc != 0 && *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) != 0 && *(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) + 8) != 0 && a2 != 0) {
        ((T *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) + 8))->fn_0049f570(a1, a2, *&local_20c, *&local_210);
    }
    return 1;
}
