#include "match.h"

extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00aebe0c[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
void fn_005e2eb0(s32, s32, s32, s32);
void fn_005e3b50(s32, s32, s32, s32, s32, s16);
void fn_005e5df0(s32, s32, s32, s32, s32, s16, s32);
void fn_005e6d80(s32, s32, s32, s32, s32, s32, s16, s32, s32);
void fn_0068d520();
struct T {
    void fn_0055f2c0();
};

u32 fn_005e76f0(s32 a1, s32 a2, s32 a3)
{
    if (*(s32 *)g_00aebe0c != 0) {
        return 0;
    }
    fn_0068d520();
    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f2c0();
    }
    fn_005e5df0(100, 555, 790, 590, 48, *(s16 *)g_00ae317e, 0);
    if (a3 > 0 && a2 <= a3) {
        fn_005e6d80(120, 565, 250, 580, 12, 1, *(s16 *)g_00ae3184, a1, -1);
        fn_005e5df0(270, 565, 770, 580, 96, *(s16 *)g_00ae317e, 0);
        fn_005e3b50(272, 567, a2 * 496 / a3 + 272, 578, 4, *(s16 *)g_00aebe04);
    } else {
        fn_005e6d80(120, 565, 770, 580, 12, 1, *(s16 *)g_00ae3184, a1, -1);
    }
    fn_005e2eb0(100, 555, 790, 590);
    return 1;
}
