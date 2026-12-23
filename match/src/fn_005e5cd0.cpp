#include "match.h"

extern "C" u8 g_009cc2c4[];
extern "C" u8 g_00ae1dac[];

u32 fn_005e5cd0(s16 a1)
{
    if (*(s32 *)g_009cc2c4 != -1) {
        switch (a1) {
        case 0:
        case 1:
            return 15;
        case 2:
            return 18;
        case 3:
            return 21;
        case 4:
            return 24;
        case 5:
            return 27;
        case 6:
            return 39;
        case 7:
            return 45;
        default:
            return 0;
        }
    } else {
        if (a1 == -1) {
            return 0;
        }
        return *(s32 *)((u32)g_00ae1dac + a1 * 0x1404);
    }
}
