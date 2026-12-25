#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a5c;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

void fn_005af180(s32 a1)
{
    u8 whole_frame[512];


    u16 v1;
    s32 v2;
    u16 v3;
    s16 v4;
    s16 v5;
    u16 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s16 v10;
    s16 v11;
    v8 = g_00ae2a5c;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1032);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v7 = v8 + *(s32 *)(a1 + 12) * 2;
    v11 = *(s16 *)v7;
    v10 = v11 & 0xfffe;
    if (v10 == 0) {
        if (*(s16 *)(a1 + 40) == 2001) {
            *(s16 *)v7 = v10;
        } else {
            *(s16 *)v7 = v11 | 1;
        }
        *(s16 *)v7 = (u8)(*(s8 *)v7 & 1) | *(s16 *)(a1 + 40) * 2;
    } else {
        if ((s8)(v11 & 1) != 0 && *(s16 *)(a1 + 40) == 2001) {
            *(s16 *)v7 = v10;
        }
        v6 = *(u16 *)v7;
        v9 = *(u16 *)(a1 + 40);
        if (v9 > (u16)(v6 >> 1)) {
            *(s16 *)v7 = v9 * 2 | (u8)(v6 & 1);
        }
    }
    v2 = g_00ae2a5c + *(s32 *)(a1 + 16) * 2;
    v5 = *(s16 *)v2;
    v4 = v5 & 0xfffe;
    if (v4 == 0) {
        if (*(s16 *)(a1 + 40) == 2001) {
            *(s16 *)v2 = v4;
        } else {
            *(s16 *)v2 = v5 | 1;
        }
        *(s16 *)v2 = (u8)(*(s8 *)v2 & 1) | *(s16 *)(a1 + 40) * 2;
        return;
    }
    if ((s8)(v5 & 1) != 0 && *(s16 *)(a1 + 40) == 2001) {
        *(s16 *)v2 = v4;
    }
    v1 = *(u16 *)v2;
    v3 = *(u16 *)(a1 + 40);
    if (v3 > (u16)(v1 >> 1)) {
        *(s16 *)v2 = v3 * 2 | (u8)(v1 & 1);
    }
}
