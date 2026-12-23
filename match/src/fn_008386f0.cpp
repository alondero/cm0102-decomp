#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00adadf8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2378[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b63d6c[];
extern "C" u8 g_00b64744[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_005ca030();
};

u32 fn_008386f0()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)g_00ae2378;
    *(s32 *)g_00adadf8 = v5;
    v4 = fn_00945501(v5 * 4, 1);
    *(s32 *)g_00adadfc = v4;
    if (v4 == 0) {
        fn_00944cff((u32)g_00a801dc, v4, v4, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x3896);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = (u32)g_00b63d6c;
    do {
        if (*(s32 *)(v1 + 4) != 0) {
            v2 = 0;
            if (*(s32 *)v1 > 0) {
                do {
                    v3 = *(s32 *)(*(s32 *)(v1 + 4) + v2 * 4);
                    if (v3 != 0) {
                        *(s32 *)(v4 + *(s32 *)*(s32 *)(v3 + 4) * 4) = v3;
                        v4 = *(s32 *)g_00adadfc;
                    }
                    v2 = v2 + 1;
                } while (v2 < *(s32 *)v1);
            }
        }
        v1 = v1 + 72;
    } while (v1 < (s32)(u32)g_00b64744);
    ((T *)*(s32 *)g_00ae2c74)->fn_005ca030();
    return 1;
}
