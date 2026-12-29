#include "game.h"

void open_latest_scores_screen(Person *person, s32 day_info)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && day_info != 0) {
        if (screens.open_page_on_seats(person, (u32)draw_latest_scores_screen, (char *)(u32)click_latest_scores_screen, 0, 0, 0) != 0) {
            screens.set_value_on_pages(person, 0, 0, 0);
            screens.set_value_on_pages(person, 14, day_info, 0);
            screens.set_value_on_pages(person, 15, 0, 0);
            screens.set_value_on_pages(person, 16, -1, 0);
            screens.set_value_on_pages(person, 17, 1, 0);
            screens.set_value_on_pages(person, 18, 0, 0);
            screens.set_value_on_pages(person, 19, 1, 0);
            screens.set_value_on_pages(person, 20, 0, 0);
            return;
        }
    } else {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2054);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
