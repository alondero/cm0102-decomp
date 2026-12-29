#include "game.h"

u32 TacticsScreens::format_tactics_title(char *out, s32 out_size, s32 fore_colour, s32 back_colour)
{
    char unused[256];
    char unused_2[256];
    if (out == 0 || out_size < 100 || fore_colour == 0 || back_colour == 0) {
        REPORT_ERROR(tactics_screens_source, 0x1452);
        return 0;
    } else {
        get_club_colours(this->field_0, this->kit_index, fore_colour, back_colour);
        if (this->field_14 != 0) {
            format_text(out, g_00a8c558, this->field_0->name_gender, this->field_0->name_gender, (s32)this->field_0->name);
            return 1;
        }
        if (this->field_8 != 0 && is_human_club(this->field_0) == 0) {
            format_text(out, g_00a8c530, this->field_0->name_gender, this->field_0->name_gender, (s32)this->field_0->name);
            return 1;
        }
        format_text(out, g_00a8c510, this->field_0->name_gender, this->field_0->name_gender, (s32)this->field_0->name);
        return 1;
    }
}
