#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdc88[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_005f0680(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];


    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    if (a1 == 0 || a2 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 927);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = a2 - 1;
    if (v4 >= 0) {
        v8 = a2;
        do {
            v6 = *(s32 *)((u32)g_009cdc88 + (u32)v4 % 480 * 4) % a2 + a1;
            v7 = *(s32 *)((u32)g_009cdc88 + v8 % 480 * 4) % a2;
            v5 = *(s8 *)v6;
            *(s8 *)v6 = *(s8 *)(v7 + a1);
            *(s8 *)(v7 + a1) = v5;
            v4 = v4 - 1;
            v8 = v8 - 1;
        } while (v4 >= 0);
    }
    v3 = 0;
    if (a2 > 0) {
        v1 = 0;
        do {
            v2 = *(s8 *)(v3 + a1) ^ *(s8 *)((u32)g_009cdc88 + (u32)v3 % 480 * 4);
            *(s8 *)(v3 + a1) = v2;
            v1 = v1 + v2;
            v3 = v3 + 1;
        } while (v3 < a2);
    } else {
        v1 = 0;
    }
    return v1 == a3;
}
