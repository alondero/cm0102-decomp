#include "game.h"

void Finance::save_finances(char *save_name)
{
    char *result;
    if (save_name != 0) {
        result = open_zip_entry(save_name, g_009c87b0, 1, 22, 4);
        s32 value = (s32)result;
        if (result == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(finance_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x115e);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (write_buffered((char *)this->field_0, 359, club_count, result) != club_count) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(finance_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1166);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        flush_buffered((u32)&value);
    }
}
