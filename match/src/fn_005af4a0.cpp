#include "game.h"

void save_fixture_legs()
{
    char file_type[256];
    char file_name[256];
    char *result;
    char *item;
    s32 fixture_leg_list_2 = *(s32 *)&fixture_leg_list;
    s32 value = fixture_leg_list_2;
    if ((s16)fixture_leg_list_2 != 0) {
        result = open_file(build_file_path(data_folder, g_009cc258), g_009a7f28);
        if (result != 0) {
            write_file((u32)&value, 2, 1, result);
            g_00ae2a52 = g_00ae2a4a;
            item = (char *)fixture_leg_list.next_item();
            if (item != 0) {
                do {
                    if (write_file((s32)item, 15, 1, result) != 1) {
                        split_path(fix_man_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x10e0);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    item = (char *)fixture_leg_list.next_item();
                } while (item != 0);
            }
            close_file((s32)result);
        }
    }
}
