#include "game.h"

void open_match_screen(Person *person, MatchDay *match_day_2)
{
    char file_type[256];
    char file_name[256];
    if (person != 0 && match_day_2 != 0) {
        if (screens.open_page_on_seats(person, (u32)draw_match_screen, (char *)(u32)click_match_screen, 1, (char *)(u32)close_match_screen, 0) != 0) {
            screens.set_value_on_pages(person, 0, (s32)match_day_2, 0);
            screens.set_value_on_pages(person, 1, 1, 0);
            screens.set_value_on_pages(person, 2, 1, 0);
            screens.set_value_on_pages(person, 3, -1, 0);
            screens.set_value_on_pages(person, 4, -1, 0);
            screens.set_value_on_pages(person, 5, -1, 0);
            screens.set_value_on_pages(person, 6, -1, 0);
            screens.set_value_on_pages(person, 7, 0, 0);
            screens.set_value_on_pages(person, 8, -1, 0);
            screens.set_value_on_pages(person, 9, -1, 0);
            screens.set_value_on_pages(person, 10, 3, 0);
            screens.set_value_on_pages(person, 11, -1, 0);
            screens.set_value_on_pages(person, 12, 0, 0);
            screens.set_value_on_pages(person, 13, -1, 0);
            screens.set_value_on_pages(person, 14, *(s32 *)((s32)match_day_2 + 99), 0);
            screens.set_value_on_pages(person, 15, 0, 0);
            screens.set_value_on_pages(person, 16, -1, 0);
            screens.set_value_on_pages(person, 17, 1, 0);
            screens.set_value_on_pages(person, 18, 0, 0);
            screens.set_value_on_pages(person, 19, 1, 0);
            screens.set_value_on_pages(person, 20, 0, 0);
            screens.set_value_on_pages(person, 21, 0, 0);
            screens.set_value_on_pages(person, 22, 0, 0);
            screens.set_value_on_pages(person, 23, 0, 0);
            screens.set_value_on_pages(person, 24, 0, 0);
            screens.set_value_on_pages(person, 25, 0, 0);
            screens.set_value_on_pages(person, 26, -1, 0);
            screens.set_value_on_pages(person, 27, 0, 0);
            screens.set_value_on_pages(person, 28, 1, 0);
            screens.set_value_on_pages(person, 29, 0, 0);
            screens.set_value_on_pages(person, 33, -1, 0);
            screens.set_value_on_pages(person, 34, 0, 0);
            screens.set_value_on_pages(person, 35, -1, 0);
            screens.set_value_on_pages(person, 36, 0, 0);
            screens.set_value_on_pages(person, 37, 0, 0);
            screens.set_value_on_pages(person, 38, 0, 0);
            screens.set_value_on_pages(person, 39, 0, 0);
            screens.set_value_on_pages(person, 40, 0, 0);
            screens.set_value_on_pages(person, 41, 0, 0);
            screens.set_value_on_pages(person, 45, 0, 0);
            screens.set_value_on_pages(person, 47, 0, 0);
            screens.set_value_on_pages(person, 48, 0, 0);
            s32 match_flags = *(s32 *)((s32)match_day_2 + 91);
            if (*(s32 *)(match_flags + current_page * 4 + 197) == 0) {
                *(s32 *)(match_flags + current_page * 4 + 197) = 1;
                *(s8 *)(match_flags + 264) += 1;
            }
            if (*(s32 *)((s32)match_day_2 + 87) == 0) {
                match_day->watch_or_skip_match((s32)match_day_2);
                if (*(s32 *)((s32)match_day_2 + 87) != 0) {
                    screens.set_page_value(1, 2, 0);
                    return;
                }
            }
        }
    } else {
        split_path(match_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
