#include "game.h"

s8 do_colours_clash(Colour *first, Colour *second)
{
    s8 colour_group = get_colour_group(first);
    s8 colour_group_2 = get_colour_group(second);
    if (colour_group == colour_group_2) {
        return 1;
    }
    if (colour_group == 8 && colour_group_2 == 9 || colour_group_2 == 8 && colour_group == 9) {
        return 1;
    }
    if ((colour_group != 8 || colour_group_2 != 7) && (colour_group_2 != 8 || colour_group != 7)) {
        s32 value = COLOUR_PURPLE_3;
        if ((colour_group != 6 || *(s32 *)second != value) && (colour_group_2 != 6 || *(s32 *)first != value) && (colour_group == 6 && colour_group_2 == 7 || colour_group_2 == 6 && colour_group == 7)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
