#include "game.h"

s32 note_marked_position(s16 position)
{
    if (g_00ae3178 == g_00aebde0) {
        g_00ae3188 = position;
    }
    g_00ae3178++;
    return 0;
}
