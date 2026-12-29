#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_0094f72a(s32, s32) throw();
}

extern "C" u32 fn_0094f780(s32 value, s32 value_2)
{
    s32 result = 0;
    s32 value_3 = value_2 / 32;
    s32 value_4 = value + value_3 * 4;
    s8 value_5 = 31 - value_2 % 32;
    result = 0;
    if ((*(s32 *)value_4 & 1 << value_5) != 0) {
        if (fn_0094f6e1((u32 *)value, value_2 + 1) == 0) {
            result = here::fn_0094f72a(value, value_2 - 1);
        }
    }
    *(s32 *)value_4 = *(s32 *)value_4 & -1 << value_5;
    s32 value_6 = value_3 + 1;
    if (value_6 < 3) {
        memset((s32 *)(value + value_6 * 4), 0, -(value_6 * 4) + 12);
    }
    return result;
}
