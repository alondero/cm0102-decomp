#include "game.h"

void ArgSecond::write_outcome_news_swe_second(s32 club, char *outcome, s32 stage, s32 value, s32 match, s32 round, s32 value_2, s32 leg, s32 is_draw, CompText *news)
{
    if ((s8)stage < 5) {
        format_league_fate_news(club, (s32)outcome, stage, value, match, round, 0, leg, is_draw, news);
        return;
    }
    if ((s8)stage == 5) {
        if (is_draw != 0) {
            format_cup_result_news(club, match, leg, (s32)outcome, round, news);
            return;
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, g_00989c18, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        } else {
            format_text(text_buffer, g_00987528, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    } else {
        if ((s8)stage != 6) {
            return;
        }
        if (is_draw != 0) {
            format_cup_result_news(club, match, leg, (s32)outcome, round, news);
            return;
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, g_00987594, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        } else {
            if ((s8)(s32)outcome != 2 && (s8)(s32)outcome != -1) {
                format_league_result_news(club, match, outcome, news);
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    }
}
