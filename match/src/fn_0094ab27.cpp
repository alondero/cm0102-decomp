#include "game.h"
#pragma optimize("s", on)
namespace here {
    void fn_0094f0f0(s32, s32, s32) throw();
}

extern "C" void fn_0094ab27(char *text, s32 value)
{
    if (value != 0) {
        here::fn_0094f0f0((s32)text + value, (s32)text, fn_009488e0(text) + 1);
    }
}
