#include "game.h"

void ArgSecond::describe_placing_news(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *comp_text)
{
    if ((s8)stage == -1 && (s8)round == 3 && is_board != 0) {
        format_text(text_buffer, g_00987420, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        comp_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news(club_index, round, stage, place, match, extra, 0, leg, is_board, comp_text);
}
