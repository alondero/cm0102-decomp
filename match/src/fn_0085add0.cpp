#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a82b88[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0085add0(s32, s32);
};

u32 T::fn_0085add0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        fn_00944cff((u32)g_00a82b88, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1200);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    if (*(s32 *)(a1 + 87) == 0) {
        return *(s32 *)(a1 + 87);
    }
    if (*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) == 0) {
        return *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4);
    }
    if ((s8)(*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) + 82) & 2) == 0) {
        return 0;
    }
    if (a2 != 0 && (s8)(*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4) + 82) & 2) == 0) {
        return 0;
    }
    return 1;
}
