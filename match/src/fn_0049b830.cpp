#include "game.h"
extern "C" s32 abs(s32);

void open_league_progress_screen(s32 match_key)
{
    s32 value;
    s32 value_2 = 0;
    s32 value_3 = 0;
    if (match_key == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_screens_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1bb1);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (abs(match_key) >= 0x2710) {
        if (find_match_table_entries(match_key, (u32)&value, (u32)&value_2, (u32)&value_3) == 0 && value_2 == 0 && value_3 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_screens_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1bbd);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (screens.open_page((u32)draw_league_progress_screen, (char *)(u32)click_league_progress_screen, 0, 0, 0) != 0) {
            screens.set_page_value(0, value, 0);
            screens.set_page_value(1, value_2, 0);
            screens.set_page_value(2, value_3, 0);
            screens.set_page_value(3, 0, 0);
            screens.set_page_value(4, 0, 0);
        }
    }
}
