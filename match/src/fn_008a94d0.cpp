#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_005b3c70(s8, s8, s32, s32);
    u32 fn_008a94d0(s8, s32);
};

u32 T::fn_008a94d0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1784);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = *(s8 *)(self + 0x2728);
    if (v1 != 1) {
        ((T *)(self + 3652))->fn_005b3c70(a1, (s8)(v1 == 2), *(s32 *)(self + 0x272d), a2);
    } else {
        ((T *)(self + 3652))->fn_005b3c70(a1, (s8)(*(s8 *)(self + 0x2727) == 2), *(s32 *)(self + 0x272d), a2);
    }
    return 1;
}
