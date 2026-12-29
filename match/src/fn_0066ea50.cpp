#include "game.h"

u32 has_language(s32 language)
{
    char unused[256];
    char unused_2[256];
    if (current_language_2 == -1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(source_file_path_3, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 422);
            show_message(error_title, message_text, 0);
            s32 unused_3 = strlen(default_language_name);
            left_button_down = 0;
        }
        strcpy(language_name, default_language_name);
    } else {
        for (s32 i = 0; i < available_language_count; i++) {
            if (((s32 *)g_00b64764)[i] == language) {
                return 1;
            }
        }
    }
    return 0;
}
