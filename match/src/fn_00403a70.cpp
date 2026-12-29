#include "game.h"

void Area::move_area(s32 new_left, s32 new_top)
{
    s32 *self = (s32 *)this;
    s32 dx = new_left - *self;
    s32 dy = new_top - self[1];
    if (*self + dx < 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(area_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 823);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dx = -*self;
    }
    if (self[2] + dx > 799) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(area_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 828);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dx = -self[2] + 799;
    }
    if (self[1] + dy < 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(area_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 833);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        dy = -self[1];
    }
    s32 bottom = self[3];
    if (bottom + dy > 599) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(area_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 838);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        bottom = self[3];
        dy = -bottom + 599;
    }
    if (dx != 0 || dy != 0) {
        s32 value = self[1];
        s32 value_2 = self[2];
        *self += dx;
        self[1] = value + dy;
        self[2] = value_2 + dx;
        self[3] = bottom + dy;
    }
}
