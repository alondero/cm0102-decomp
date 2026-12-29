#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_009670e8[];

extern "C" u32 fn_00945bd2(char *text)
{
    s32 value;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967174)((s32)text, 0) == 0) {
        value = (*(s32 (**)())g_009670e8)();
    } else {
        value = 0;
    }
    if (value != 0) {
        fn_0094b2a0(value);
        return -1;
    }
    return 0;
}
