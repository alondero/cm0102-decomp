#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_007874b0(s32, s32);
    void fn_00787630(s32);
};

void T::fn_00787630(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x24c1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v4 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v4 < 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x24cc);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = *(s32 *)(((s32)this) + 8) + v4 * 12;
    v7 = *(s32 *)(a1 + 57);
    if (v7 != 0) {
        ((T *)((s32)this))->fn_007874b0(a1, v7);
    }
    v6 = *(s32 *)(a1 + 36);
    if (v6 != 0) {
        ((T *)((s32)this))->fn_007874b0(a1, v6);
    }
    v5 = *(s32 *)v3;
    *(s32 *)(v3 + 8) = 0;
    *(s32 *)(v3 + 4) = v5;
    if (v5 != -1) {
        v2 = 0;
        do {
            *(s32 *)(v2 * 223 + *(s32 *)v3 * 223 + *(s32 *)((s32)this) + 214) = 0;
            *(s32 *)(v2 * 223 + *(s32 *)v3 * 223 + *(s32 *)((s32)this) + 218) = 1;
            v2++;
        } while (v2 < 100);
    }
}
