#include "game.h"

u8 __stdcall fn_006cb910(s8 column)
{
    if (column >= 2) {
        if (column <= 6) {
            return 0;
        }
    }
    return 1;
}
