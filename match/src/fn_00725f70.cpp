#include "game.h"

void open_team_confirm_screen()
{
    s32 is_picked;
    Menubar *manager_info;
    Club *club;
    if (screens.open_page((u32)draw_team_confirm_screen, (char *)(u32)click_team_confirm_screen, 1, 0, 0) != 0) {
        manager_info = get_menubar(0);
        if (manager_info == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(match_screens_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e1c);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        club = manager_info->field_e6;
        if (club == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(match_screens_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1e24);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        s32 match_day_2 = (s32)manager_info->field_e2 + 4;
        if (match_day_2 == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(match_screens_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x1e2c);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (((s32)club != *(s32 *)(match_day_2 + 28) || *(s8 *)(match_day_2 + 64) != 0) && ((s32)club != *(s32 *)(match_day_2 + 32) || *(s8 *)(match_day_2 + 65) != 0)) {
            is_picked = 0;
        } else {
            is_picked = 1;
        }
        screens.set_page_value(0, (s32)club, 0);
        screens.set_page_value(1, match_day_2, 0);
        screens.set_page_value(2, is_picked, 0);
    }
}
