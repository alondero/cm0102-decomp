#include "game.h"

u8 __stdcall fn_006ae180(s32 record, s8 mode)
{
    if (mode == 2) {
        if (*(s8 *)(record + 127) == 20) {
            return 0;
        }
    }
    return 1;
}
