#include "game.h"

u16 pick_title_colour(s32 arg)
{
    u16 value = light_grey_colour;
    if (arg != 0) {
        return value;
    }
    value = red_colour;
    return value;
}
