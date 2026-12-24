#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009d00a4[];
extern "C" u8 g_009d00a8[];
extern "C" u8 g_00aa20a0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s16 fn_00909ec0(s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0090a540();
};

u32 T::fn_0090a540()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s16 *)(self + 62) = 2;
    v5 = fn_00944e46(12);
    *(s32 *)(self + 167) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa20a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 198);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if (*(s16 *)(self + 64) % 2 != 0) {
        *(s32 *)v5 = *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a4 * 581;
        v3 = 1043;
        *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a8 * 581;
    } else {
        *(s32 *)(v5 + 6) = *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a4 * 581;
        v3 = 1044;
        *(s32 *)*(s32 *)(self + 167) = *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a8 * 581;
    }
    v2 = fn_0090cfc0(6);
    for (v1 = 0; v1 < *(s32 *)g_00ae235c; v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 87) != 0 && *(s32 *)*(s32 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 87) == *(s32 *)g_009cf590 && fn_00909ec0(*(s32 *)g_00ae23b4 + v1 * 581) == v3) {
            if (v2 == 0) {
                *(s32 *)(*(s32 *)*(s32 *)(self + 167) + 105) = *(s32 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 105);
                *(s8 *)(*(s32 *)*(s32 *)(self + 167) + 109) = 0;
                break;
            }
            v2 = v2 - 1;
        }
    }
    *(s32 *)(*(s32 *)(*(s32 *)(self + 167) + 6) + 83) = *(s32 *)g_00ae23a8 + *(s32 *)g_009cf4f8 * 290;
    *(s32 *)(*(s32 *)*(s32 *)(self + 167) + 83) = *(s32 *)(*(s32 *)(*(s32 *)(self + 167) + 6) + 83);
    *(s8 *)(*(s32 *)(self + 167) + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}
