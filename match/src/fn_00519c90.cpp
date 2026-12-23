#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00519c90(s32);
};

u32 T::fn_00519c90(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 903);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return -1;
    }
    for (v1 = 0; v1 < *(s16 *)(*(s32 *)(self + 163) + *(s16 *)(a1 + 52) * 104 + 26); v1 = v1 + 1) {
        if (*(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v1 * 53) >= 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v1 * 53) * 6) == *(s32 *)(a1 + 12)) {
            return v1;
        }
        if (*(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v1 * 53 + 2) >= 0 && *(s32 *)*(s32 *)(*(s32 *)(self + 167) + *(s16 *)(*(s32 *)(*(s32 *)(self + 173) + *(s16 *)(a1 + 52) * 4) + v1 * 53 + 2) * 6) == *(s32 *)(a1 + 12)) {
            return v1;
        }
    }
    return -1;
}
