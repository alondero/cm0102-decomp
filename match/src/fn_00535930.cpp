#include "match.h"

extern "C" u8 g_00987da0[];
extern "C" u8 g_009b62fc[];
extern "C" u8 g_009b6304[];
extern "C" u8 g_009b630c[];
extern "C" u8 g_009b6314[];
extern "C" u8 g_009b631c[];
extern "C" u8 g_009b6324[];
extern "C" u8 g_009b632c[];
extern "C" u8 g_009b6334[];
extern "C" u8 g_009b633c[];
extern "C" u8 g_009b6344[];
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);

u32 fn_00535930(s32 a1)
{
    if (a1 != 0 && a1 != 1) {
        if (a1 == 2) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b633c));
        }
        if (a1 == 3) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b6334));
        }
        if (a1 == 4) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b6324));
        }
        if (a1 == 5) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b630c));
        }
        if (a1 == 6) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b62fc));
        }
        if (a1 == 7) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b6344));
        }
        if (a1 == 8) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b6314));
        }
        if (a1 == 9) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b631c));
        }
        if (a1 == 10) {
            return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b6304));
        }
        if (a1 != 12 && a1 != 11) {
            return 0;
        }
    }
    return fn_0090c120(fn_0090bde0((u32)g_00987da0, (u32)g_009b632c));
}
