#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_009cc258[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a48[];
extern "C" u8 g_00ae2a4a[];
extern "C" u8 g_00ae2a52[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
};

void fn_005af4a0()
{
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)g_00ae2a48;
    *&local_204 = v3;
    if ((s16)v3 != 0) {
        v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009cc258), (u32)g_009a7f28);
        if (v1 != 0) {
            fn_00945ce6((u32)&local_204, 2, 1, v1);
            *(s32 *)g_00ae2a52 = *(s32 *)g_00ae2a4a;
            v2 = ((T *)(u32)g_00ae2a48)->fn_0068d1b0();
            if (v2 != 0) {
                do {
                    if (fn_00945ce6(v2, 15, 1, v1) != 1) {
                        fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_100, (u32)local_200);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x10e0);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v2 = ((T *)(u32)g_00ae2a48)->fn_0068d1b0();
                } while (v2 != 0);
            }
            fn_00945a09(v1);
        }
    }
}
