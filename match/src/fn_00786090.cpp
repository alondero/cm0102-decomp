#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00786090(s32, s32, s32, s32, s32, s8);
    s32 fn_007861e0(s32, s32);
    s32 fn_007862d0(s32, s32);
    s32 fn_007863f0(s32, s32);
    s32 fn_00786640(s32, s32);
    s32 fn_00786780(s32);
    s32 fn_00786860(s32, s32);
};

u32 T::fn_00786090(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s8 a6)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    switch (a6) {
    case 0:
        return ((T *)self)->fn_007861e0(a1, a2);
    case 1:
        return ((T *)self)->fn_007862d0(a1, a3);
    case 2:
        return ((T *)self)->fn_007863f0(a1, a4);
    case 3:
        return ((T *)self)->fn_00786640(a1, a5);
    case 5:
        return ((T *)self)->fn_00786860(a1, a3);
    case 4:
        return ((T *)self)->fn_00786780(a1);
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1fd3);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
}
