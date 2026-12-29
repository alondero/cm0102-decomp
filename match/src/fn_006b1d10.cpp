#include "game.h"

void open_job_apply_confirm_manager_screens(s32 club)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(manager_screens_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1428);
        show_message(error_title, message_text, club);
        left_button_down = club;
        return;
    }
    if (screens.open_page((u32)draw_job_apply_confirm_manager_screens, (char *)(u32)accept_job_offer_click, 1, 0, 0) != 0) {
        screens.set_page_value(0, club, 0);
    }
}
