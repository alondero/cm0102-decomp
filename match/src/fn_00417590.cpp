#include "game.h"

u32 AwardShortlist::load_shortlist(char *file)
{
    s32 out = (s32)&this->field_4;
    if (read_buffered((char *)out, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(award_shortlist_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s16 count = *(s16 *)out;
    if (count != 0 && read_buffered((char *)this->field_0, 14, count, file) != *(s16 *)out) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(award_shortlist_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 113);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)&this->field_8, 2, 16, file) != 16) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(award_shortlist_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 122);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)((s32)this + 56), 8, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(award_shortlist_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 129);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return 1;
}
