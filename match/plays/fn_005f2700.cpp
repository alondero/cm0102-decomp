#include "game.h"
namespace here {
    s32 fn_009469e0(s32) throw();
}

char *get_history_title(s32 name)
{
    char text[32];
    char *file;
    s32 count;
    s32 value;
    history_title[0] = 0;
    print_to_text(g_00b5dedc, history_file_format, name);
    file = open_file(build_file_path(history_folder, g_00b5dedc), text_read_mode);
    if (file != 0) {
        if ((s8)(file[12] & 16) == 0) {
            do {
                s32 current_history_file_2 = current_history_file;
                if (current_history_file_2 != -1) {
                    current_history_file = -1;
                } else {
                    current_history_file_2 = here::fn_009469e0((s32)file);
                }
                if (current_history_file_2 != -1 && current_history_file_2 == 123) {
                    fn_009470b8(file, string_format, text);
                    if (string_length_checked(text, g_009cec6c) == 0) {
                        s32 current_history_file_3 = current_history_file;
                        do {
                            if (current_history_file_3 != -1) {
                                current_history_file = -1;
                                value = current_history_file_3;
                                current_history_file_3 = -1;
                            } else {
                                value = here::fn_009469e0((s32)file);
                                current_history_file_3 = current_history_file;
                            }
                        } while (value == 32);
                        if (value != 125) {
                            count = 0;
                            do {
                                if (value == -1) {
                                    break;
                                }
                                *(s8 *)((u32)history_title + count) = value;
                                count++;
                                if (current_history_file_3 != -1) {
                                    current_history_file = -1;
                                    value = current_history_file_3;
                                    current_history_file_3 = -1;
                                } else {
                                    value = here::fn_009469e0((s32)file);
                                    current_history_file_3 = current_history_file;
                                }
                            } while (value != 125);
                        } else {
                            count = 0;
                        }
                        *(s8 *)((u32)history_title + count) = 0;
                        close_file((s32)file);
                        return history_title;
                    }
                }
            } while ((s8)(file[12] & 16) == 0);
        }
        close_file((s32)file);
    }
    return 0;
}
