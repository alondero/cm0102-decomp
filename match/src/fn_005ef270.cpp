#include "game.h"

u32 HallOfFame::add_overall_entry(Person *person, s32 score)
{
    char file_type[256];
    char file_name[256];
    if (person == 0) {
        split_path(hall_of_fame_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 255);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)person < person_count - 16) {
        return 0;
    }
    return add_category_entry(0, person, score);
}
