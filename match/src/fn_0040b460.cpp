#include "game.h"

void ArgSecond::describe_placing_news_asia_club_champ(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *text_out)
{
    if ((s8)stage < 1) {
        format_cup_result_news(club_index, match, leg, round, extra, text_out);
        return;
    }
    if ((s8)stage < 3) {
        if ((s8)round == 6) {
            format_qualification_news(club_index, place, this->competition, 6, is_board, text_out);
            return;
        }
        if ((s8)round == -2) {
            if (is_board != 0) {
                format_text(text_buffer, g_00987ae0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
                return;
            }
            format_text(text_buffer, g_00987a80, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
    } else {
        format_league_fate_news(club_index, round, stage, place, match, extra, 0, leg, is_board, text_out);
    }
}
