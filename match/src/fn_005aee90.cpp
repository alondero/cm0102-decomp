#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void load_club_dates()
{
    char *result;
    char *allocate_2;
    if (club_dates != 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fix_man_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 4068);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    allocate_2 = (char *)allocate(club_count * 2);
    club_dates = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fix_man_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 4076);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    result = open_file(build_file_path(data_folder, g_009cc248), binary_read_mode);
    if (result != 0) {
        if (read_file((s32)club_dates, 2, club_count, result) != club_count) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(fix_man_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 4086);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        close_file((s32)result);
        return;
    }
    memset((s32 *)club_dates, 0, club_count * 2);
}
