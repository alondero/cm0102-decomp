#include "game.h"

void SquadManager::write_registration_news(s32 item, s32 full_text, CompText *comp_text)
{
    Club *club_2;
    s32 value;
    Club *clubs_2;
    char *short_name;
    s8 phase_2;
    s32 closing;
    Competition *competition;
    Competition *competitions_2;
    s32 value_2;
    char *short_name_2;
    Club *club;
    s32 value_3;
    Club *clubs_3;
    char *short_name_3;
    s32 value_4;
    s8 registered;
    s8 phase;
    s8 added;
    char *short_name_4;
    char *short_name_5;
    s32 short_name_6;
    s8 squad_limit;
    s32 short_name_7;
    s32 short_name_gender;
    s32 short_name_gender_2;
    s32 places_left_2;
    s32 short_name_8;
    s32 short_name_9;
    s32 short_name_gender_3;
    s32 short_name_gender_4;
    s32 places_left;
    char *short_name_10;
    char *short_name_11;
    if (full_text != 0) {
        value_3 = ((NewsObject *)item)->get_value(0);
        clubs_3 = clubs;
        club = &clubs_3[value_3];
        value_2 = ((NewsObject *)item)->get_value(1);
        competitions_2 = competitions;
        competition = &competitions_2[value_2];
        phase = ((NewsObject *)item)->get_value(2);
        closing = ((NewsObject *)item)->get_value(3);
        squad_limit = ((NewsObject *)item)->get_value(4);
        registered = ((NewsObject *)item)->get_value(5);
        added = ((NewsObject *)item)->get_value(6);
        if (phase == 1) {
            short_name_10 = competition->short_name;
            short_name_11 = club->short_name;
            format_text(text_buffer, g_00a834dc, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, short_name_11, squad_limit, short_name_10);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_11, 2005, (s32)club);
            comp_text->add_replacement(short_name_10, 2000, (s32)competition);
            if (closing != 0 && added >= 0) {
                format_text(text_buffer, g_00a834a8, added);
                comp_text->append_text(text_buffer);
                return;
            }
        } else if (phase == 2) {
            if (*(s32 *)competition == EUROPEAN_CHAMPIONS_CUP) {
                places_left = squad_limit - registered;
                if (places_left == 1) {
                    format_text(text_buffer, g_00a8340c, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                } else {
                    short_name_gender_4 = club->short_name_gender;
                    short_name_8 = (s32)competition->short_name;
                    short_name_9 = (s32)club->short_name;
                    short_name_gender_3 = competition->short_name_gender;
                    if (registered != 0) {
                        format_text(text_buffer, g_00a83360, short_name_gender_4, short_name_gender_4, short_name_gender_3, short_name_gender_3, short_name_9, places_left, short_name_8);
                    } else {
                        format_text(text_buffer, g_00a832b8, short_name_gender_4, short_name_gender_4, short_name_gender_3, short_name_gender_3, short_name_9, squad_limit, short_name_8);
                    }
                }
            } else {
                places_left_2 = squad_limit - registered;
                if (places_left_2 == 1) {
                    format_text(text_buffer, g_00a8321c, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                } else {
                    short_name_gender_2 = club->short_name_gender;
                    short_name_6 = (s32)competition->short_name;
                    short_name_7 = (s32)club->short_name;
                    short_name_gender = competition->short_name_gender;
                    if (registered != 0) {
                        format_text(text_buffer, g_00a8316c, short_name_gender_2, short_name_gender_2, short_name_gender, short_name_gender, short_name_7, places_left_2, short_name_6);
                    } else {
                        format_text(text_buffer, g_00a830c4, short_name_gender_2, short_name_gender_2, short_name_gender, short_name_gender, short_name_7, squad_limit, short_name_6);
                    }
                }
            }
            short_name_5 = clubs_3[value_3].short_name;
            short_name_4 = competitions_2[value_2].short_name;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_5, 2005, (s32)club);
            comp_text->add_replacement(short_name_4, 2000, (s32)competition);
            if (closing != 0) {
                if (added == 0) {
                    format_text(text_buffer, g_00a8309c);
                    comp_text->append_text(text_buffer);
                    return;
                }
                if (added == 1) {
                    format_text(text_buffer, g_00a83074);
                    comp_text->append_text(text_buffer);
                    return;
                }
                if (registered != 0) {
                    if (added >= 0) {
                        format_text(text_buffer, g_00a8303c, added);
                        comp_text->append_text(text_buffer);
                        return;
                    }
                } else if (added >= 0) {
                    format_text(text_buffer, g_00a8300c, added);
                    comp_text->append_text(text_buffer);
                    return;
                }
                strcpy(text_buffer, empty_text);
                comp_text->append_text(text_buffer);
                return;
            }
        } else if (phase == 3) {
            value_4 = -registered + 25;
            if (value_4 < 2) {
                if ((s8)value_4 == 0) {
                    format_text(text_buffer, g_00a82f34, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                    goto L44_l;
                }
                if ((s8)value_4 == 1) {
                    format_text(text_buffer, g_00a82e7c, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
                    goto L44_l;
                }
            }
            format_text(text_buffer, g_00a82dc4, club->short_name_gender, club->short_name_gender, competition->short_name_gender, competition->short_name_gender, club->short_name, competition->short_name);
        L44_l:;
            ;
            short_name_3 = clubs_3[value_3].short_name;
            short_name_2 = competitions_2[value_2].short_name;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(short_name_3, 2005, (s32)club);
            comp_text->add_replacement(short_name_2, 2000, (s32)competition);
            if (closing != 0) {
                format_text(text_buffer, g_00a82d88);
                comp_text->append_text(text_buffer);
                return;
            }
        }
    } else {
        value = ((NewsObject *)item)->get_value(0);
        clubs_2 = clubs;
        club_2 = &clubs_2[value];
        phase_2 = ((NewsObject *)item)->get_value(2);
        if (phase_2 == 1) {
            format_text(text_buffer, g_00a82d3c, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else if (phase_2 == 2) {
            format_text(text_buffer, g_00a82cf4, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else if (phase_2 == 3) {
            format_text(text_buffer, g_00a82cac, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
        } else {
            return;
        }
        short_name = clubs_2[value].short_name;
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(short_name, 2005, (s32)club_2);
    }
}
