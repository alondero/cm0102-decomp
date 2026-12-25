#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2d00;
extern "C" s32 g_00ae2d04;
extern "C" s32 g_00ae2d08;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
u32 fn_0066f4d0();
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00827d50()
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    if (g_00ae23a8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1d88);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = 0;
    for (v4 = 0; v4 < *(s32 *)g_00ae2350; v4 = v4 + 1) {
        *(s8 *)(v5 + g_00ae23a8 + 284) = 0;
        v5 = v5 + 290;
    }
    g_00ae2d00 = 0;
    g_00ae2d04 = 0;
    g_00ae2d08 = 0;
    v3 = fn_0066f4d0();
    switch ((s32)v3) {
    case 0:
    case 1:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf2e4 * 290 + 284) = 2;
        v2 = g_009cf2e4;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 2:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf300 * 290 + 284) = 2;
        v2 = g_009cf300;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 3:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf314 * 290 + 284) = 2;
        v2 = g_009cf314;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 4:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf360 * 290 + 284) = 2;
        v2 = g_009cf360;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 5:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf488 * 290 + 284) = 2;
        v2 = g_009cf488;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 6:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf2c0 * 290 + 284) = 2;
        v2 = g_009cf2c0;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 7:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf338 * 290 + 284) = 2;
        v2 = g_009cf338;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 8:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf408 * 290 + 284) = 2;
        v2 = g_009cf408;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 9:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf434 * 290 + 284) = 2;
        v2 = g_009cf434;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 10:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf4a8 * 290 + 284) = 2;
        v2 = g_009cf4a8;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 12:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf484 * 290 + 284) = 2;
        v2 = g_009cf484;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    case 11:
        v1 = 1;
        *(s8 *)(g_00ae23a8 + g_009cf36c * 290 + 284) = 2;
        v2 = g_009cf36c;
        g_00ae2d00 = 1;
        g_00ae2d04 = 1;
        break;
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1e09);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    g_00ae2d08 = g_00ae23a8 + v2 * 290;
    return v1;
}
