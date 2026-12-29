#include "game.h"

void ArgSecond::write_outcome_news_eng_auto_cup(s32 club, s32 round, s32 stage, s32 leg, s32 opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *text_out)
{
    if (is_alternate != 0) {
        format_cup_result_news(club, opponent, match_info, round, score, text_out);
        return;
    }
    if (((s8)stage == -1 || (s8)stage == 0) && (s8)round == 1) {
        format_text(text_buffer, g_009c41bc, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news(club, round, stage, leg, opponent, score, 0, match_info, 0, text_out);
}
