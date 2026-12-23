#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009ea000[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_006399c0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    u32 fn_00639670();
};

u32 T::fn_00639670()
{
    s32 self = (s32)this;
    u8 local_230[48];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    *(s16 *)(self + 62) = 2;
    memset((s32 *)local_230, 0, 48);
    v8 = *(s32 *)g_00ae235c;
    for (v9 = 0; v9 < *(s32 *)g_00ae235c; v9 = v9 + 1) {
        v13 = *(s32 *)(*(s32 *)g_00ae23b4 + 95 + v9 * 581 - 4);
        if (v13 != 0 && *(s32 *)v13 == *(s32 *)g_009cf80c) {
            v11 = *(s8 *)(*(s32 *)g_00ae23b4 + 95 + v9 * 581);
            if (v11 >= 1 && v11 <= 12) {
                *(s32 *)((u32)local_230 + v11 * 4 - 4) = *(s32 *)g_00ae23b4 + 95 + v9 * 581 - 95;
            }
        }
    }
    v7 = fn_00945501(2, 6);
    *(s32 *)(self + 167) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea000, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 217);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    for (v4 = 0; v4 < 12; v4 = v4 + 1) {
        v5 = *(s32 *)((u32)local_230 + v4 * 4);
        if (v5 != 0 && fn_006399c0(v5) != 0) {
            v6 = *(s32 *)(self + 167);
            if (*(s32 *)v6 != 0) {
                *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)((u32)local_230 + v4 * 4);
                *(s32 *)((u32)local_230 + v4 * 4) = 0;
                break;
            }
            *(s32 *)v6 = v5;
            *(s32 *)((u32)local_230 + v4 * 4) = 0;
        }
    }
    if (*(s32 *)(*(s32 *)(self + 167) + 6) == 0) {
        v1 = 0;
        while (v1 < 12) {
            v2 = *(s32 *)((u32)local_230 + v1 * 4);
            if (v2 != 0) {
                v3 = *(s32 *)(self + 167);
                if (*(s32 *)v3 != 0) {
                    *(s32 *)(*(s32 *)(self + 167) + 6) = *(s32 *)((u32)local_230 + v1 * 4);
                    break;
                }
                *(s32 *)v3 = v2;
            }
            v1 = v1 + 1;
        }
    }
    *(s8 *)(*(s32 *)(self + 167) + 4) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(self + 167) + 11) = 0;
    return 1;
}
