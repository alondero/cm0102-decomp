#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8360c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f54[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004d8610(s32);
    s32 fn_00866f60();
    void fn_00867560(s32);
    s32 fn_008c1870(s32);
    s32 fn_008cca10(s32, s32);
};

void T::fn_00867560(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    if (a1 > 0x1000) {
        fn_00944cff((u32)g_00a8360c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1eee);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v4 = *(s32 *)self;
    *(s32 *)(self + 64) = *(s32 *)(self + 64) | a1;
    v3 = *(s8 *)(*(s32 *)g_00ae23bc + v4 * 110 + 61);
    if (v3 != 12 && v3 != 13 && v3 != 15) {
        v2 = *(s8 *)(self + 68);
        if (v2 != 0 && (v2 & 0x10000) == 0 && *(s8 *)(self + 73) == 0 && ((T *)self)->fn_00866f60() != 0 && ((T *)*(s32 *)g_00de1f54)->fn_008cca10(*(s32 *)g_00ae23bc + *(s32 *)self * 110, 0) == 0 && (s8)(*(s8 *)(self + 78) & 9) == 0 && ((T *)*(s32 *)g_00de1f54)->fn_008c1870(*(s32 *)g_00ae23bc + *(s32 *)self * 110) == 0) {
            v1 = *(s32 *)g_00ae23bc + *(s32 *)self * 110;
            if (*(s8 *)(v1 + 24) > 20 || *(s16 *)(*(s32 *)(v1 + 97) + 11) > 0x109a) {
                ((T *)*(s32 *)g_00ae1050)->fn_004d8610(self);
            }
        }
    }
}
