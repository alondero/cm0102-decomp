#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf36c[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf434[];
extern "C" u8 g_009cf484[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf4a8[];
extern "C" u8 g_009cf4f8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s32, s32, s32);
u32 fn_0066f4d0();
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00820f50();
void fn_00821520();
struct T {
    void fn_0054a130(s16, s8, s16, s32);
    void fn_005fb810(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00820d40()
{
    s32 part_2;
    s32 part_1;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    if (*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) == 0) {
        v2 = *(s32 *)g_00ae23bc;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x39b3);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v5 = 0;
            v1 = v2 + *(s32 *)g_00ae2364 * 110 - 110;
            while (v5 < 16) {
                if (*(s8 *)(v1 + 95) == 0) {
                    goto L7_l;
                }
                v5 = v5 + 1;
                v1 = v1 - 110;
            }
        }
        v1 = 0;
    L7_l:;
        ;
        *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) = v1;
        *(s8 *)*(s32 *)(v1 + 4) = 0;
        *(s8 *)*(s32 *)(v1 + 8) = 0;
        *(s8 *)*(s32 *)(v1 + 12) = 0;
        ((T *)(v1 + 16))->fn_0054a130(1, 0, 1966, -1);
        *(s16 *)(v1 + 24) = 35;
        v4 = fn_0066f4d0();
        switch ((s32)v4) {
        case 0:
            v3 = *(s32 *)g_009cf2e4;
            break;
        case 1:
            v3 = *(s32 *)g_009cf4f8;
            break;
        case 2:
            v3 = *(s32 *)g_009cf300;
            break;
        case 3:
            v3 = *(s32 *)g_009cf314;
            break;
        case 4:
            v3 = *(s32 *)g_009cf360;
            break;
        case 5:
            v3 = *(s32 *)g_009cf488;
            break;
        case 6:
            v3 = *(s32 *)g_009cf2c0;
            break;
        case 7:
            v3 = *(s32 *)g_009cf338;
            break;
        case 8:
            v3 = *(s32 *)g_009cf408;
            break;
        case 9:
            v3 = *(s32 *)g_009cf434;
            break;
        case 10:
            v3 = *(s32 *)g_009cf4a8;
            break;
        case 12:
            v3 = *(s32 *)g_009cf484;
            break;
        case 11:
            v3 = *(s32 *)g_009cf36c;
            break;
        default:
            v3 = *(s32 *)g_009cf2e4;
            break;
        }
        part_2 = v1 + 26;
        *(s32 *)part_2 = *(s32 *)g_00ae23a8 + v3 * 290;
        *(s32 *)(v1 + 36) = 0;
        part_1 = v1 + 57;
        *(s32 *)part_1 = 0;
        *(s8 *)(v1 + 95) = 5;
        ((T *)*(s32 *)g_00b63c98)->fn_005fb810(v1);
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00820f50, (u32)fn_00821520, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    }
}
