#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
#pragma pack(1)
void before() {}

char *RecordUtils::write_record_news_text(s32 news, s32 two_clubs, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[32];
        char out[12];
        char out_name[300];
        char out_name_2[300];
        u8 unused_3[12];
    } frame;
    char *result;
    Club *clubs_2;
    *(s8 *)&frame.value = 0;
    Held0t1f held0t1f;
    if (two_clubs != 0) {
        read_match_record(news, (u32)&frame.value, (u32)&held0t1f);
        s32 home_form = ((NewsObject *)news)->get_value((*(s8 *)&frame.value)++);
        s32 away_form = ((NewsObject *)news)->get_value((*(s8 *)&frame.value)++);
        s32 stadium_id = ((NewsObject *)news)->get_value(frame.value);
        format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], home_form, frame.out_name, 300, 1, 0);
        format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 21)], away_form, frame.out_name_2, 300, 1, 0);
        clubs_2 = clubs;
        s8 home_gender = clubs_2[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender;
        s8 away_gender = clubs_2[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender;
        s8 away_goals = *(s8 *)((u8 *)&held0t1f + 26);
        s8 home_goals = *(s8 *)((u8 *)&held0t1f + 25);
        if (home_goals >= away_goals) {
            format_text(frame.out, score_format, home_goals, away_goals);
        } else {
            format_text(frame.out, score_format, away_goals, home_goals);
        }
        s8 left_goals = *(s8 *)((u8 *)&held0t1f + 25);
        s8 right_goals = *(s8 *)((u8 *)&held0t1f + 26);
        if (stadium_id != -1) {
            if (left_goals > right_goals) {
                format_text(text_buffer, g_00a7a7b0, home_gender, home_gender, away_gender, away_gender, stadiums[stadium_id].name_gender, stadiums[stadium_id].name_gender, frame.out_name, frame.out_name_2, frame.out, stadiums[stadium_id].name);
            } else {
                s32 value_2 = stadium_id * 5;
                if (left_goals == right_goals) {
                    format_text(text_buffer, g_00a7a704, home_gender, home_gender, away_gender, away_gender, *(s8 *)((s32)stadiums + value_2 * 16 - stadium_id * 2 + 55), *(s8 *)((s32)stadiums + value_2 * 16 - stadium_id * 2 + 55), frame.out_name, frame.out, frame.out_name_2, (s32)stadiums + value_2 * 16 - stadium_id * 2 + 4);
                } else {
                    format_text(text_buffer, g_00a7a65c, home_gender, home_gender, away_gender, away_gender, *(s8 *)((s32)stadiums + value_2 * 16 - stadium_id * 2 + 55), *(s8 *)((s32)stadiums + value_2 * 16 - stadium_id * 2 + 55), frame.out_name, frame.out, frame.out_name_2, (s32)stadiums + value_2 * 16 - stadium_id * 2 + 4);
                }
            }
        } else if (left_goals > right_goals) {
            format_text(text_buffer, g_00a7a5d8, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out_name_2, frame.out);
        } else if (left_goals == right_goals) {
            format_text(text_buffer, g_00a7a550, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out, frame.out_name_2);
        } else {
            format_text(text_buffer, g_00a7a4cc, home_gender, home_gender, away_gender, away_gender, frame.out_name, frame.out, frame.out_name_2);
        }
        comp_text->set_text(text_buffer);
        if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
            comp_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
        }
        s32 value_3 = *(s32 *)((u8 *)&held0t1f + 17);
        if (home_form != 0) {
            comp_text->add_replacement(frame.out_name, 2006, (s32)&clubs[value_3]);
        } else {
            comp_text->add_replacement(frame.out_name, 2005, (s32)&clubs[value_3]);
        }
        s32 value_4 = *(s32 *)((u8 *)&held0t1f + 21);
        s32 value_5 = value_4 * 9;
        if (away_form != 0) {
            result = comp_text->add_replacement((char *)((s32)clubs + value_4 * 5 + value_5 * 64 + 56), 2006, (s32)clubs + value_4 * 5 + value_5 * 64);
        } else {
            result = comp_text->add_replacement((char *)((s32)clubs + value_4 * 5 + value_5 * 64 + 56), 2005, (s32)clubs + value_4 * 5 + value_5 * 64);
        }
    } else {
        read_match_record(news, (u32)&frame.value, (u32)&held0t1f);
        s32 club_form = ((NewsObject *)news)->get_value(frame.value);
        format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], club_form, frame.out_name, 300, 1, 1);
        s8 gender = clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender;
        s8 goals_for = *(s8 *)((u8 *)&held0t1f + 25);
        s8 goals_against = *(s8 *)((u8 *)&held0t1f + 26);
        if (goals_for > goals_against) {
            format_text(text_buffer, g_00a7a49c, gender, gender, frame.out_name);
        } else if (goals_for == goals_against) {
            format_text(text_buffer, g_00a7a46c, gender, gender, frame.out_name);
        } else {
            format_text(text_buffer, g_00a7a43c, gender, gender, frame.out_name);
        }
        comp_text->set_text(text_buffer);
        s32 value_6 = *(s32 *)((u8 *)&held0t1f + 17);
        if (club_form != 0) {
            result = comp_text->add_replacement(frame.out_name, 2006, (s32)&clubs[value_6]);
        } else {
            result = comp_text->add_replacement(frame.out_name, 2005, (s32)&clubs[value_6]);
        }
    }
    return result;
}
