#include "game.h"

char *NationalTeams::format_squad_name(s8 squad_type, s32 is_under_23, char *out, s32 text_size, s8 is_lower_case)
{
    char file_type[256];
    char file_name[256];
    char *result;
    if (text_size < 20) {
        split_path(national_teams_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c98);
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (is_lower_case == 1) {
        if (squad_type == 0) {
            return format_text(out, g_009cd9b4);
        }
        if (squad_type == 1) {
            return format_text(out, g_00a62fa0);
        }
        if (is_under_23 != 0) {
            return format_text(out, g_00a62f94);
        }
        return format_text(out, g_00a62f88);
    }
    if (squad_type == 0) {
        return format_text(out, g_00a62f80);
    }
    if (squad_type == 1) {
        return format_text(out, g_00a62fa0);
    }
    if (is_under_23 != 0) {
        return format_text(out, g_00a62f74);
    }
    return format_text(out, g_00a62f68);
}
