#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009cf178[];
extern "C" u8 g_009cf17c[];
extern "C" u8 g_009cf180[];
extern "C" u8 g_009cf184[];
extern "C" u8 g_009cf188[];
extern "C" u8 g_009cf18c[];
extern "C" u8 g_009cf190[];
extern "C" u8 g_009cf194[];
extern "C" u8 g_009cf198[];
extern "C" u8 g_009cf19c[];
extern "C" u8 g_009cf1a0[];
extern "C" u8 g_009cf1a4[];
extern "C" u8 g_009cf1a8[];
extern "C" u8 g_009cf1ac[];
extern "C" u8 g_009cf1b0[];
extern "C" u8 g_009cf1b4[];
extern "C" u8 g_009cf1b8[];
extern "C" u8 g_009cf1bc[];
extern "C" u8 g_009cf1c0[];
extern "C" u8 g_009cf1c4[];
extern "C" u8 g_009cf1c8[];
extern "C" u8 g_009cf1cc[];
extern "C" u8 g_009cf1d0[];
extern "C" u8 g_009cf1d4[];
extern "C" u8 g_009cf1d8[];
extern "C" u8 g_009cf1dc[];
extern "C" u8 g_009cf1e0[];
extern "C" u8 g_009cf1e4[];
extern "C" u8 g_009cf1e8[];
extern "C" u8 g_009cf1ec[];
extern "C" u8 g_009cf1f0[];
extern "C" u8 g_009cf1f4[];
extern "C" u8 g_009cf1f8[];
extern "C" u8 g_009cf1fc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_00540520(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    v1 = *(s32 *)a1;
    if (v1 != *(s32 *)g_009cf1e4 && v1 != *(s32 *)g_009cf1e8) {
        if (v1 != *(s32 *)g_009cf178 && v1 != *(s32 *)g_009cf1d0) {
            if (v1 == *(s32 *)g_009cf17c) {
                return 2;
            }
            if (v1 != *(s32 *)g_009cf180 && v1 != *(s32 *)g_009cf184 && v1 != *(s32 *)g_009cf188) {
                if (v1 != *(s32 *)g_009cf18c && v1 != *(s32 *)g_009cf190 && v1 != *(s32 *)g_009cf194 && v1 != *(s32 *)g_009cf198) {
                    if (v1 != *(s32 *)g_009cf19c && v1 != *(s32 *)g_009cf1a0) {
                        if (v1 != *(s32 *)g_009cf1f0 && v1 != *(s32 *)g_009cf1a4 && v1 != *(s32 *)g_009cf1a8 && v1 != *(s32 *)g_009cf1fc) {
                            if (v1 != *(s32 *)g_009cf1ac && v1 != *(s32 *)g_009cf1b0 && v1 != *(s32 *)g_009cf1b4 && v1 != *(s32 *)g_009cf1b8 && v1 != *(s32 *)g_009cf1bc) {
                                if (v1 != *(s32 *)g_009cf1c0 && v1 != *(s32 *)g_009cf1c4 && v1 != *(s32 *)g_009cf1c8 && v1 != *(s32 *)g_009cf1cc && v1 != *(s32 *)g_009cf1f4 && v1 != *(s32 *)g_009cf1f8) {
                                    if (v1 != *(s32 *)g_009cf1d4 && v1 != *(s32 *)g_009cf1d8 && v1 != *(s32 *)g_009cf1dc && v1 != *(s32 *)g_009cf1e0 && v1 != *(s32 *)g_009cf1ec) {
                                        fn_00944cff((u32)g_009b5ac8, 0, 0, (u32)local_100, (u32)local_200);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x42c5);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                        return 2;
                                    }
                                    return 7;
                                }
                                return 6;
                            }
                            return 5;
                        }
                        return 4;
                    }
                    return 9;
                }
                return 8;
            }
            return 3;
        }
        return 1;
    }
    return 10;
}
