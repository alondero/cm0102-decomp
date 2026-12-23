#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_009cc258[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a48[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
};

void fn_005af390()
{
    s16 local_212;
    u8 local_210[16];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    ((T *)(u32)g_00ae2a48)->fn_0068d080();
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009cc258), (u32)g_0098f928);
    if (v1 != 0) {
        fn_00945bfe((u32)&local_212, 2, 1, v1);
        v2 = 0;
        if (*&local_212 > 0) {
            do {
                if (fn_00945bfe((u32)local_210, 15, 1, v1) != 1) {
                    fn_00944cff((u32)g_009cc208, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x10b9);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                ((T *)(u32)g_00ae2a48)->fn_0068d0d0((u32)local_210, 15);
                v2 = v2 + 1;
            } while (v2 < *&local_212);
        }
        fn_00945a09(v1);
    }
}
