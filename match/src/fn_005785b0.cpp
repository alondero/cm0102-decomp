#include "game.h"

void ArgSecond::write_outcome_news_england_awards(s32 club, s32 round, s32 stage, s32 leg, s32 opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *comp_text)
{
    if ((s8)round == 1 && (s8)stage == 0 && is_alternate == 0) {
        format_text(text_buffer, g_00989c18, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        return;
    }
    format_league_fate_news(club, round, stage, leg, opponent, score, 0, match_info, is_alternate, comp_text);
}
