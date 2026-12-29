#include "game.h"

void open_competition_day_screen(Person *person, s32 day_info)
{
    char file_type[256];
    char file_name[256];
    if (day_info == 0) {
        split_path(match_screens_source, (char *)day_info, (char *)day_info, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 206);
        show_message(error_title, message_text, day_info);
        left_button_down = day_info;
        return;
    }
    if (screens.open_page_on_seats(person, (u32)draw_competition_day_screen, (char *)(u32)click_competition_day_screen, 0, 0, 0) != 0) {
        screens.set_value_on_pages(person, 1, day_info, 0);
        screens.set_value_on_pages(person, 2, 0, 0);
        screens.set_value_on_pages(person, 3, 0, 0);
        screens.set_value_on_pages(person, 4, 1, 0);
    }
}
