#include "game.h"
void before() {}

s8 ArgSecond::write_outcome_news_oceania_club_champ(s32 club_index, s32 place, s8 stage, s32 second_value, s32 third_value, s32 fourth_value, s32 fifth_value, s32 sixth_value, s32 is_short, CompText *text_out)
{
    s8 result;
    if (stage < 1) {
        if ((s8)place == 6) {
            if (is_short != 0) {
                result = format_qualification_news(club_index, second_value, this->competition, 6, is_short, text_out);
            } else {
            format_text(text_buffer, g_00a6a0ac, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            result = (s32)text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        } else if ((s8)place == -2) {
            result = format_qualification_news(club_index, second_value, this->competition, -2, is_short, text_out);
        } else {
            result = place;
        }
        return result;
    }
    if (stage == 1) {
        return (s32)format_league_fate_news(club_index, place, 1, second_value, third_value, fourth_value, 0, sixth_value, is_short, text_out);
    }
    if (stage == 2) {
        if (is_short != 0) {
            return (s32)format_cup_result_news(club_index, third_value, sixth_value, place, fourth_value, text_out);
        }
        if ((s8)place == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            if (!((s8)place != 2)) {
                format_text(text_buffer, outcome_news_format_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        result = (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return result;
    }
    return stage;
}
