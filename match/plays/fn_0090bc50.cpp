#include "game.h"
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

char *get_folder_name(char *folder_key)
{
    char *result;
    result = 0;
    if (here::fn_00945a60((u32)g_00ae2c98, (u32)g_00ad4190) == 0) {
        result = fn_00947480(folder_key);
        if (result != 0) {
            return result;
        }
    }
    if (string_length_checked(folder_key, video_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, extra_data_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, data_folder) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, g_009b8df0) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, g_009cd36c) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, tactics_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, g_00ad4180) == 0) {
        return g_009898f4;
    }
    if (string_length_checked(folder_key, g_009cedb8) == 0) {
        return g_00ad4178;
    }
    if (string_length_checked(folder_key, pictures_folder) == 0) {
        return g_009c3840;
    }
    if (string_length_checked(folder_key, media_folder) == 0) {
        return g_009c3838;
    }
    if (string_length_checked(folder_key, g_00ad416c) == 0) {
        return g_00ad4164;
    }
    if (string_length_checked(folder_key, g_00a80204) == 0) {
        result = g_00ad415c;
    }
    return result;
}
