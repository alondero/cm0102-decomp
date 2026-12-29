#include "game.h"
#pragma optimize("s", on)
namespace here {
    void fn_00947b52(s32, s32) throw();
    s32 fn_00947c67(s32, s32, s32) throw();
}

extern "C" u32 fn_009470ce(char *text, char *text_2, s32 value)
{
    char *text_3[8];
    text_3[2] = text;
    text_3[0] = text;
    text_3[3] = (char *)66;
    text_3[1] = (char *)0x7fffffff;
    s32 result = here::fn_00947c67((u32)text_3, (s32)text_2, value);
    s32 value_2 = (s32)(text_3[1] -= 1);
    if (value_2 >= 0) {
        *text_3[0] = 0;
    } else {
        here::fn_00947b52(0, (u32)text_3);
    }
    return result;
}
