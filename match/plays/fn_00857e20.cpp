#include "game.h"

s8 ArgSecond::write_outcome_news_spa_second_b(s32 club_id, char *outcome, char *stage, s32 name_id, s32 stage_id, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    char out[100];
    s32 value_2;
    s8 stage_name_gender;
    if ((s8)(s32)stage < 3) {
        return (s32)format_league_fate_news(club_id, (s32)outcome, (s32)stage, name_id, stage_id, round, 0, leg, is_past, text_out);
    }
    if ((s8)(s32)stage < 7) {
        if ((s8)(s32)outcome == 0) {
            return (s32)format_league_fate_news(club_id, 0, (s32)stage, name_id, stage_id, round, 0, leg, is_past, text_out);
        }
        if ((s8)(s32)outcome == -2) {
            if (is_past != 0) {
                format_stage_name(out, 100, name_id, 0);
                stage_name_gender = get_stage_name_gender(name_id, 0);
                value_2 = club_id * 581;
                format_text(text_buffer, g_00a829ac, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), stage_name_gender, stage_name_gender, this->competition->name_gender, this->competition->name_gender, &clubs->short_name[value_2], out, this->competition->name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[value_2], 2005, (s32)clubs + value_2);
                return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
            }
            format_text(text_buffer, g_00a82970, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            return (s32)stage;
        }
    } else {
        if ((s8)(s32)stage == 7) {
            if (is_past != 0) {
                return (s32)format_cup_result_news(club_id, stage_id, leg, (s32)outcome, round, text_out);
            }
            if ((s8)(s32)outcome != 1) {
                if ((s8)(s32)outcome == 2) {
                    format_text(text_buffer, g_00a82934, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                    goto L26_l;
                }
                return (s32)outcome;
            }
        } else if ((s8)(s32)stage == 8) {
            if (is_past != 0) {
                return (s32)format_cup_result_news(club_id, stage_id, leg, (s32)outcome, round, text_out);
            }
            if ((s8)(s32)outcome != 1) {
                if ((s8)(s32)outcome == 2) {
                    format_text(text_buffer, placing_news_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                    goto L26_l;
                }
                return (s32)outcome;
            }
        } else {
            return (s32)stage;
        }
        format_text(text_buffer, g_00987594, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
    }
L26_l:;
    ;
    text_out->set_text(text_buffer);
    return (s32)text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
}
