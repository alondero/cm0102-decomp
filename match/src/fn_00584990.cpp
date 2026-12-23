#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00584990();
};

u32 T::fn_00584990()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s16 v3;
    s32 v4;
    *(s16 *)(self + 62) = 55;
    v4 = fn_00944e46(330);
    *(s32 *)(self + 167) = v4;
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 758);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v1 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v3 = *(s16 *)(self + 54);
            if (v3 != 0) {
                *(s32 *)(v1 * 6 + *(s32 *)(self + 167)) = *(s32 *)(*(s32 *)(self + 20) + v3 * 6 - v1 * 6 - 6);
            } else {
                *(s32 *)(v1 * 6 + *(s32 *)(self + 167)) = 0;
            }
            v2 = *(s8 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6 - v1 * 6 - 2);
            if (v2 == 8) {
                *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 2;
            } else {
                if (v2 == 13) {
                    *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 1;
                } else {
                    *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 0;
                }
            }
            *(s8 *)(v1++ * 6 + *(s32 *)(self + 167) + 5) = 0;
        } while (v1 < *(s16 *)(self + 62));
    }
    return 1;
}
