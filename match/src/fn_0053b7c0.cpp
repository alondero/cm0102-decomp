#include "game.h"
namespace here {
    s16 fn_005e4800(u8, u8, u8, s32);
}

u32 get_competition_colours(Competition *competition, s32 out_foreground, s32 out_background)
{
    s8 value;
    char unused[256];
    char unused_2[256];
    Colour *background;
    Nation *nation;
    Colour *foreground;
    s8 value_2;
    *(s16 *)out_foreground = light_grey_colour;
    *(s16 *)out_background = navy_colour;
    if (competition == 0) {
        REPORT_ERROR(database_source, 0x346a);
        return 0;
    }
    nation = competition->nation;
    if (nation != 0) {
        foreground = nation->foreground_1;
        background = nation->background_1;
    } else {
        foreground = competition->foreground;
        background = competition->background;
    }
    if (foreground != 0) {
        s8 value_3 = foreground->field_37;
        value_2 = foreground->field_38;
        value = foreground->field_39;
        *(s16 *)out_foreground = here::fn_005e4800(value_3, value_2, value, 0);
    }
    if (background != 0) {
        s8 value_4 = background->field_37;
        value_2 = background->field_38;
        value = background->field_39;
        *(s16 *)out_background = here::fn_005e4800(value_4, value_2, value, 0);
    }
    return 1;
}
