#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
s16 fn_005e4800(u8, u8, u8, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_0053b7c0(s32 a1, s32 a2, s32 a3)
{
    s8 part_1;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    *(s16 *)a2 = g_00ae3184;
    *(s16 *)a3 = g_00aebe04;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x346a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = *(s32 *)(a1 + 93);
    if (v2 != 0) {
        v5 = *(s32 *)(v2 + 144);
        v1 = *(s32 *)(v2 + 148);
    } else {
        v5 = *(s32 *)(a1 + 97);
        v1 = *(s32 *)(a1 + 101);
    }
    if (v5 != 0) {
        v7 = *(s8 *)(v5 + 55);
        v6 = *(s8 *)(v5 + 56);
        part_1 = *(s8 *)(v5 + 57);
        *(s16 *)a2 = fn_005e4800(v7, v6, part_1, 0);
    }
    if (v1 != 0) {
        v4 = *(s8 *)(v1 + 55);
        v6 = *(s8 *)(v1 + 56);
        part_1 = *(s8 *)(v1 + 57);
        *(s16 *)a3 = fn_005e4800(v4, v6, part_1, 0);
    }
    return 1;
}
