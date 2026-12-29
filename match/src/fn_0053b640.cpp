#include "game.h"
namespace here {
    s16 fn_005e4800(u8, u8, u8, s32);
}

u32 get_club_colours(Club *club, u8 colour_set, s32 out_foreground, s32 out_background)
{
    s8 value;
    char unused[256];
    char unused_2[256];
    Colour *background;
    Colour *foreground;
    s8 value_2;
    s8 value_3;
    *(s16 *)out_foreground = g_00aebdf0;
    *(s16 *)out_background = light_grey_colour;
    if (club == 0) {
        REPORT_ERROR(database_source, 0x3410);
        return 0;
    }
    if (colour_set == 1) {
        foreground = club->foreground_1;
        background = club->background_1;
    } else {
        if (colour_set == 2) {
            foreground = club->foreground_2;
            background = club->background_2;
            if (foreground != 0) {
                if (background != 0) {
                    goto L12_l;
                }
            }
        } else {
            if (colour_set != 3) {
                goto L16_l;
            }
            foreground = club->foreground_3;
            background = club->background_3;
            if (foreground != 0 && background != 0) {
                goto L12_l;
            }
        }
        foreground = club->background_1;
        background = club->foreground_1;
    }
L12_l:;
    ;
    if (foreground != 0) {
        value_3 = foreground->field_37;
        value_2 = foreground->field_38;
        value = foreground->field_39;
        *(s16 *)out_foreground = here::fn_005e4800(value_3, value_2, value, 0);
    }
    if (background != 0) {
        value_3 = background->field_37;
        value_2 = background->field_38;
        value = background->field_39;
        *(s16 *)out_background = here::fn_005e4800(value_3, value_2, value, 0);
    }
L16_l:;
    ;
    return 1;
}
