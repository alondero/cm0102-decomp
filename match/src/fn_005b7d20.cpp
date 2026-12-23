#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s16 fn_005b7d20(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v1 = 0;
    v2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3764);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = 15;
    do {
        if (*(s8 *)(a1 + 15) >= v4) {
            v1 = v1 | 1;
        }
        if (*(s8 *)(a1 + 17) >= v4) {
            v1 = v1 | 4;
        }
        if (*(s8 *)(a1 + 16) >= v4) {
            v1 = v1 | 2;
        }
        if (*(s8 *)(a1 + 18) >= v4) {
            v1 = v1 | 8;
        } else {
            if (*(s8 *)(a1 + 20) >= v4) {
                v1 = v1 | 32;
            } else {
                if (*(s8 *)(a1 + 19) >= v4) {
                    v1 = v1 | 16;
                }
            }
        }
        if (*(s8 *)(a1 + 21) >= v4) {
            v1 = v1 | 64;
        }
        v4 = v4 - 1;
    } while (v4 >= 10 && v1 == 0);
    v3 = 15;
    do {
        if (*(s8 *)(a1 + 23) >= 15) {
            v1 = v1 | 2048;
            v2 = 1;
        }
        if (*(s8 *)(a1 + 24) >= 15) {
            v1 = v1 | 128;
            v2 = 1;
        }
        if (*(s8 *)(a1 + 25) >= 15) {
            v1 = v1 | 512;
            v2 = 1;
        }
        v3 = v3 - 1;
    } while (v3 >= 10 && v2 == 0);
    return v1;
}
