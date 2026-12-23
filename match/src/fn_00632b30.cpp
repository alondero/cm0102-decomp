#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cfa20[];
extern "C" u8 g_009cfa24[];
extern "C" u8 g_009cfa28[];
extern "C" u8 g_009cfa2c[];
extern "C" u8 g_009cfa30[];
extern "C" u8 g_009cff78[];
extern "C" u8 g_009e9dd4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct T {
    u32 fn_00632b30(s32);
};

u32 T::fn_00632b30(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_21c[16];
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v4 = *(s32 *)(self + 19);
    v3 = 0;
    *(s16 *)(self + 8) = 6;
    v15 = fn_00944e46(24);
    *(s32 *)(self + 4) = v15;
    if (v15 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9dd4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 99);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)local_21c = 5;
        *(s32 *)(local_21c + 1) = -1;
        *(s32 *)(local_21c + 5) = -1;
        *(s32 *)(local_21c + 9) = -1;
        *(s8 *)(local_21c + 13) = 10;
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfa20, 0x2328, 0x1f40, -1, 1, (u32)local_21c, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfa24, 0x2328, 0x1f40, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 8) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfa30, 0x1b58, 0x1482, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 12) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfa28, 0x2328, 0x1f40, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 16) = (s32)(u32)new fn_0092fe80(v4, v3++, *(s32 *)g_009cfa2c, 0x1b58, 0x1770, -1, 1, 0, 0, a1, 1);
        v1 = (u32)new fn_0092fe80(v4, v3, *(s32 *)g_009cff78, 0x1388, 3000, -1, 1, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 20) = v1;
    }
    return v1;
}
