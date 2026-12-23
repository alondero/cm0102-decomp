#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf80c[];
extern "C" u8 g_009cf810[];
extern "C" u8 g_009cf83c[];
extern "C" u8 g_009cf840[];
extern "C" u8 g_009cf844[];
extern "C" u8 g_009cf948[];
extern "C" u8 g_009cf9f0[];
extern "C" u8 g_009cf9f4[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a820e8[];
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
struct fn_00639bb0 { u8 body[0x120]; fn_00639bb0(u16, s32); };
struct fn_006340a0 { u8 body[0xb2]; fn_006340a0(s16, s32); };
struct fn_006364a0 { u8 body[0xb2]; fn_006364a0(s16, s32); };
struct fn_006387a0 { u8 body[0xb2]; fn_006387a0(u16, s32); };
struct fn_00639280 { u8 body[0xb2]; fn_00639280(u16, s32); };
struct fn_00634c40 { u8 body[0xee]; fn_00634c40(u16, s32); };
struct fn_0063acd0 { u8 body[0xee]; fn_0063acd0(s16, s32); };
struct fn_00636dd0 { u8 body[0xf6]; fn_00636dd0(u16, s32); };

s32 fn_00834e60(s32 a1)
{
    u8 local_10c__0[256];
    u8 local_30c__0[256];
    s16 v1;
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
    s32 v17;
    s32 v18;
    s16 v19;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3466);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s16 *)(a1 + 50) = 1;
    *(s16 *)(a1 + 55) = 6;
    *(s8 *)(a1 + 52) = 7;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 6;
    *(s16 *)(a1 + 65) = 23;
    *(s8 *)(a1 + 67) = 3;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v1 = *(s16 *)g_00ae2c92;
    *(s32 *)(a1 + 12) = 8;
    v18 = fn_00945501(32, 1);
    *(s32 *)(a1 + 16) = v18;
    if (v18 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x3482, (u32)g_00a820e8);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_00639bb0(v1, *(s32 *)g_009cf80c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_00634c40(v1, *(s32 *)g_009cf810 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_006340a0(v1, *(s32 *)g_009cf840 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_00636dd0(v1, *(s32 *)g_009cf83c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_0063acd0(v1, *(s32 *)g_009cf844 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_00639280(v1, *(s32 *)g_009cf948 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 24) = (s32)(u32)new fn_006387a0(v1, *(s32 *)g_009cf9f0 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 28) = (s32)(u32)new fn_006364a0(v1, *(s32 *)g_009cf9f4 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)g_009cf844 * 107 + *(s32 *)g_00ae23d0;
    *(s32 *)(a1 + 30) = *(s32 *)g_009cf840 * 107 + *(s32 *)g_00ae23d0;
    return 1;
}
