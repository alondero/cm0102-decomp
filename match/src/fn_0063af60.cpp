#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea0b8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s16, s32);
void fn_0068a1c0(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0063af60(s8, s32, s32, s32);
};

u32 T::fn_0063af60(s8 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 == -1) {
        if (a4 != 0) {
            *(s32 *)a4 = 1;
        }
        *(s16 *)a2 = 3;
        *(s16 *)a3 = 0;
        v1 = fn_00944e46(195);
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ea0b8, v1, v1, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 145);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
        } else {
            fn_0068a160(v1, 0, 27, 5, 0, 2, 2, *(s16 *)(self + 64), 0);
            fn_0068a1c0(v1, 0, 0, -1, -1, -1, 0);
            fn_0068a160(v1, 1, 29, 5, 0, 4, 2, *(s16 *)(self + 64), 0);
            fn_0068a1c0(v1, 1, 0, -1, -1, -1, 0);
            fn_0068a160(v1, 2, 1, 6, 0, 6, 1, *(s16 *)(self + 64), 0);
            fn_0068a1c0(v1, 2, 0, -1, -1, -1, 0);
            return v1;
        }
    }
    return 0;
}
