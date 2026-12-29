#include "game.h"

u32 format_age(s32 date, s32 birth_date, char *out_text, s32 size)
{
    if (out_text != 0 && size >= 5) {
        *out_text = 0;
        if (date == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(database_source, (char *)date, (char *)date, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4249);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (birth_date == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(database_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x4251);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        u16 arguments = *(s16 *)(date + 2) - *(s16 *)(birth_date + 2);
        if (*(s16 *)birth_date > *(s16 *)date) {
            arguments--;
        }
        print_to_text(out_text, number_format, arguments);
        return 1;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(database_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x423e);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
