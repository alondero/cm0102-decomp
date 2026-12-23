#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009cf9f8[];
extern "C" u8 g_009cf9fc[];
extern "C" u8 g_009cfa00[];
extern "C" u8 g_009cfa04[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a82294[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6eca[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0066a460 { u8 body[0xb2]; fn_0066a460(u16, s32); };
struct fn_0066d820 { u8 body[0xb2]; fn_0066d820(u16, s32); };
struct fn_0066ae70 { u8 body[0xee]; fn_0066ae70(u16, s32); };
struct fn_0066bf00 { u8 body[0xf6]; fn_0066bf00(u16, s32); };

s32 fn_00837200(s32 a1)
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
    s16 v11;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x36e9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s16 *)(a1 + 55) = 6;
    *(s16 *)(a1 + 50) = 25;
    *(s8 *)(a1 + 52) = 2;
    *(s16 *)(a1 + 53) = *(s16 *)g_00dd6eca;
    *(s16 *)(a1 + 70) = 5;
    *(s16 *)(a1 + 65) = 25;
    *(s8 *)(a1 + 67) = 10;
    *(s16 *)(a1 + 68) = *(s16 *)g_00dd6eca;
    v1 = *(s16 *)g_00dd6eca;
    *(s32 *)(a1 + 12) = 4;
    v10 = fn_00945501(16, 1);
    *(s32 *)(a1 + 16) = v10;
    if (v10 == 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_10c__0, (u32)local_30c__0);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_10c__0, (u32)local_30c__0, 0x3705, (u32)g_00a82294);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return 0;
    }
    *(s32 *)*(s32 *)(a1 + 16) = (s32)(u32)new fn_0066ae70(v1, *(s32 *)g_009cfa00 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 4) = (s32)(u32)new fn_0066a460(v1, *(s32 *)g_009cfa04 * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 8) = (s32)(u32)new fn_0066bf00(v1, *(s32 *)g_009cf9fc * 107 + *(s32 *)g_00ae23d0);
    *(s32 *)(*(s32 *)(a1 + 16) + 12) = (s32)(u32)new fn_0066d820(v1, *(s32 *)g_009cf9f8 * 107 + *(s32 *)g_00ae23d0);
    Date o_frame(20, 0, 2001, -1);
    *(s16 *)(a1 + 21) = *(s16 *)&o_frame;
    *(s16 *)(a1 + 27) = v1;
    *(s8 *)(a1 + 29) = 1;
    *(s32 *)(a1 + 38) = *(s32 *)g_009cf9f8 * 107 + *(s32 *)g_00ae23d0;
    return 1;
}
