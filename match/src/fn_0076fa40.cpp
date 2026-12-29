#include "game.h"
extern "C" u8 g_00ae23bc[];

void NationalTeams::format_dropped_player_news(s32 news, s32 full, CompText *comp_text)
{
    char out_name[200];
    char *nickname;
    Club *surname;
    Club *forename;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    forename = (Club *)((NewsObject *)news)->get_value(1);
    surname = (Club *)((NewsObject *)news)->get_value(2);
    nickname = (char *)((NewsObject *)news)->get_value(3);
    s32 team_id = ((NewsObject *)news)->get_value(4);
    if (full != 0) {
        s32 is_youth = ((NewsObject *)news)->get_value(5);
        s8 is_injured = ((NewsObject *)news)->get_value(6);
        format_team_name(&clubs[team_id], is_youth, out_name, 200, 2, 1);
        {
            char text[300];
            format_name_by_indexes(forename, surname, nickname, text, 300, 1, person_id);
            if (is_injured == 0) {
                format_text(text_buffer, g_00a5c80c, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            } else {
                format_text(text_buffer, g_00a5c790, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement(text, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (is_youth != 0) {
            comp_text->add_replacement(out_name, 2006, (s32)&clubs[team_id]);
            return;
        }
        comp_text->add_replacement(out_name, 2005, (s32)&clubs[team_id]);
        return;
    }
    s32 youth_flag = ((NewsObject *)news)->get_value(5);
    {
        char text_2[300];
        format_name_by_indexes(forename, surname, nickname, text_2, 300, 5, person_id);
        format_text(text_buffer, g_00a5c73c, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text_2, clubs[team_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), forename, surname, nickname, 0) != 0) {
            comp_text->add_replacement(text_2, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
        }
    }
    if (youth_flag != 0) {
        comp_text->add_replacement(clubs[team_id].short_name, 2006, (s32)&clubs[team_id]);
        return;
    }
    comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
}
