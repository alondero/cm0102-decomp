#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *NationalTeams::format_club_call_up_news(s32 news, s32 full, CompText *comp_text)
{
    u8 whole_frame[1112];
    NationalTeams *self = this;
    s32 result;
    s8 value;
    char *result_2;
    s32 value_2;
    s32 club_id;
    s8 is_youth;
    s32 team_id;
    s32 value_3;
    Club *club;
    Club *clubs_2;
    s32 value_4;
    s32 value_5;
    Club *clubs_3;
    s32 arguments;
    s8 player_count_2;
    s8 duplicates;
    char *result_3;
    s32 count;
    s32 value_6;
    s32 *whole_frame_2;
    s32 count_2;
    s32 value_7;
    s32 value_8;
    char *text;
    s32 value_9;
    s32 arguments_2;
    s32 whole_frame_3;
    s32 arguments_3;
    s32 arguments_4;
    s32 whole_frame_4;
    s32 whole_frame_5;
    s32 value_10;
    s32 arguments_5;
    s32 whole_frame_6;
    u32 value_11;
    char *text_2;
    char *text_3;
    char *text_4;
    s32 value_12;
    char *text_5;
    s32 value_13;
    s8 count_3;
    s32 value_14;
    s32 whole_frame_7;
    s32 value_15;
    s32 value_16;
    s32 competition_id;
    s32 value_17;
    s32 competition_offset;
    s32 club_offset;
    s32 left;
    s32 person_offset;
    s32 offset;
    char *name_text;
    s8 is_announcement;
    s8 i;
    s8 j;
    s32 person_id;
    char *nickname;
    Club *surname;
    Club *forename;
    s8 value_index;
    s8 value_18;
    club_id = ((NewsObject *)news)->get_value(0);
    team_id = ((NewsObject *)news)->get_value(1);
    is_announcement = ((NewsObject *)news)->get_value(2);
    competition_id = ((NewsObject *)news)->get_value(3);
    player_count_2 = ((NewsObject *)news)->get_value(4);
    is_youth = ((NewsObject *)news)->get_value(5);
    if (player_count_2 <= 3) {
        value_index = 10;
        i = 0;
        if (player_count_2 > 0) {
            duplicates = 0;
            do {
                person_id = ((NewsObject *)news)->get_value(value_index);
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + i * 4) = person_id;
                forename = (Club *)((NewsObject *)news)->get_value((s8)(value_index + 1));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + i * 4) = (s32)forename;
                surname = (Club *)((NewsObject *)news)->get_value((s8)(value_index + 2));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + i * 4) = (s32)surname;
                value_18 = value_index + 4;
                nickname = (char *)((NewsObject *)news)->get_value((s8)(value_index + 3));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + i * 4) = (s32)nickname;
                if (full != 0) {
                    format_name_by_indexes(forename, surname, nickname, (char *)((u32)*(u8 (*)[200])(s32)&whole_frame[512] + i * 200), 200, 1, person_id);
                } else {
                    format_name_by_indexes(forename, surname, nickname, (char *)((u32)*(u8 (*)[200])(s32)&whole_frame[512] + i * 200), 200, 5, person_id);
                }
                for (j = 0; j < i; j++) {
                    if (person_id == *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + j * 4)) {
                        i--;
                        duplicates++;
                        break;
                    }
                }
                i++;
                value_index = value_18;
            } while (i < player_count_2);
        } else {
            duplicates = 0;
        }
        player_count_2 -= duplicates;
    }
    if (is_announcement != 0) {
        if (full != 0) {
            if (player_count_2 == 1) {
                format_text(text_buffer, g_00a5c444, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], clubs[club_id].name, competitions[competition_id].short_name);
            } else if (player_count_2 == 2) {
                format_text(text_buffer, g_00a5c378, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], clubs[club_id].name, competitions[competition_id].short_name);
            } else if (player_count_2 == 3) {
                format_text(text_buffer, g_00a5c280, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], clubs[club_id].name, competitions[competition_id].short_name);
            } else {
                {
                    write_number_word(player_count_2, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[60], 50, 1);
                    *(s8 *)*(u8 (*)[52])(s32)&whole_frame[60] = fold_character(*(s32 *)*(u8 (*)[52])(s32)&whole_frame[60]);
                    format_text(text_buffer, g_00a5c1c0, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[60], clubs[team_id].short_name, clubs[club_id].name, competitions[competition_id].short_name);
                }
            }
            competition_offset = competition_id * 107;
            club_offset = club_id * 581;
            comp_text->set_text(text_buffer);
            if (player_count_2 <= 3) {
                if (player_count_2 > 0) {
                    left = player_count_2;
                    offset = 0;
                    name_text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512];
                    do {
                        person_offset = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + offset) * 110;
                        if (matches_person_identity((Person *)(person_offset + *(s32 *)g_00ae23bc), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + offset), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + offset), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + offset), 0) != 0) {
                            comp_text->add_replacement(name_text, 2007, person_offset + *(s32 *)g_00ae23bc);
                        }
                        offset += 4;
                        name_text += 200;
                        left--;
                    } while (left != 0);
                }
            } else {
                comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
            }
            comp_text->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
            return comp_text->add_replacement(&competitions->short_name[competition_offset], 2000, competition_offset + (s32)competitions);
        }
        value_16 = competition_id * 107;
        value_17 = club_id * 581;
        format_text(text_buffer, g_00a5c15c, *(s8 *)(value_17 + (s32)clubs + 55), *(s8 *)(value_17 + (s32)clubs + 55), *(s8 *)(value_16 + (s32)competitions + 82), *(s8 *)(value_16 + (s32)competitions + 82), &clubs->name[value_17], &competitions->short_name[value_16]);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->name[value_17], 2005, (s32)clubs + value_17);
        return comp_text->add_replacement(&competitions->short_name[value_16], 2000, value_16 + (s32)competitions);
    }
    value_2 = club_id * 581;
    format_team_name((Club *)(value_2 + (s32)clubs), is_youth, (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 100, 2, 1);
    value = ((NewsObject *)news)->get_value(6);
    if (value < 4) {
        count_3 = 0;
        if (value > 0) {
            whole_frame_7 = (u32)whole_frame;
            do {
                value_14 = ((NewsObject *)news)->get_value((s8)(count_3 + 7));
                clubs_2 = clubs;
                value_15 = whole_frame_7 + 4;
                *(s32 *)whole_frame_7 = (s32)&clubs_2[value_14];
                count_3++;
                whole_frame_7 = value_15;
            } while (count_3 < value);
            goto L40_l;
        }
    }
    clubs_2 = clubs;
L40_l:;
    ;
    whole_frame_3 = *(s32 *)whole_frame;
    if (value == 1) {
        text_4 = (char *)(whole_frame_3 + 56);
        value_11 = strlen(text_4) + 1;
        text_5 = text_4;
        value_13 = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
    } else {
        if (value == 2) {
            whole_frame_6 = *(s32 *)&whole_frame[4];
            if (whole_frame_3 == whole_frame_6) {
                text_3 = (char *)(whole_frame_3 + 56);
                value_11 = strlen(text_3) + 1;
                text_5 = text_3;
                value_13 = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
                goto L42_l;
            }
        } else if (value == 3) {
            whole_frame_5 = *(s32 *)&whole_frame[4];
            if (whole_frame_3 == whole_frame_5) {
                whole_frame_6 = *(s32 *)&whole_frame[8];
                if (whole_frame_3 == whole_frame_6) {
                    text_2 = (char *)(whole_frame_3 + 56);
                    value_11 = strlen(text_2) + 1;
                    text_5 = text_2;
                    value_13 = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
                    goto L42_l;
                }
            } else {
                whole_frame_4 = *(s32 *)&whole_frame[8];
                if (whole_frame_3 == whole_frame_4) {
                    format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_5 + 82), *(s8 *)(whole_frame_5 + 82), whole_frame_3 + 56, whole_frame_5 + 56);
                    goto L56_l;
                }
                value_10 = *(s8 *)(whole_frame_4 + 82);
                arguments_5 = *(s8 *)(whole_frame_5 + 82);
                if (whole_frame_5 == whole_frame_4) {
                    format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, arguments_5, arguments_5, value_10, value_10, whole_frame_5 + 56, whole_frame_4 + 56);
                    goto L56_l;
                }
                format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], g_00a5c0f8, *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), arguments_5, arguments_5, value_10, value_10, whole_frame_3 + 56, whole_frame_5 + 56, whole_frame_4 + 56);
                goto L56_l;
            }
        } else {
            goto L57_l;
        }
        format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_6 + 82), *(s8 *)(whole_frame_6 + 82), whole_frame_3 + 56, whole_frame_6 + 56);
    L56_l:;
        ;
        clubs_2 = clubs;
        goto L57_l;
    }
