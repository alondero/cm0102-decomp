#include "game.h"

u32 create_user_folder(char *folder_name, char *out_path)
{
    char out[260];
    char file_name[256];
    char file_type[256];
    fn_00946da0(out, 260);
    fn_00945b13(out_path, 0, out, folder_name, 0);
    if (does_folder_exist(out_path) != 0) {
        return 1;
    }
    if (fn_00945bd2(out_path) == 0) {
        return 1;
    }
    print_to_text(out, g_00ad419c, folder_name);
    split_path(utils_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 652);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
