#include "game.h"

void open_friendly_picker(s8 mode, Continent *continent, Nation *nation, s8 show_flag)
{
    char file_type[256];
    char file_name[256];
    if (screens.open_page((u32)draw_club_search_page, (char *)(u32)handle_club_search_pick, 0, 0, 0) != 0) {
        if (continent == 0) {
            split_path(find_screens_source, (char *)continent, (char *)continent, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 122);
            show_message(error_title, message_text, (s32)continent);
            left_button_down = (s32)continent;
        }
        screens.set_page_value(0, mode, 0);
        screens.set_page_value(1, (s32)continent, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, (s32)continent, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, (s32)continent, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, (s32)nation, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, (s32)nation, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, (s32)continent, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, show_flag, 0);
    }
}
