#include "game.h"
#pragma pack(1)

char *NationalTeams::format_squad_request_news(s32 news, s32 full, CompText *comp_text)
{
    struct Frame {
        s32 values[3];
        u8 unused[4];
        char out_name[100];
        char out[300];
    } frame;
    char *is_tournament;
    s32 nation_offset;
    s32 nation_team_id;
    s32 youth_flag;
    s32 competition_id;
    s32 team_offset;
    s32 team_id;
    s32 is_youth;
    s16 opponent_count;
    s8 j;
    s32 team_gender;
    s32 first_club;
    s32 last_club;
    s32 middle_club;
    s32 last_gender;
    s32 middle_gender;
    s32 second_club;
    s8 i;
    s32 opponent_id;
    if (full != 0) {
        team_id = ((NewsObject *)news)->get_value(0);
        is_youth = ((NewsObject *)news)->get_value(1);
        is_tournament = (char *)((NewsObject *)news)->get_value(3);
        opponent_count = ((NewsObject *)news)->get_value(4);
        competition_id = ((NewsObject *)news)->get_value(5);
        if (opponent_count < 4) {
            i = 0;
            if (opponent_count > 0) {
                do {
                    opponent_id = ((NewsObject *)news)->get_value((s8)(i + 8));
                    frame.values[i++] = (s32)&clubs[opponent_id];
                } while (i < opponent_count);
            }
        }
        first_club = frame.values[0];
        if (opponent_count != 1) {
            if (opponent_count == 2) {
                second_club = frame.values[1];
                if (first_club == second_club) {
                    goto L7_l;
                }
            } else if (opponent_count == 3) {
                middle_club = frame.values[1];
                if (first_club == middle_club) {
                    second_club = frame.values[2];
                    if (first_club == second_club) {
                        goto L7_l;
                    }
                } else {
                    last_club = frame.values[2];
                    if (first_club == last_club) {
                        format_text(frame.out, club_list_format, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), *(s8 *)(middle_club + 82), *(s8 *)(middle_club + 82), first_club + 56, middle_club + 56);
                        goto L18_l;
                    }
                    last_gender = *(s8 *)(last_club + 82);
                    middle_gender = *(s8 *)(middle_club + 82);
                    if (middle_club == last_club) {
                        format_text(frame.out, club_list_format, middle_gender, middle_gender, last_gender, last_gender, middle_club + 56, last_club + 56);
                        goto L18_l;
                    }
                    format_text(frame.out, g_00a5c0f8, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), middle_gender, middle_gender, last_gender, last_gender, first_club + 56, middle_club + 56, last_club + 56);
                    goto L18_l;
                }
            } else {
                goto L18_l;
            }
            format_text(frame.out, club_list_format, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), *(s8 *)(second_club + 82), *(s8 *)(second_club + 82), first_club + 56, second_club + 56);
            goto L18_l;
        }
    L7_l:;
        ;
        strcpy(frame.out, (char *)(s8 *)(first_club + 56));
    L18_l:;
        ;
        team_offset = team_id * 581;
        {
            format_team_name((Club *)(team_offset + (s32)clubs), is_youth, frame.out_name, 100, 2, 1);
            if (is_tournament != 0) {
                format_text(text_buffer, g_00a5c6b4, *(s8 *)(team_offset + (s32)clubs + 55), *(s8 *)(team_offset + (s32)clubs + 55), competitions[competition_id].name_gender, competitions[competition_id].name_gender, frame.out_name, competitions[competition_id].name);
            } else if (opponent_count == 1) {
                format_text(text_buffer, g_00a5c624, *(s8 *)(team_offset + (s32)clubs + 82), *(s8 *)(team_offset + (s32)clubs + 82), *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), frame.out_name, frame.out);
            } else {
                team_gender = *(s8 *)(team_offset + (s32)clubs + 82);
                if (opponent_count < 4) {
                    format_text(text_buffer, g_00a5c58c, team_gender, team_gender, frame.out_name, frame.out);
                } else {
                    format_text(text_buffer, g_00a5c51c, team_gender, team_gender, frame.out_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (opponent_count < 4) {
                for (j = 0; j < opponent_count; j++) {
                    if (is_youth != 0) {
                        comp_text->add_replacement((char *)(frame.values[j] + 56), 2006, frame.values[j]);
                    } else {
                        comp_text->add_replacement((char *)(frame.values[j] + 56), 2005, frame.values[j]);
                    }
                }
            }
            if (is_youth != 0) {
                comp_text->add_replacement(frame.out_name, 2006, team_offset + (s32)clubs);
            } else {
                comp_text->add_replacement(frame.out_name, 2005, team_offset + (s32)clubs);
            }
        }
        if (is_tournament != 0) {
            return comp_text->add_replacement(competitions[competition_id].name, 2000, (s32)&competitions[competition_id]);
        }
        return is_tournament;
    }
    nation_team_id = ((NewsObject *)news)->get_value(0);
    youth_flag = ((NewsObject *)news)->get_value(1);
    nation_offset = nation_team_id * 581;
    {
        format_team_name((Club *)(nation_offset + (s32)clubs), youth_flag, frame.out_name, 100, 2, 1);
        format_text(text_buffer, g_00a5c4e0, *(s8 *)(nation_offset + (s32)clubs + 82), *(s8 *)(nation_offset + (s32)clubs + 82), frame.out_name);
        comp_text->set_text(text_buffer);
        if (youth_flag != 0) {
            return comp_text->add_replacement(frame.out_name, 2006, nation_offset + (s32)clubs);
        }
        return comp_text->add_replacement(frame.out_name, 2005, nation_offset + (s32)clubs);
    }
}
