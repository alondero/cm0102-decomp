#include "game.h"

s8 ArgSecond::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if (stage == -1) {
        if ((s8)outcome == 6) {
            if (long_form != 0) {
                format_text(text_buffer, g_0098ab08, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_0098aad8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
        } else {
            return (s32)format_league_fate_news(club_index, outcome, -1, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    } else if (stage == 0) {
        if (long_form != 0) {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, g_0098aaa8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else if ((s8)outcome == 2) {
            format_text(text_buffer, g_0098aa70, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, 0, 0, news);
        }
    } else {
        return stage;
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}
