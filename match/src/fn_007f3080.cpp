#include "game.h"

void ArgSecond::write_outcome_news_sco_second(s32 club_id, s32 outcome, s8 stage, s32 value, s32 stage_id, s32 round, s32 value_2, s32 leg, s32 champions, CompText *text_out)
{
    if (stage == -1) {
        if ((s8)outcome == 1) {
            if (champions != 0) {
                format_text(text_buffer, g_009b54d0, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                return;
            }
            format_text(text_buffer, g_009b549c, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
            return;
        }
        format_league_fate_news(club_id, outcome, -1, value, stage_id, round, 0, leg, champions, text_out);
        return;
    }
    if (stage == 0) {
        format_league_fate_news(club_id, outcome, 0, value, stage_id, round, 0, leg, champions, text_out);
        return;
    }
    if (stage == 1) {
        format_league_fate_news(club_id, outcome, 1, value, stage_id, round, 0, leg, champions, text_out);
    }
}
