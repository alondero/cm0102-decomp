#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b57d0(s8, s8);
};

u32 T::fn_005b57d0(s8 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s8 v1;
    s32 v2;
    u32 v3;
    v3 = a2 - 1;
    switch ((s32)v3) {
    case 0:
    case 1:
    case 3:
        v2 = a1 + self + 1460;
        v1 = *(s8 *)(a1 + self + 1460) & 248;
        break;
    case 7:
    case 15:
        v2 = a1 + self + 1460;
        v1 = *(s8 *)(a1 + self + 1460) & 231;
        break;
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1983);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)v2 = v1 | a2;
    *(s32 *)(self + 0x187f) = 0;
    return 1;
}
