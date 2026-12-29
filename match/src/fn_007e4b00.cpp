#include "game.h"

u32 is_bigger_defeat(s32 record, s32 best)
{
    char file_type[256];
    char file_name[256];
    if (record != 0 && best != 0) {
        s8 goals_for = *(s8 *)(record + 25);
        s8 goals_against = *(s8 *)(record + 26);
        if (goals_for < goals_against) {
            s8 best_against = *(s8 *)(best + 26);
            s32 margin = goals_against - goals_for;
            s32 best_margin = best_against - *(s8 *)(best + 25);
            if (margin > best_margin) {
                return 1;
            }
            if (margin == best_margin && goals_against > best_against) {
                return 1;
            }
        }
    } else {
        split_path(record_utils_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 216);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
