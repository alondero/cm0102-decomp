#include "game.h"
namespace here {
    s32 fn_009469e0(s32) throw();
}

s32 get_history_category(s32 name)
{
    char text[32];
    char **count;
    char *file;
    s32 count_2;
    s32 value;
    print_to_text(g_00b5dedc, history_file_format, name);
    file = open_file(build_file_path(history_folder, g_00b5dedc), text_read_mode);
    if (file != 0) {
        g_00b5dedc[0] = 0;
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
                    if (string_length_checked(text, g_009cec8c) == 0 || string_length_checked(text, g_009cec80) == 0) {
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
                            count_2 = 0;
                            do {
                                if (value == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00b5dedc + count_2) = value;
                                count_2++;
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
                            count_2 = 0;
                        }
                        *(s8 *)((u32)g_00b5dedc + count_2) = 0;
                        break;
                    }
                }
            } while ((s8)(file[12] & 16) == 0);
        }
        close_file((s32)file);
        s32 result = 0;
        count = (char **)g_009cebc8;
        while ((u32)count < (u32)g_009cebdc) {
            if (string_length_checked(*count, g_00b5dedc) == 0) {
                return result;
            }
            count++;
            result++;
        }
    }
    return -1;
}
