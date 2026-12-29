#include "game.h"

void MonthRatings::save_to_disk(char *file)
{
    s32 count_slot = (s32)&this->field_4;
    if (write_buffered((char *)count_slot, 4, 1, file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_ratings_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 138);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        s32 entry_count = *(s32 *)count_slot;
        if (entry_count != 0 && write_buffered((char *)*(s32 *)this, 12, entry_count, file) != *(s32 *)count_slot) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(month_ratings_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            if (write_buffered((char *)&this->field_c, 1, 1, file) != 1) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(month_ratings_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 155);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                if (write_buffered((char *)&this->field_d, 2, 1, file) != 1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(month_ratings_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 162);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            }
        }
    }
}
