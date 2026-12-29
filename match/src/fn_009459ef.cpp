#include "match.h"
#pragma optimize("s", on)


extern "C" void fn_009459ef(u32 value, u32 value_2)
{
    while (value < value_2) {
        s32 value_3 = *(s32 *)value;
        if (value_3 != 0) {
            ((void (*)())value_3)();
        }
        value += 4;
    }
}
