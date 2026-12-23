#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00786520(s32, s32);
    s32 fn_00786640(s32, s32);
    s32 fn_00786780(s32);
    u32 fn_00786860(s32, s32);
};

u32 T::fn_00786860(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x21c5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    } else {
        if (a2 == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 0x21cd);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        } else {
            v2 = *(s32 *)(a2 + 93);
            if (v2 != 0) {
                return ((T *)self)->fn_00786520(a1, v2);
            }
            v1 = *(s32 *)(a2 + 89);
            if (v1 != 0) {
                return ((T *)self)->fn_00786640(a1, v1);
            }
            return ((T *)self)->fn_00786780(a1);
        }
    }
}
