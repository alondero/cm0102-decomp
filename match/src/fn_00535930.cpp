#include "game.h"

u32 has_language_file(s32 language)
{
    if (language != 0 && language != 1) {
        if (language == 2) {
            return does_file_exist(build_file_path(data_folder, g_009b633c));
        }
        if (language == 3) {
            return does_file_exist(build_file_path(data_folder, g_009b6334));
        }
        if (language == 4) {
            return does_file_exist(build_file_path(data_folder, g_009b6324));
        }
        if (language == 5) {
            return does_file_exist(build_file_path(data_folder, g_009b630c));
        }
        if (language == 6) {
            return does_file_exist(build_file_path(data_folder, g_009b62fc));
        }
        if (language == 7) {
            return does_file_exist(build_file_path(data_folder, g_009b6344));
        }
        if (language == 8) {
            return does_file_exist(build_file_path(data_folder, g_009b6314));
        }
        if (language == 9) {
            return does_file_exist(build_file_path(data_folder, g_009b631c));
        }
        if (language == 10) {
            return does_file_exist(build_file_path(data_folder, g_009b6304));
        }
        if (language != 12 && language != 11) {
            return 0;
        }
    }
    return does_file_exist(build_file_path(data_folder, language_names_file));
}
