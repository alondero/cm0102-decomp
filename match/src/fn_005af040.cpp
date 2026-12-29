#include "game.h"

void save_club_dates()
{
    char *result;
    if (club_dates == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fix_man_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1011);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_file(build_file_path(data_folder, g_009cc248), g_009a7f28);
    if (result != 0) {
        if (write_file((s32)club_dates, 2, club_count, result) != club_count) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(fix_man_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x101b);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        close_file((s32)result);
    }
}
