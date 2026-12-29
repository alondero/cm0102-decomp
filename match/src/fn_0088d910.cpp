#include "game.h"

void ArgSecond::write_outcome_news_swe_cup(s32 club, s32 outcome, s32 stage, s32 value, s32 match, s32 round, s32 value_2, s32 leg, s32 is_draw, CompText *news)
{
    if (is_draw != 0) {
        format_cup_result_news(club, match, leg, outcome, round, news);
        return;
    }
    if ((s8)stage < 7 && (s8)outcome == 1) {
        format_text(text_buffer, g_00a8b4d4, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
        news->set_text(text_buffer);
        news->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news(club, outcome, stage, value, match, round, 0, leg, 0, news);
}
