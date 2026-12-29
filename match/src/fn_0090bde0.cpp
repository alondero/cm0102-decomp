#include "game.h"

char *build_file_path(char *folder_key, char *file)
{
    char target[256];
    char *folder;
    path_buffer[0] = 0;
    folder = get_folder_name(folder_key);
    copy_shortened_name(file, target);
    if (folder != 0 && *folder != 0) {
        strcpy(path_buffer, folder);
        strcat(path_buffer, path_separator);
    }
    strcat(path_buffer, target);
    return path_buffer;
}
