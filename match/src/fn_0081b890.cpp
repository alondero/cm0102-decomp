#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00a801c4[];
extern "C" u8 g_00a801c8[];
extern "C" u8 g_00a801d4[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80204[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c88[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7110[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7120[];
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
extern "C" u8 g_00dd7148[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_007a30c0(s32, s32);
void fn_0082ff40(s32);
s32 fn_0090bc50(s32);
s32 fn_0090bf90(s32);
s32 fn_0090c510();
void fn_0090d0a0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945bd2(s32);
extern "C" s32 fn_00946fd8(s32, s32, s32);
void fn_0081bab0();
void fn_0081bd70();
void fn_0081ff10();
void fn_00820950();
struct T {
    void fn_0054a130(s32, s32, s32, s32);
    void fn_007fc7e0();
    s32 fn_007fe4a0(s32, s32, s32, s32, s32, s32);
    void fn_007feb20(s32, s32, s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

s32 fn_0081b890()
{
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (fn_0090bf90(fn_0090bc50((u32)g_00a80204)) == 0 && fn_00945bd2(fn_0090bc50((u32)g_00a80204)) != 0) {
        fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 521);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    ((T *)(u32)g_00ae2c90)->fn_0054a130(1, 0, 2001, -1);
    *(s8 *)g_00ae2c88 = 0;
    *(s32 *)g_00dd7110 = -0x3e047;
    *(s32 *)g_00dd7120 = fn_0090c510();
    v1 = fn_00945a60((u32)g_00ae2c98, (u32)g_00a801d4);
    if (v1 != 0 && fn_00946fd8(v1 + 5, (u32)g_0098806c, (u32)&local_204) == 1) {
        fn_0090d0a0(*&local_204);
        *(s32 *)g_00dd7120 = *&local_204;
    } else {
        fn_0090d0a0(0);
    }
    *(s8 *)g_00dd70dc = 0;
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a801c8) != 0) {
        *(s32 *)g_00a801c4 = 0;
    }
    fn_007a30c0(128, 0);
    fn_007a30c0(1024, 0);
    while (1) {
        *(s32 *)g_00dd7124 = 0;
        *(s32 *)g_00dd7128 = 0;
        *(s32 *)g_00dd712c = 0;
        if (((T *)(u32)g_00b74450)->fn_007fe4a0(0, (u32)fn_0081bab0, (u32)fn_0081bd70, 0, 0, 0) != 0) {
            if (*(s32 *)(*(s32 *)g_00ae3138 + 531) == 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
            } else {
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
            }
        }
        ((T *)(u32)g_00b74450)->fn_007fc7e0();
        if (*(s32 *)g_00dd7134 == 0 && *(s32 *)g_00dd7138 == 0) {
            break;
        }
        fn_0082ff40(1);
        *(s32 *)g_00dd7134 = 0;
        *(s32 *)g_00dd7138 = 0;
    }
    *(s32 *)g_00dd7118 = 1;
    ((T *)(u32)g_00b74450)->fn_007feb20((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0, (u32)g_00dd7148, 5);
    return 1;
}
