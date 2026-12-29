#include "game.h"

void Area::draw_scrollbar()
{
    if (this->field_bed == 0) {
        {
char file_name[256];
char file_type[256];
        split_path(area_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 870);
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (this->field_ba6 == 0) {
        this->field_ba6 = copy_screen_area(this->bar_left, this->field_b7e, this->bar_right, this->field_b86, 0);
    }
    s32 value = 0;
    s32 value_2 = 0;
    s32 style = 48;
    if (this->field_baa == 1) {
        style = 112;
        value = 2;
        value_2 = 2;
    }
    draw_panel(this->bar_left, this->field_b7e, this->bar_right, this->field_b8a - 1, style, grey_colour, 0);
    draw_mask((-g_009cd6bc[0] + 20) / 2 + this->bar_left + value_2, (-g_009cd6bd + 20) / 2 + this->field_b7e + value, black_colour, (u32)g_009cd6bc);
    draw_panel(this->bar_left, this->field_b8a, this->bar_right, this->field_b8e, 2, black_colour, 0);
    draw_panel(this->bar_left, this->field_b9e, this->bar_right, this->field_ba2, 48, grey_colour, 0);
    s32 value_3 = 0;
    s32 value_4 = 0;
    s32 style_2 = 48;
    if (this->field_baa == 2) {
        style_2 = 112;
        value_3 = 2;
        value_4 = 2;
    }
    draw_panel(this->bar_left, this->field_b8e + 1, this->bar_right, this->field_b86, style_2, grey_colour, 0);
    draw_mask((-g_009cd6bc[0] + 20) / 2 + this->bar_left + value_4, (-g_009cd6bd + 20) / 2 + this->field_b8e + value_3 + 1, black_colour, (u32)g_009cd6dc);
}
