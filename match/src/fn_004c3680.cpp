#include "game.h"

void ConmebolLiber::write_outcome_news(s32 club, char *fate, s8 stage_index, s32 stage_id, s32 match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 7) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news(club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_7, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news(club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 7) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}
