#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" u8 g_00ae23bc[];
void before() {}

void NationalTeams::format_performance_news(s32 news, s32 full, CompText *comp_text)
{
    u8 whole_frame[3528];
    s32 away_team_id;
    s32 nation_team_id;
    s32 team_id;
    s32 person_offset;
    s32 other_person_id;
    char *other_nickname;
    Club *other_surname;
    Club *other_forename;
    s32 is_reserve;
    s8 unused;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    s32 team_offset;
    s32 value;
    s8 value_2;
    s8 unused_5;
    s8 unused_6;
    s8 unused_7;
    s8 unused_8;
    s8 unused_9;
    s8 unused_10;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 competition_id;
    s32 flags;
    s8 player_count_2;
    s32 value_6;
    s8 stage_name;
    s32 value_7;
    s32 value_8;
    s32 mark;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s8 count;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s32 person_id;
    char *nickname;
    Club *surname;
    Club *forename;
    s32 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    s8 home_goals;
    s8 away_goals;
    s8 j;
    s8 unused_11;
    s32 value_29;
    s8 value_30;
    s8 unused_12;
    s8 unused_13;
    s32 name_id;
    s32 name_offset;
    s8 i;
    Club *name_surname;
    Club *name_forename;
    char *name_nickname;
    s8 unused_14;
    s8 unused_15;
    s8 whole_frame_2;
    s8 whole_frame_3;
    s8 unused_16;
    s32 value_31;
    s8 value_32;
    s8 unused_17;
    s8 unused_18;
    s8 unused_19;
    s8 unused_20;
    s8 unused_21;
    s8 unused_22;
    *(s8 *)&whole_frame[1] = 0;
    Held0t1f held0t1f;
    if (full != 0) {
        read_match_record(news, (u32)&whole_frame[1], (u32)&held0t1f);
        person_id = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        forename = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        surname = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        nickname = (char *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        player_count_2 = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        flags = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        i = 0;
        value_30 = player_count_2;
        value_32 = player_count_2;
        if (player_count_2 <= 4) {
            while (1) {
                value_31 = value_32;
                if (value_32 >= 4) {
                    value_31 = 4;
                }
                if (i < value_31) {
                    name_id = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                    whole_frame_2 = *(s8 *)&whole_frame[1];
                    whole_frame_3 = whole_frame_2 + 1;
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1672] + i * 4) = name_id;
                    *(s8 *)&whole_frame[1] = whole_frame_3;
                    name_forename = (Club *)((NewsObject *)news)->get_value(whole_frame_2);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1720] + i * 4) = (s32)name_forename;
                    name_surname = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1688] + i * 4) = (s32)name_surname;
                    name_nickname = (char *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1704] + i * 4) = (s32)name_nickname;
                    name_offset = i * 120;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = (s32)name_nickname;
                    format_name_by_indexes(name_forename, name_surname, name_nickname, (char *)((u32)*(u8 (*)[120])(s32)&whole_frame[1192] + name_offset), 120, 1, name_id);
                    format_name_by_indexes(name_forename, name_surname, (char *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12), (char *)((u32)*(u8 (*)[480])(s32)&whole_frame[1736] + name_offset), 120, 5, name_id);
                    i++;
                    value_32 = player_count_2;
                } else {
                    break;
                }
            }
            value_30 = player_count_2;
        }
        mark = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        if (mark == 0x420e9) {
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
            j = 0;
            if (value_30 <= 4) {
                while (1) {
                    value_29 = value_30;
                    if (value_30 >= 4) {
                        value_29 = 4;
                    }
                    if (j < value_29) {
                        *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[76] + j * 4) = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                        j++;
                    } else {
                        break;
                    }
                }
            }
        }
        competition_id = *(s32 *)((u8 *)&held0t1f + 8);
        value_5 = _B_INTERNATIONAL;
        format_team_name(get_national_team(clubs[*(s32 *)((u8 *)&held0t1f + 17)].nation), 0, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 0);
        format_team_name(get_national_team(clubs[*(s32 *)((u8 *)&held0t1f + 21)].nation), 0, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 300, 1, 0);
        format_competition_stage_title(&competitions[*(s32 *)((u8 *)&held0t1f + 8)], *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[92], 200);
        stage_name = get_stage_title_gender(&competitions[*(s32 *)((u8 *)&held0t1f + 8)], *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
        if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[92], g_009db958) == 0) {
            *(s8 *)(u8 (*)[200])(s32)&whole_frame[92] = 102;
        }
        home_goals = *(s8 *)((u8 *)&held0t1f + 25);
        away_goals = *(s8 *)((u8 *)&held0t1f + 26);
        if (home_goals >= away_goals) {
            format_text((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], score_format, home_goals, away_goals);
        } else {
            format_text((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], score_format, away_goals, home_goals);
        }
        if (person_id != -1) {
            if (player_count_2 == 3) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], g_00a62f1c, (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432]);
            } else if (player_count_2 == 4) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], g_00a62ea8, (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432], (u32)*(u8 (*)[120])(s32)&whole_frame[1552]);
            }
            format_name_by_indexes(forename, surname, nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[892], 300, 1, person_id);
            format_name_by_indexes(forename, surname, nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 300, 5, person_id);
            value_27 = *(s8 *)((u8 *)&held0t1f + 25);
            value_26 = *(s8 *)((u8 *)&held0t1f + 26);
            if (value_27 > value_26) {
                if (mark == 0x420e9) {
                    value_28 = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(value_28 & 68) == 68) {
                        format_text(text_buffer, g_00a62d4c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 20) == 20) {
                        format_text(text_buffer, g_00a62c08, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 64) == 64) {
                        format_text(text_buffer, g_00a62afc, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_28 & 36) == 36) {
                        format_text(text_buffer, g_00a629a4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a628c4, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a627c0, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_28 & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a626f0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a625f4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_28 & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a62534, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a623e4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a62334, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a621f0, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a62144, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a62074, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a61fd0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a61ed0, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_28 & 1) == 1) {
                        format_text(text_buffer, g_00a61e00, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L142_l;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, g_00a61d10, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, g_00a61c4c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                }
            } else if (value_27 == value_26) {
                if (mark == 0x420e9) {
                    value_25 = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(value_25 & 20) == 20) {
                        format_text(text_buffer, g_00a61b04, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_25 & 64) == 64) {
                        format_text(text_buffer, g_00a619f8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_25 & 36) == 36) {
                        format_text(text_buffer, g_00a6189c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_25 & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a617bc, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a616b4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_25 & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a615e4, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a614e4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_25 & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a613f8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a612a4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto L142_l;
                    }
                    if ((s8)(value_25 & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a611cc, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a61084, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto L142_l;
                    }
                    if ((s8)(value_25 & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a60fb0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a60eb4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_25 & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a60de8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a60cbc, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_25 & 1) == 1) {
                        format_text(text_buffer, g_00a60be8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L142_l;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, g_00a60af8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, g_00a60a04, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            } else {
                if (mark == 0x420e9) {
                    value_24 = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(value_24 & 36) == 36) {
                        format_text(text_buffer, g_00a608a8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_24 & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a607c4, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a606b0, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_24 & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a605e0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a604d4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L141_l;
                    }
                    if ((s8)(value_24 & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a60428, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a60350, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L142_l;
                    }
                    if ((s8)(value_24 & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a60274, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L142_l;
                        }
                        format_text(text_buffer, g_00a60168, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L142_l;
                    }
                    if ((s8)(value_24 & 1) == 1) {
                        format_text(text_buffer, g_00a60094, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L142_l;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, g_00a5ffa4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, g_00a5fea4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            }
        L141_l:;
            ;
        L142_l:;
            ;
            comp_text->set_text(text_buffer);
            if (player_count_2 == 2) {
                if ((s8)(*(s8 *)(*(u8 (*)[16])(s32)&whole_frame[76] + 4) & 122) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                    format_text(text_buffer, g_00a5fe64, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                } else {
                    format_text(text_buffer, g_00a5fe24, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                }
            } else {
                if (player_count_2 != 3 && player_count_2 != 4) {
                    if (player_count_2 > 4) {
                        format_text(text_buffer, g_00a5fdc0, clubs[flags].short_name_gender, clubs[flags].short_name_gender, player_count_2 - 1, clubs[flags].short_name);
                        goto L150_l;
                    }
                    goto L151_l;
                }
                format_text(text_buffer, g_00a5fd70, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516]);
            }
        L150_l:;
            ;
            comp_text->append_text(text_buffer);
        L151_l:;
            ;
            value_23 = person_id * 110;
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_23), forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[892], 2007, *(s32 *)g_00ae23bc + value_23);
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 2007, *(s32 *)g_00ae23bc + value_23);
            }
        } else {
            value_8 = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
            if (player_count_2 == 2) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], g_00a62f1c, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                value_14 = player_count_2;
            } else if (player_count_2 == 3) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], g_00a62ea8, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432]);
                value_14 = player_count_2;
            } else if (player_count_2 == 4) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], g_00a5fce0, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432], (u32)*(u8 (*)[120])(s32)&whole_frame[1552]);
                value_14 = player_count_2;
            } else {
                value_14 = player_count_2;
                if (player_count_2 == 1) {
                    goto L196_l;
                }
            }
            if (value_8 != 0) {
                if (value_14 == 2) {
                    goto L196_l;
                }
            } else if (value_14 == 2) {
                goto L184_l;
            }
            if (value_14 != 3 && value_14 != 4) {
                value_18 = *(s8 *)((u8 *)&held0t1f + 25);
                value_17 = *(s8 *)((u8 *)&held0t1f + 26);
                value_13 = flags * 9;
                if (value_18 > value_17) {
                    format_text(text_buffer, g_00a5fc08, *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, value_14 - 1, (s32)clubs + flags * 5 + value_13 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    goto L195_l;
                }
                if (value_18 == value_17) {
                    format_text(text_buffer, g_00a5fb30, *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, value_14 - 1, (s32)clubs + flags * 5 + value_13 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    goto L195_l;
                }
                format_text(text_buffer, g_00a5fa58, *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_13 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, value_14 - 1, (s32)clubs + flags * 5 + value_13 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                goto L195_l;
            }
        L184_l:;
            ;
            value_16 = *(s8 *)((u8 *)&held0t1f + 25);
            value_15 = *(s8 *)((u8 *)&held0t1f + 26);
            value_12 = flags * 9;
            if (value_16 > value_15) {
                format_text(text_buffer, g_00a5f968, *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_12 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
            } else if (value_16 == value_15) {
                format_text(text_buffer, g_00a5f878, *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_12 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
            } else {
                format_text(text_buffer, g_00a5f788, *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_12 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_12 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
            }
        L195_l:;
            ;
            comp_text->set_text(text_buffer);
            goto L153_l;
        L196_l:;
            ;
            value_11 = *(s8 *)((u8 *)&held0t1f + 25);
            value_10 = *(s8 *)((u8 *)&held0t1f + 26);
            if (value_11 > value_10) {
                if (mark == 0x420e9) {
                    if ((s8)(value_8 & 68) == 68) {
                        format_text(text_buffer, g_00a5f638, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 20) == 20) {
                        format_text(text_buffer, g_00a5f504, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 64) == 64) {
                        format_text(text_buffer, g_00a5f410, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 36) == 36) {
                        format_text(text_buffer, g_00a5f2c8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5f1f0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        format_text(text_buffer, g_00a5f104, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5f03c, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        format_text(text_buffer, g_00a5ef58, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5eea4, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L314_l;
                        }
                        format_text(text_buffer, g_00a5ed70, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5ecc8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L314_l;
                        }
                        format_text(text_buffer, g_00a5eb8c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5eae8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L314_l;
                        }
                        format_text(text_buffer, g_00a5ea34, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto L313_l;
                    }
                    if ((s8)(value_8 & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5e998, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto L314_l;
                        }
                        format_text(text_buffer, g_00a5e8dc, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto L313_l;
                    }
                    if ((s8)(value_8 & 1) == 1) {
                        format_text(text_buffer, g_00a5e814, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L313_l;
                    }
                }
                value_7 = flags * 9;
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, g_00a5e72c, *(s8 *)((s32)clubs + flags * 5 + value_7 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_7 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_7 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    goto L314_l;
                }
                format_text(text_buffer, g_00a5e678, *(s8 *)((s32)clubs + flags * 5 + value_7 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_7 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_7 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
            } else {
                if (value_11 == value_10) {
                    if (mark == 0x420e9) {
                        if ((s8)(value_8 & 20) == 20) {
                            format_text(text_buffer, g_00a5e540, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 64) == 64) {
                            format_text(text_buffer, g_00a5e44c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 36) == 36) {
                            format_text(text_buffer, g_00a5e2f0, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 32) == 32) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5e218, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L313_l;
                            }
                            format_text(text_buffer, g_00a5e12c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 8) == 8) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5e064, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L313_l;
                            }
                            format_text(text_buffer, g_00a5df80, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 18) == 18) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5dea0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L313_l;
                            }
                            format_text(text_buffer, g_00a5dd68, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 16) == 16) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5dcc0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L314_l;
                            }
                            format_text(text_buffer, g_00a5db80, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 2) == 2) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5dadc, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L314_l;
                            }
                            format_text(text_buffer, g_00a5da10, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        if ((s8)(value_8 & 4) == 4) {
                            if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                                format_text(text_buffer, g_00a5d974, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                                goto L314_l;
                            }
                            format_text(text_buffer, g_00a5d87c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                            goto L314_l;
                        }
                        if ((s8)(value_8 & 1) == 1) {
                            format_text(text_buffer, g_00a5d7b0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                    }
                    value_9 = flags * 9;
                    if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                        format_text(text_buffer, g_00a5d6c8, *(s8 *)((s32)clubs + flags * 5 + value_9 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_9 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_9 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    format_text(text_buffer, g_00a5d5e4, *(s8 *)((s32)clubs + flags * 5 + value_9 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_9 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_9 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    goto L314_l;
                }
                if (mark == 0x420e9) {
                    if ((s8)(value_8 & 36) == 36) {
                        format_text(text_buffer, g_00a5d494, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5d3b4, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        format_text(text_buffer, g_00a5d2b8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5d1f0, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        format_text(text_buffer, g_00a5d0fc, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5d058, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L314_l;
                        }
                        format_text(text_buffer, g_00a5cf9c, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L313_l;
                    }
                    if ((s8)(value_8 & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, g_00a5cec8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto L313_l;
                        }
                        format_text(text_buffer, g_00a5cdc4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto L314_l;
                    }
                    if ((s8)(value_8 & 1) == 1) {
                        format_text(text_buffer, g_00a5ccf8, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto L313_l;
                    }
                }
                value_6 = flags * 9;
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, g_00a5cc18, *(s8 *)((s32)clubs + flags * 5 + value_6 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_6 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_6 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    goto L314_l;
                }
                format_text(text_buffer, g_00a5cb4c, *(s8 *)((s32)clubs + flags * 5 + value_6 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + value_6 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + value_6 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
            }
        L313_l:;
            ;
        L314_l:;
            ;
            comp_text->set_text(text_buffer);
            if (player_count_2 == 2) {
                if ((s8)(*(s8 *)(*(u8 (*)[16])(s32)&whole_frame[76] + 4) & 122) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                    format_text(text_buffer, g_00a5fe64, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                } else {
                    format_text(text_buffer, g_00a5fe24, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                }
                comp_text->append_text(text_buffer);
            }
        }
    L153_l:;
        ;
        count = 0;
        value_22 = player_count_2;
        if (player_count_2 <= 4) {
            while (1) {
                value_21 = value_22;
                if (value_22 >= 4) {
                    value_21 = 4;
                }
                if (count < value_21) {
                    value_19 = *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1672] + count * 4) * 110;
                    if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_19), (Club *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1720] + count * 4), (Club *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1688] + count * 4), (char *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1704] + count * 4), 0) != 0) {
                        value_20 = count * 120;
                        comp_text->add_replacement((char *)((u32)*(u8 (*)[120])(s32)&whole_frame[1192] + value_20), 2007, *(s32 *)g_00ae23bc + value_19);
                        comp_text->add_replacement((char *)((u32)*(u8 (*)[480])(s32)&whole_frame[1736] + value_20), 2007, *(s32 *)g_00ae23bc + value_19);
                    }
                    count++;
                    value_22 = player_count_2;
                } else {
                    break;
                }
            }
        }
        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], 2003, *(s32 *)((u8 *)&held0t1f + 27));
        }
        comp_text->add_replacement(clubs[flags].name, 2005, (s32)&clubs[flags]);
        value_3 = *(s32 *)((u8 *)&held0t1f + 17);
        value_4 = value_3 * 9;
        if (competition_id == value_5) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)clubs + value_3 * 5 + value_4 * 64);
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 2006, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        } else {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)clubs + value_3 * 5 + value_4 * 64);
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        }
    } else {
        read_match_record(news, (u32)&whole_frame[1], (u32)&held0t1f);
        other_person_id = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        other_forename = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        other_surname = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        other_nickname = (char *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        value_2 = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        value = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
        if (other_person_id != -1) {
            value_2++;
        }
        team_id = *(s32 *)((u8 *)&held0t1f + 8);
        nation_team_id = _B_INTERNATIONAL;
        is_reserve = team_id == nation_team_id;
        if (value_2 != 1 && (other_person_id <= -1 || value_2 != 2)) {
            format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], is_reserve, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 1);
            team_offset = value * 581;
            format_text(text_buffer, g_00a5caf0, *(s8 *)((s32)clubs + team_offset + 82), *(s8 *)((s32)clubs + team_offset + 82), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, &clubs->short_name[team_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[292]);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[team_offset], 2005, team_offset + (s32)clubs);
            away_team_id = *(s32 *)((u8 *)&held0t1f + 17);
            if (team_id == nation_team_id) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)&clubs[away_team_id]);
            } else {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)&clubs[away_team_id]);
            }
        } else {
            if (other_person_id == -1) {
                other_person_id = ((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                other_forename = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                other_surname = (Club *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
                other_nickname = (char *)((NewsObject *)news)->get_value((*(s8 *)&whole_frame[1])++);
            }
            format_name_by_indexes(other_forename, other_surname, other_nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 300, 5, other_person_id);
            format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], is_reserve, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 1);
            format_text(text_buffer, g_00a5ca9c, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[2216], (u32)*(u8 (*)[300])(s32)&whole_frame[292]);
            comp_text->set_text(text_buffer);
            person_offset = other_person_id * 110;
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_offset), other_forename, other_surname, other_nickname, 0) != 0) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 2007, *(s32 *)g_00ae23bc + person_offset);
            }
            if (team_id == nation_team_id) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            } else {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            }
        }
    }
}
