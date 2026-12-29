#include "game.h"

u32 open_player_comparison(s32 ignore_missing)
{
    char file_type[256];
    char file_name[256];
    if (((ScoutManager *)*(s32 *)&scout_manager)->get_compared_person(1) == 0 && ignore_missing == 0) {
        split_path(staff_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 428);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    return screens.open_page((u32)draw_player_comparison, (char *)(u32)on_comparison_click, 0, (char *)(u32)free_person_screen_data, 0);
}
