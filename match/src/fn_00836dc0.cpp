#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf5dc[];
extern "C" u8 g_009cf5e0[];
extern "C" u8 g_009cf5e4[];
extern "C" u8 g_009cf5e8[];
extern "C" u8 g_009cf75c[];
extern "C" u8 g_009cf760[];
extern "C" u8 g_009cf7b4[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a82260[];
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
struct fn_007ec980 { u8 body[0xb2]; fn_007ec980(u16, s32); };
struct fn_007ed310 { u8 body[0xb2]; fn_007ed310(u16, s32); };
struct fn_007ef9e0 { u8 body[0xb3]; fn_007ef9e0(u16, s32); };
struct fn_007edfc0 { u8 body[0xee]; fn_007edfc0(u16, s32); };
struct fn_007f0b80 { u8 body[0xee]; fn_007f0b80(u16, s32); };
struct fn_007f3250 { u8 body[0xee]; fn_007f3250(u16, s32); };
struct fn_007f41f0 { u8 body[0xee]; fn_007f41f0(u16, s32); };

s32 fn_00836dc0(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s32 v1;
    s32 v2;
    s16 v3;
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
    s32 v16;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x36a1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s16 *)(a1 + 55) = 5;
    *(s16 *)(a1 + 50) = 2;
    *(s8 *)(a1 + 52) = 7;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 24;
    *(s8 *)(a1 + 67) = 4;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v3 = *(s16 *)g_00ae2c92;
    *(s32 *)(a1 + 12) = 7;
    v16 = fn_00945501(28, 1);
    *(s32 *)(a1 + 16) = v16;
    if (v16 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x36bd, (u32)g_00a82260);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_007f0b80(v3, *(s32 *)g_009cf5dc * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_007edfc0(v3, *(s32 *)g_009cf5e0 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_007f3250(v3, *(s32 *)g_009cf5e4 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_007f41f0(v3, *(s32 *)g_009cf5e8 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_007ed310(v3, *(s32 *)g_009cf75c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_007ef9e0(v3, *(s32 *)g_009cf760 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 24) = (s32)(u32)new fn_007ec980(v3, *(s32 *)g_009cf7b4 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = 2001;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = 0;
    return 1;
}
