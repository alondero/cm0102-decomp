#include "game.h"
namespace here {
    s32 fn_00949d5c(s32, s32, s32, s32, s32, s32, s32, s32) throw();
}

extern "C" u32 fn_00945013(char *text, s32 value, s32 value_2)
{
    return here::fn_00949d5c((s32)text, *(s32 *)(value + 12), value_2, 0, *(s32 *)(value + 8), *(s32 *)(value + 16), value, 0);
}
