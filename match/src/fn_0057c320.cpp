#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0057c320();
};

u32 T::fn_0057c320()
{
    s32 self = (s32)this;
    s32 local_20c;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s8 *)&local_20c = 1;
    *(s8 *)((u8 *)&local_20c + 1) = 1;
    *(s8 *)((u8 *)&local_20c + 2) = 1;
    *(s8 *)((u8 *)&local_20c + 3) = 1;
    v1 = fn_00945501(16, 5);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4638, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 958);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    v9 = *(s32 *)(self + 238);
    *(s32 *)v1 = v9;
    *(s8 *)(v1 + 4) = 1;
    *(s32 *)(v1 + 5) = *(s32 *)(self + 243);
    *(s8 *)(v1 + 9) = 2;
    v8 = *(s32 *)(self + 248);
    *(s32 *)(v1 + 10) = v8;
    *(s8 *)(v1 + 14) = 3;
    *(s32 *)(v1 + 15) = *(s32 *)(self + 253);
    *(s8 *)(v1 + 19) = 4;
    v7 = 4;
    v2 = 12;
    do {
        v6 = v7 / 4 + 1;
        v3 = fn_0090cfc0(4);
        if (*(s8 *)((u32)&local_20c + v3) >= v6) {
            do {
                v3 = fn_0090cfc0(4);
            } while (*(s8 *)((u32)&local_20c + v3) >= v6);
        }
        *(s32 *)(v1 + v7 * 5) = *(s32 *)(self + v7 * 5 + 238);
        *(s8 *)(v1 + v7 * 5 + 4) = v3 + 1;
        *(s8 *)((u32)&local_20c + v3) += 1;
        v7 = v7 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
