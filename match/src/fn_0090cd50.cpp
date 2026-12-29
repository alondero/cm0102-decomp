#include "game.h"

void delete_matching_temp_files(char *pattern)
{
    char pattern_2[260];
    struct F { u8 head[16]; u8 name[260]; } fd;
    char text[260];
    char target[256];
    char text_2[25600];
    s32 file_count;
    char *name;
    char *next_name;
    char *folder;
    path_buffer[0] = 0;
    folder = get_folder_name(data_folder);
    copy_shortened_name(empty_text, target);
    if (folder != 0 && *folder != 0) {
        strcpy(path_buffer, folder);
        strcat(path_buffer, path_separator);
    }
    strcat(path_buffer, target);
    strcpy(text, path_buffer);
    do {
        fn_00945b13(pattern_2, 0, text, pattern, 0);
        file_count = 0;
        file_count = 0;
        if (find_first_matching_file(pattern_2, (u32)&fd, 0) == 0) {
            next_name = text_2;
            while (1) {
                file_count++;
                typedef char Name[256];
                strcpy((char *)(s8 *)*(*(Name **)(s32)&next_name)++, (char *)(s8 *)fd.name);
                if (file_count != 100) {
                    if (find_next_matching_file((u32)&fd) != 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        close_file_search((u32)&fd);
        if (file_count > 0) {
            name = text_2;
            s32 remaining = file_count;
            do {
                fn_00945b13(pattern_2, 0, text, name, 0);
                fn_0094643a(pattern_2);
                name += 256;
                remaining--;
            } while (remaining != 0);
        }
    } while (file_count == 100);
}
