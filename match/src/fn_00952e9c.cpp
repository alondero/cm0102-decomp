#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_00952e9c(s32 value)
{
    if (value != 1) {
        if (value > 1 && value <= 3) {
            error_number = 34;
            return;
        }
    } else {
        error_number = 33;
    }
}