L42_l:;
    ;
    value_12 = (value_11 >> 2) * 4;
    memcpy((s32 *)value_13, (s32 *)text_5, value_12);
    memcpy((s32 *)(value_13 + value_12), (s32 *)((s32)text_5 + value_12), value_11 & 3);
L57_l:;
    ;
    if (full != 0) {
        if (player_count_2 == 1) {
            if (value == 1) {
                format_text(text_buffer, g_00a5c050, *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
            } else {
                arguments_4 = *(s8 *)(value_2 + (s32)clubs_2 + 82);
                if (value < 4) {
                    format_text(text_buffer, g_00a5bfa0, arguments_4, arguments_4, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    goto L85_l;
                }
                format_text(text_buffer, g_00a5bf18, arguments_4, arguments_4, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
            }
        } else if (player_count_2 == 2) {
            if (value == 1) {
                format_text(text_buffer, g_00a5be40, *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                goto L85_l;
            }
            arguments_2 = *(s8 *)(value_2 + (s32)clubs_2 + 82);
            if (value < 4) {
                format_text(text_buffer, g_00a5bd60, arguments_2, arguments_2, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
            } else {
                format_text(text_buffer, g_00a5bca8, arguments_2, arguments_2, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
            }
        } else {
            if (player_count_2 == 3) {
                if (value == 1) {
                    format_text(text_buffer, g_00a5bba4, *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(value_2 + (s32)clubs_2 + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    goto L85_l;
                }
                arguments_3 = *(s8 *)(value_2 + (s32)clubs_2 + 82);
                if (value < 4) {
                    format_text(text_buffer, g_00a5ba98, arguments_3, arguments_3, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    goto L85_l;
                }
                format_text(text_buffer, g_00a5b9b4, arguments_3, arguments_3, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
                goto L85_l;
            }
            {
                u8 out_text[52];
                write_number_word(player_count_2, (char *)out_text, 50, 1);
                *(s8 *)out_text = fold_character(*(s32 *)out_text);
                if (value == 1) {
                    format_text(text_buffer, g_00a5b8e8, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(whole_frame_3 + 82), *(s8 *)(whole_frame_3 + 82), out_text, clubs[team_id].short_name, (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    goto L85_l;
                }
                value_9 = team_id * 9;
                if (value < 4) {
                    format_text(text_buffer, g_00a5b814, *(s8 *)((s32)clubs + team_id * 5 + value_9 * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + value_9 * 64 + 82), *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), out_text, (s32)clubs + team_id * 5 + value_9 * 64 + 56, (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    goto L85_l;
                }
                format_text(text_buffer, g_00a5b768, *(s8 *)((s32)clubs + team_id * 5 + value_9 * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + value_9 * 64 + 82), *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), out_text, (s32)clubs + team_id * 5 + value_9 * 64 + 56, (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
            }
        }
    L85_l:;
        ;
        comp_text->set_text(text_buffer);
        if (player_count_2 <= 3) {
            if (player_count_2 > 0) {
                count_2 = player_count_2;
                value_8 = 0;
                text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512];
                do {
                    value_7 = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + value_8) * 110;
                    if (matches_person_identity((Person *)(value_7 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + value_8), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + value_8), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + value_8), 0) != 0) {
                        comp_text->add_replacement(text, 2007, value_7 + *(s32 *)g_00ae23bc);
                    }
                    value_8 += 4;
                    text += 200;
                    count_2--;
                } while (count_2 != 0);
            }
        } else {
            comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
        }
        if (is_youth != 0) {
            result_2 = comp_text->add_replacement((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 2006, value_2 + (s32)clubs);
        } else {
            result_2 = comp_text->add_replacement((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 2005, value_2 + (s32)clubs);
        }
        result = (u8)value;
        if (value < 4) {
            if (value > 0) {
                count = value;
                whole_frame_2 = (s32 *)whole_frame;
                do {
                    value_6 = *whole_frame_2;
                    if (is_youth != 0) {
                        result_3 = comp_text->add_replacement((char *)(value_6 + 56), 2006, value_6);
                    } else {
                        result_3 = comp_text->add_replacement((char *)(value_6 + 56), 2005, value_6);
                    }
                    whole_frame_2++;
                    count--;
                } while (count != 0);
                return result_3;
            }
        }
        return (char *)result;
    }
    club = (Club *)(value_2 + (s32)clubs_2);
    if (player_count_2 == 1) {
        if (is_youth_national_team(club) == 0) {
            clubs_3 = clubs;
            arguments = *(s8 *)(value_2 + (s32)clubs_3 + 82);
            value_5 = (s32)&clubs_3->short_name[value_2];
            if (is_youth == 0) {
                format_text(text_buffer, g_00a5b710, arguments, arguments, (u32)*(u8 (*)[200])(s32)&whole_frame[512], value_5);
            } else {
                format_text(text_buffer, g_00a5b6b4, arguments, arguments, (u32)*(u8 (*)[200])(s32)&whole_frame[512], value_5);
            }
        } else {
            format_text(text_buffer, g_00a5b654, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), (u32)*(u8 (*)[200])(s32)&whole_frame[512], &clubs->short_name[value_2]);
        }
        value_4 = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[12] * 110;
        if (matches_person_identity((Person *)(value_4 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[48], (Club *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], 0) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512], 2007, value_4 + *(s32 *)g_00ae23bc);
        }
    } else if (is_youth_national_team(club) == 0) {
        value_3 = team_id * 9;
        if (is_youth == 0) {
            format_text(text_buffer, g_00a5b5f0, *(s8 *)((s32)clubs + team_id * 5 + value_3 * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + value_3 * 64 + 82), *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), (s32)clubs + team_id * 5 + value_3 * 64 + 56, &clubs->short_name[value_2]);
        } else {
            format_text(text_buffer, g_00a5b588, *(s8 *)((s32)clubs + team_id * 5 + value_3 * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + value_3 * 64 + 82), *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), (s32)clubs + team_id * 5 + value_3 * 64 + 56, &clubs->short_name[value_2]);
        }
    } else {
        format_text(text_buffer, g_00a5b51c, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), clubs[team_id].short_name, &clubs->short_name[value_2]);
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
    if (is_youth != 0) {
        return comp_text->add_replacement(&clubs->short_name[value_2], 2006, (s32)clubs + value_2);
    }
    return comp_text->add_replacement(&clubs->short_name[value_2], 2005, value_2 + (s32)clubs);
}
