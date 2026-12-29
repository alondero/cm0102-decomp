#include "game.h"
void before() {}

s8 WorldClubChamp::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s32 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    s8 result;
    if (stage < 2) {
        if ((s8)outcome == 6) {
            if (is_history != 0) {
                result = format_qualification_news(club_index, name_id, this->competition, 6, is_history, news);
            } else {
            format_text(text_buffer, g_00ad580c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            news->set_text(text_buffer);
            result = (s32)news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)outcome == -2) {
            result = format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
        } else {
            result = outcome;
        }
        return result;
    }
    if (stage == 2) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            if ((s8)outcome == 2) {
                format_text(text_buffer, outcome_news_format_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                if (!((s8)outcome != 3)) {
                    format_text(text_buffer, g_00ad57a8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                }
            }
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        result = (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return result;
    }
    return stage;
}
