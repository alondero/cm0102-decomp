#include "game.h"

void open_tour_nations(Club *club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(club_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3294);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return;
    }
    if (screens.open_page((u32)draw_tour_nations, (char *)(u32)click_tour_nations, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)club, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, 1, 0);
    }
}
