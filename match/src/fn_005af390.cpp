#include "game.h"

void load_fixture_legs()
{
    s16 value;
    char text[16];
    char file_type[256];
    char file_name[256];
    char *result;
    fixture_leg_list.clear_list();
    result = open_file(build_file_path(data_folder, g_009cc258), binary_read_mode);
    if (result != 0) {
        read_file((u32)&value, 2, 1, result);
        s16 count = 0;
        if (value > 0) {
            do {
                if (read_file((u32)text, 15, 1, result) != 1) {
                    split_path(fix_man_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10b9);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                fixture_leg_list.append_item((u32)text, 15);
                count++;
            } while (count < value);
        }
        close_file((s32)result);
    }
}
