#include "game.h"

void open_award_page(s32 competition)
{
    char file_type[256];
    char file_name[256];
    if (competition == 0) {
        split_path(award_screens_source, (char *)competition, (char *)competition, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 90);
        show_message(error_title, message_text, competition);
        left_button_down = competition;
        return;
    }
    if (screens.open_page((u32)draw_award_page, (char *)(u32)handle_award_page_click, 0, 0, 0) != 0) {
        s32 award = award_manager->find_award_by_name(competition);
        screens.set_page_value(0, award, 0);
        screens.set_page_value(1, 0, 0);
    }
}
