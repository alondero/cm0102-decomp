#include "game.h"
#pragma optimize("s", on)
namespace here {
    void fn_0094e3c4(s32, s32) throw();
}

extern "C" void fn_0094da7c(s32 value, char *text)
{
    if (value != -1) {
        here::fn_0094e3c4(value, (s32)text);
    }
}
