#include "game.h"

void Goldcup::write_outcome_news(s32 club, s32 outcome, s8 stage, s32 round, s32 group, s32 extra, s32 unused_value, s32 match, s32 fixture, CompText *text_out)
{
    if (stage < 2) {
        if ((s8)outcome == 6) {
            if (fixture != 0) {
                format_qualification_news(club, round, this->competition, 6, fixture, text_out);
                return;
            }
            format_text(text_buffer, g_0098737c, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            return;
        }
    } else {
        if (stage == 2) {
            if (fixture != 0) {
                format_cup_result_news(club, group, match, outcome, extra, text_out);
                return;
            }
            if ((s8)outcome == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                if ((s8)outcome == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                } else {
                    if ((s8)outcome == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                    } else {
                        if ((s8)outcome == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                        } else {
                            if ((s8)outcome != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}
