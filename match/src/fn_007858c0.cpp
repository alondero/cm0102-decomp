#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_007858c0(s8, s32, s32);
};

u32 T::fn_007858c0(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    if (a1 < 0 || a1 >= 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1e8d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, a2, a2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1e95);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    { s32 off = a1 * 4; fn_009466d0(self + 5 + off, a2, 200 - off); }
    *(s8 *)(self + 204) = 0;
    if (a3 != 0) {
        v2 = strlen((s8 *)a2) + 1;
        if (v2 % 4 != 0) {
            do {
                v2 = v2 + 1;
            } while (v2 % 4 != 0);
        }
        v1 = v2 / 4 + a1;
        *(s8 *)a3 = v1;
        if (v1 > 50) {
            *(s8 *)a3 = 50;
        }
    }
    return 1;
}
