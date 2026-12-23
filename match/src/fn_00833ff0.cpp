#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d0[];
extern "C" u8 g_009cf5d4[];
extern "C" u8 g_009cf6a8[];
extern "C" u8 g_009cf70c[];
extern "C" u8 g_009cf710[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a8204c[];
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
struct fn_005ba130 { u8 body[0xb2]; fn_005ba130(u16, s32); };
struct fn_005bc980 { u8 body[0xb2]; fn_005bc980(u16, s32); };
struct fn_005bf320 { u8 body[0xb2]; fn_005bf320(u16, s32); };
struct fn_005be330 { u8 body[0xee]; fn_005be330(u16, s32); };
struct fn_005bfb40 { u8 body[0xee]; fn_005bfb40(u16, s32); };
struct fn_005bb160 { u8 body[0xf6]; fn_005bb160(u16, s32); };

s32 fn_00833ff0(s32 a1)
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
    s16 v15;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3352);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    *(s16 *)(a1 + 50) = 9;
    *(s16 *)(a1 + 55) = 5;
    *(s8 *)(a1 + 52) = 7;
    *(s16 *)(a1 + 53) = *(s16 *)g_00ae2c92;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 24;
    *(s8 *)(a1 + 67) = 4;
    *(s16 *)(a1 + 68) = *(s16 *)g_00ae2c92 + 1;
    v1 = *(s16 *)g_00ae2c92;
    *(s32 *)(a1 + 12) = 6;
    v14 = fn_00945501(24, 1);
    *(s32 *)(a1 + 16) = v14;
    if (v14 == 0) {
        fn_00944cff((u32)g_00a801dc, v14, v14, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x336e, (u32)g_00a8204c);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_005bb160(v1, *(s32 *)g_009cf5cc * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_005be330(v1, *(s32 *)g_009cf5d0 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_005bfb40(v1, *(s32 *)g_009cf5d4 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_005ba130(v1, *(s32 *)g_009cf70c * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 16) = (s32)(u32)new fn_005bc980(v1, *(s32 *)g_009cf710 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 20) = (s32)(u32)new fn_005bf320(v1, *(s32 *)g_009cf6a8 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 5, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)g_009cf6a8 * 107 + *(s32 *)g_00ae23d0;
    return 1;
}
