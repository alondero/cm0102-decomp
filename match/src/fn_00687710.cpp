#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_00687710();
};

s32 T::fn_00687710()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    v4 = 0;
    if (*(s32 *)(((s32)this) + 177) != 0 && *(s16 *)(((s32)this) + 62) != 0) {
        if (*(s16 *)(((s32)this) + 167) == -1 && *(s16 *)(((s32)this) + 62) > 0) {
            if (*(s16 *)(((s32)this) + 62) > 50) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1059);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            *(s16 *)(((s32)this) + 167) = (*(s16 *)(((s32)this) + 62) - 1) * *(s16 *)(((s32)this) + 60);
        }
        v1 = fn_00944e46(*(s16 *)(((s32)this) + 62) * 59);
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1061);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            memcpy((s32 *)v1, (s32 *)*(s32 *)(((s32)this) + 177), *(s16 *)(((s32)this) + 62) * 59);
            if (*(s32 *)(*(s32 *)(((s32)this) + 177) + 5) != 0) {
                for (v4 = 0; v4 < *(s16 *)(((s32)this) + 62); v4 = v4 + 1) {
                    v5 = fn_00944e46(*(s16 *)(((s32)this) + 62) * 14 - 14);
                    *(s32 *)(v4 * 59 + v1 + 5) = v5;
                    memcpy((s32 *)v5, (s32 *)*(s32 *)(v4 * 59 + *(s32 *)(((s32)this) + 177) + 5), *(s16 *)(((s32)this) + 62) * 14 - 14);
                    }
            }
            if (*(s32 *)(*(s32 *)(((s32)this) + 177) + 9) != 0) {
                for (v2 = 0; v2 < *(s16 *)(((s32)this) + 62); v2 = v2 + 1) {
                    v3 = fn_00944e46(*(s16 *)(((s32)this) + 167));
                    *(s32 *)(v2 * 59 + v1 + 9) = v3;
                    memcpy((s32 *)v3, (s32 *)*(s32 *)(v2 * 59 + *(s32 *)(((s32)this) + 177) + 9), *(s16 *)(((s32)this) + 167));
                }
            }
            return v1;
        }
    }
    return 0;
}
