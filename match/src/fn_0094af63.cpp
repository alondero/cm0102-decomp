#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094af63(s32 value)
{
    if (value == 0) {
        return fn_0094b003(value);
    }
    if (fn_0094af9e(value) != 0) {
        return -1;
    }
    if ((s8)(*(s8 *)(value + 13) & 64) != 0) {
        return fn_0094fe2a(*(s32 *)(value + 16)) != 0 ? -1 : 0;
    }
    return 0;
}
