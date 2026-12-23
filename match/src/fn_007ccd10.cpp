#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf858[];
extern "C" u8 g_009cf864[];
extern "C" u8 g_00a78648[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007ccd10();
};

u32 T::fn_007ccd10()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    *(s16 *)(self + 62) = 2;
    v3 = fn_00944e46(12);
    *(s32 *)(self + 167) = v3;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78648, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 194);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    *(s32 *)*(s32 *)(self + 167) = fn_004afd80(*(s32 *)g_009cf858 * 107 + *(s32 *)g_00ae23d0, 0);
    if (*(s32 *)*(s32 *)(self + 167) == 0) {
        for (v2 = 0; v2 < *(s32 *)g_00ae235c; v2 = v2 + 1) {
            if (*(s32 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 83) == *(s32 *)(*(s32 *)(self + 4) + 93)) {
                *(s32 *)*(s32 *)(self + 167) = *(s32 *)g_00ae23b4 + v2 * 581;
                break;
            }
        }
    }
    *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf864 * 107 + *(s32 *)g_00ae23d0, 0);
    if (*(s32 *)(*(s32 *)(self + 167) + 6) == 0) {
        for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1) {
            if (*(s32 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 83) == *(s32 *)(*(s32 *)(self + 4) + 93) && v1 != *(s32 *)*(s32 *)*(s32 *)(self + 167)) {
                *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)g_00ae23b4 + v1 * 581;
                break;
            }
        }
    }
    if (*(s32 *)*(s32 *)(self + 167) == *(s32 *)(*(s32 *)(self + 167) + 6)) {
        *(s32 *)(*(s32 *)(self + 167) + 6) = fn_004afd80(*(s32 *)g_009cf864 * 107 + *(s32 *)g_00ae23d0, 1);
        if (*(s32 *)(*(s32 *)(self + 167) + 6) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a78648, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 240);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
    *(s8 *)(*(s32 *)(self + 167) + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}
