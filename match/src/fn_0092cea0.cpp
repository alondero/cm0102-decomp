#include "game.h"

void WorldCup::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s32 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    if (stage < 7) {
        if ((s8)outcome == 6) {
            format_qualification_news(club_index, name_id, this->competition, 6, is_history, news);
            return;
        }
        if ((s8)outcome == -2) {
            format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
            return;
        }
    } else {
        if (stage == 7) {
            if (is_history != 0) {
                format_cup_result_news(club_index, match, leg, outcome, tie, news);
                return;
            }
            if ((s8)outcome == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)outcome == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)outcome == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)outcome == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)outcome != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}
