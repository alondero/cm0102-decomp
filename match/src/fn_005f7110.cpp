#include "game.h"

void ArgSecond::write_outcome_news_hol_prm(s32 club, s32 outcome, s32 stage, s32 round, s32 group, s32 extra, s32 competition_id, s32 match, s32 fixture, CompText *comp_text)
{
    if ((s8)stage != 4 && (s8)stage != 5) {
        format_league_fate_news(club, outcome, stage, round, group, extra, 0, match, fixture, comp_text);
        return;
    }
    if ((s8)outcome == 0) {
        if (competition_id == DUTCH_TOTO_DIVISION) {
            if (fixture != 0) {
                format_text(text_buffer, g_009cef4c, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_009cef28, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            }
        } else {
            if (fixture != 0) {
                format_text(text_buffer, g_009ceedc, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_009ceeb8, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            }
        }
    } else {
        if ((s8)outcome != -2) {
            return;
        }
        if (fixture != 0) {
            format_text(text_buffer, g_009cee64, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
        } else {
            format_text(text_buffer, g_009cee44, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    comp_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}
