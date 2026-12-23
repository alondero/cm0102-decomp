#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf858[];
extern "C" u8 g_009cf85c[];
extern "C" u8 g_009cf860[];
extern "C" u8 g_009cf864[];
extern "C" u8 g_009cf944[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a821c0[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_007c7d80 { u8 body[0xb2]; fn_007c7d80(u16, s32); };
struct fn_007ca4e0 { u8 body[0xb2]; fn_007ca4e0(u16, s32); };
struct fn_007cc920 { u8 body[0xb2]; fn_007cc920(u16, s32); };
struct fn_007cb1d0 { u8 body[0xee]; fn_007cb1d0(u16, s32); };
struct fn_007c8a80 { u8 body[0xf2]; fn_007c8a80(s16, s32); };

s32 fn_00836350(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s16 v1;
    s16 v2;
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
    s16 v14;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x35cf);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    *(s16 *)(a1 + 50) = 17;
    *(s16 *)(a1 + 55) = 5;
    *(s8 *)(a1 + 52) = 6;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 27;
    *(s8 *)(a1 + 67) = 4;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v2 = *(s16 *)g_00ae2c92;
    *(s32 *)(a1 + 12) = 5;
    v13 = fn_00945501(20, 1);
    *(s32 *)(a1 + 16) = v13;
    if (v13 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x35eb, (u32)g_00a821c0);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_007c8a80(v2, *(s32 *)g_009cf858 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_007cb1d0(v2, *(s32 *)g_009cf85c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_007c7d80(v2, *(s32 *)g_009cf864 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_007ca4e0(v2, *(s32 *)g_009cf860 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_007cc920(v2, *(s32 *)g_009cf944 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v2;
    *(s8 *)(a1 + 29) = 1;
    return 1;
}
