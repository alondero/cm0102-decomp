#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00a8c510[];
extern "C" u8 g_00a8c530[];
extern "C" u8 g_00a8c558[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_0053b640(s32, u8, s32, s32);
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008a8330(s32, s32, s32, s32);
};

u32 T::fn_008a8330(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0 || a2 < 100 || a3 == 0 || a4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1452);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    } else {
        fn_0053b640(*(s32 *)self, *(s8 *)(self + 3563), a3, a4);
        if (*(s32 *)(self + 20) != 0) {
            fn_0066f4e0(a1, (u32)g_00a8c558, *(s8 *)(*(s32 *)self + 55), *(s8 *)(*(s32 *)self + 55), *(s32 *)self + 4);
            return 1;
        }
        if (*(s32 *)(self + 8) != 0 && fn_0053b900(*(s32 *)self) == 0) {
            fn_0066f4e0(a1, (u32)g_00a8c530, *(s8 *)(*(s32 *)self + 55), *(s8 *)(*(s32 *)self + 55), *(s32 *)self + 4);
            return 1;
        }
        fn_0066f4e0(a1, (u32)g_00a8c510, *(s8 *)(*(s32 *)self + 55), *(s8 *)(*(s32 *)self + 55), *(s32 *)self + 4);
        return 1;
    }
}
