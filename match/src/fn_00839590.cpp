#include "game.h"

u16 pick_title_colour(s32 arg)
{
    u16 value = *(u16 *)&light_grey_colour;
    if (arg != 0) {
        return value;
    }
    value = *(u16 *)&red_colour;
    return value;
}
