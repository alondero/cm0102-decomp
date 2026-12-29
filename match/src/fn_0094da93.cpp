#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_0094da62(s32) throw();
}

extern "C" u32 fn_0094da93(s32 value, char *text)
{
    s32 result;
    do {
        *(s32 *)value += 1;
        result = here::fn_0094da62((s32)text);
    } while (fn_00947090(result) != 0);
    return result;
}
