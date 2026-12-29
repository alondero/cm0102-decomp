#include "game.h"

void open_past_meetings(Club *club, Club *opponent, s32 source)
{
    char file_type[256];
    char file_name[256];
    char *preferences_2;
    if (club != 0 && opponent != 0) {
        if (screens.open_page((u32)draw_past_meetings, (char *)(u32)click_past_meetings, 0, 0, 0) != 0) {
            s32 manager_slot = *(s32 *)((u32)page_managers + current_page * 768);
            if (manager_slot != 0) {
                preferences_2 = (char *)((u32)&sort_viewer + (*(s32 *)manager_slot * 42 - person_count * 42));
            } else {
                preferences_2 = g_00adab50;
            }
            screens.set_page_value(0, (s32)club, 0);
            screens.set_page_value(1, (s32)opponent, 0);
            screens.set_page_value(2, 545, 0);
            screens.set_page_value(3, (s32)preferences_2, 0);
            screens.set_page_value(4, 0, 0);
            screens.set_page_value(5, 0, 0);
            screens.set_page_value(6, source, 0);
            return;
        }
    } else {
        split_path(club_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2dd0);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
