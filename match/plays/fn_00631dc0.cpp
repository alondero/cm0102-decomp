#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
};

void Injury::compose_match_injury_line(s32 injury, CompText *comp_text)
{
    Club *away_club;
    Club *clubs_2;
    char *short_name;
    Club *home_club;
    char *short_name_2;
    clubs_2 = clubs;
    s32 value = *(s32 *)(injury + 18);
    home_club = &clubs_2[value];
    s32 value_2 = *(s32 *)(injury + 22);
    s8 arguments = *(s8 *)(injury + 26);
    s8 arguments_2 = *(s8 *)(injury + 27);
    away_club = &clubs_2[value_2];
    {
        char local_c[12];
        if (arguments > arguments_2) {
            {
                format_text(local_c, g_009e9d6c, arguments, arguments_2);
                format_text(text_buffer, g_009e9cfc, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else if (arguments < arguments_2) {
            {
                format_text(local_c, g_009e9d6c, arguments_2, arguments);
                format_text(text_buffer, g_009e9c84, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        } else {
            {
                format_text(local_c, g_009e9d6c, arguments, arguments_2);
                format_text(text_buffer, g_009e9c10, home_club->short_name_gender, home_club->short_name_gender, away_club->short_name_gender, away_club->short_name_gender, home_club->short_name, local_c, away_club->short_name);
            }
        }
        short_name = clubs_2[value_2].short_name;
        short_name_2 = clubs_2[value].short_name;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(short_name_2, 2005, (s32)home_club);
        comp_text->add_replacement(short_name, 2005, (s32)away_club);
        if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)&competitions[*(s32 *)(injury + 9)]) != 0) {
            format_text(text_buffer, g_009e9bf4, competitions[*(s32 *)(injury + 9)].short_name);
            comp_text->append_text(text_buffer);
        }
        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(injury + 28), *(s32 *)(injury + 18), *(s32 *)(injury + 22), *(s16 *)(injury + 1), *(s16 *)(injury + 3)) != 0) {
            {
                comp_text->add_replacement(local_c, 2003, *(s32 *)(injury + 28));
            }
        }
    }
}
