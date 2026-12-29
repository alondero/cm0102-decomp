#include "game.h"

char *ArgSecond::write_outcome_news_2(s32 club_index, char *outcome, s32 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if ((s8)(s32)outcome == 6) {
        if ((s8)stage < 7) {
            if (long_form != 0) {
                format_text(text_buffer, g_0098ac50, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_0098ac24, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            return news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
        if ((s8)stage == 7) {
            return format_league_fate_news(club_index, (s32)outcome, 7, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    } else {
        if ((s8)stage == 7) {
            return format_league_fate_news(club_index, (s32)outcome, 7, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    }
    if ((s8)stage < 10) {
        return format_league_fate_news(club_index, (s32)outcome, stage, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
    }
    if ((s8)stage == 10) {
        if (long_form == 0 && (s8)(s32)outcome == 1) {
            format_text(text_buffer, g_0098abe4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name, this->competition->short_name);
        } else {
            format_league_fate_news(club_index, (s32)outcome, 10, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
    }
    return outcome;
}
