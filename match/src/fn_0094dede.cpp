#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_00951756(s32, s32, s32, s32, s32, s32, s32) throw();
}

extern "C" u32 fn_0094dede(char *text, char *text_2, s32 value)
{
    if (value == 0) {
        return 0;
    }
    s32 value_2 = here::fn_00951756(multibyte_locale, 1, (s32)text, value, (s32)text_2, value, multibyte_codepage);
    if (value_2 == 0) {
        return 0x7fffffff;
    }
    return value_2 - 2;
}
