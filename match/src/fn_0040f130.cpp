#include "game.h"
void before() {}

void AsiaNations::describe_placing_news(s32 club_index, s32 round, s8 stage, s32 place, s32 match, s32 extra, s32 other, s32 value, s32 is_board, CompText *text_out)
{
    if (stage < 2) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_qualification_news(club_index, place, this->competition, 6, is_board, text_out);
            } else {
            format_text(text_buffer, g_0098737c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)round == -2) {
            format_qualification_news(club_index, place, this->competition, -2, is_board, text_out);
        }
    } else {
        if (stage == 2) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, value, round, extra, text_out);
                return;
            }
            if ((s8)round == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)round == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)round == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)round == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)round != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}
