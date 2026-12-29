#include "game.h"

void NationalTeams::get_squad_limits(s32 fixture, s8 team_type, s32 squad_limit, s32 second_limit)
{
    char file_type[256];
    char file_name[256];
    if (squad_limit != 0 && second_limit != 0) {
        if (fixture != 0) {
            s32 competition = *(s32 *)(fixture + 20);
            if (competition != 0) {
                s32 competition_id = *(s32 *)competition;
                if (competition_id == g_009cf79c || competition_id == g_009cf7a0 || competition_id == g_009cf7a4 || competition_id == g_009cf7a8 || competition_id == g_009cf7ac || competition_id == g_009cf790 || competition_id == g_009cf8a0 || competition_id == g_009cf78c || competition_id == g_009cf964) {
                    *(s8 *)squad_limit = 23;
                    *(s8 *)second_limit = 23;
                    return;
                }
            }
        }
        if (team_type != 0 && team_type != 2) {
            *(s8 *)squad_limit = 24;
            *(s8 *)second_limit = 22;
            return;
        }
        *(s8 *)squad_limit = 26;
        *(s8 *)second_limit = 22;
        return;
    }
    split_path(national_teams_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 2010);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
