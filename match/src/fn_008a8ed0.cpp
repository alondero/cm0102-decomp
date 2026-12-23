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
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_008a8ed0(s8, s8, s32);
};

s32 T::fn_008a8ed0(s8 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    if (a1 < 0 || a1 > 4 || a2 < 0 || a2 > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1630);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (*(s32 *)(self + 3648) == 0) {
            memcpy((s32 *)(self + 0x4a63), (s32 *)(self + 3652), 0x3c1f);
            *(s32 *)(self + 0xc4de) = 1;
            *(s32 *)(self + a2 * 4 + a1 * 8 + 0x4a2c) = a3;
            if (a3 == 0 && a2 < 1) {
                for (v1 = a2 + 1; v1 < 2; v1++) {
                    if (*(s32 *)(self + v1 * 4 + a1 * 8 + 0x4a2c) != 0) {
                        *(s32 *)(self + a2 * 4 + a1 * 8 + 0x4a2c) = *(s32 *)(self + v1 * 4 + a1 * 8 + 0x4a2c);
                        *(s32 *)(self + v1 * 4 + a1 * 8 + 0x4a2c) = 0;
                        break;
                    }
                }
            }
        L12_l:;
            ;
            *(s32 *)(self + 0x4a5f) = 1;
            return 1;
        }
    }
    return 0;
}
