#include "game.h"

void ArgSecond::write_outcome_news_intertoto_cup(s32 club_index, s32 outcome, s32 stage, s32 round, s32 group, s32 extra, s32 competition_kind, s32 match, s32 is_full, CompText *text_out)
{
    if ((s8)outcome == 1) {
        if (is_full != 0) {
            format_cup_result_news(club_index, group, match, 1, extra, text_out);
            return;
        }
        format_text(text_buffer, g_009e9e54, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[g_009cf6f0].short_name_gender, competitions[g_009cf6f0].short_name_gender, clubs[club_index].short_name, competitions[g_009cf6f0].short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        text_out->add_replacement(competitions[g_009cf6f0].short_name, 2000, (s32)&competitions[g_009cf6f0]);
        return;
    }
    format_league_fate_news(club_index, outcome, stage, round, group, extra, 0, match, is_full, text_out);
}
