#include "game.h"

void EuroChamp::write_outcome_news(s32 club, s32 round, s8 stage, s32 leg, s32 opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *text_out)
{
    if (stage < 3) {
        format_qualification_news(club, leg, this->competition, round, is_alternate, text_out);
        return;
    }
    if (stage == 3) {
        if (is_alternate != 0) {
            format_cup_result_news(club, opponent, match_info, round, score, text_out);
            return;
        }
        if ((s8)round == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
        } else {
            if ((s8)round == 2) {
                format_text(text_buffer, outcome_news_format_5, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
            } else {
                if ((s8)round != -1) {
                    format_text(text_buffer, outcome_news_format_2, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                } else {
                    format_text(text_buffer, outcome_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                }
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        text_out->add_replacement(competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name, 2000, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
    }
}
