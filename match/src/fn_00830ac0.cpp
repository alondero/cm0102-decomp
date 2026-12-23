#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf784[];
extern "C" u8 g_009cf790[];
extern "C" u8 g_009cf7a0[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7a8[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_009cf8a0[];
extern "C" u8 g_009cf964[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a81d3c[];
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
struct fn_0057ce10 { u8 body[0x102]; fn_0057ce10(s16, s32); };
struct fn_0057a890 { u8 body[0x142]; fn_0057a890(s16, s32); };
struct fn_00401000 { u8 body[0xf4]; fn_00401000(s16, s32); };
struct fn_0040e860 { u8 body[0xf4]; fn_0040e860(s16, s32); };
struct fn_007988b0 { u8 body[0xf4]; fn_007988b0(u16, s32); };
struct fn_0058b310 { u8 body[0xf6]; fn_0058b310(s16, s32); };
struct fn_005e0660 { u8 body[0xf6]; fn_005e0660(s16, s32); };
struct fn_0079f530 { u8 body[0xf6]; fn_0079f530(s16, s32); };

s32 fn_00830ac0(s32 a1)
{
    s16 year;
    u8 local_10c__0[256];
    u8 local_30c__0[256];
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
    s32 v16;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2f22);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    *(s16 *)(a1 + 50) = 1;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s8 *)(a1 + 52) = 6;
    *(s16 *)(a1 + 55) = 5;
    *(s16 *)(a1 + 65) = 1;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92;
    *(s8 *)(a1 + 67) = 6;
    *(s16 *)(a1 + 70) = 5;
    *(s32 *)(a1 + 12) = 8;
    v16 = fn_00945501(32, 1);
    *(s32 *)(a1 + 16) = v16;
    if (v16 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x2f3e, (u32)g_00a81d3c);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_0079f530(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf7a0 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_0057a890(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf7a4 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_0057ce10(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf784 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_00401000(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf7ac * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_005e0660(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf7a8 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_007988b0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf8a0 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 24) = (s32)(u32)new fn_0040e860(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf790 * 107 + *(s32 *)g_00ae23d0);
    if (*(s32 *)g_009cf964 != -1) {
        *(s32 *)(*(s32 *)(a1 + 16) + 28) = (u32)new fn_0058b310(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf964 * 107 + *(s32 *)g_00ae23d0);
    } else {
        *(s32 *)(a1 + 12) -= 1;
    }
    Date o_frame(15, 7, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = 2001;
    *(s8 *)(a1 + 29) = 2;
    *(s32 *)(a1 + 38) = 0;
    return 1;
}
