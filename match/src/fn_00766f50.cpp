#include "game.h"

u32 MonthAward::load_winners(char *file)
{
    if (read_buffered((char *)((s32)this + 29), 11, 12, file) != 12) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_award_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 110, g_00a5abb0);
            }
        }
    } else {
        if (read_buffered((char *)&this->field_a1, 1, 1, file) != 1) {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(month_award_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 117, g_00a5ab78);
            }
        } else {
            return 1;
        }
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}
