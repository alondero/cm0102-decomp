#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf770[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_009cf780[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a81d04[];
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
struct fn_00918200 { u8 body[0x102]; fn_00918200(s16, s32); };
struct fn_0092bf50 { u8 body[0x192]; fn_0092bf50(s16, s32); };
struct fn_0090f210 { u8 body[0xbb]; fn_0090f210(s16, s32); };
struct fn_009149f0 { u8 body[0xbd]; fn_009149f0(s16, s32); };
struct fn_009202b0 { u8 body[0xf0]; fn_009202b0(s16, s32); };
struct fn_0091df90 { u8 body[0xf7]; fn_0091df90(s16, s32); };
struct fn_00911bf0 { u8 body[0xfb]; fn_00911bf0(s16, s32); };

s32 fn_00830620(s32 a1)
{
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
    s16 year;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2ede);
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
    *(s32 *)(a1 + 12) = 7;
    v15 = fn_00945501(28, 1);
    *(s32 *)(a1 + 16) = v15;
    if (v15 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x2efb, (u32)g_00a81d04);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_0092bf50(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_0090f210(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf77c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_00911bf0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf774 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_009149f0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf770 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_00918200(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf780 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_0091df90(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf76c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 24) = (s32)(u32)new fn_009202b0(year = *(s16 *)g_00ae2c92, *(s32 *)g_009cf778 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(25, 6, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = 1996;
    *(s8 *)(a1 + 29) = 2;
    *(s32 *)(a1 + 38) = 0;
    return 1;
}
