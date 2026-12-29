#include "game.h"

void Display::add_area_to_order(s16 area)
{
    char file_type[256];
    char file_name[256];
    if (area != -1) {
        s16 area_order_count = this->area_order_count;
        if (area_order_count >= 250) {
            split_path(display_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 770);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        this->draw_order[area_order_count] = area;
        this->area_order_count++;
    }
}
