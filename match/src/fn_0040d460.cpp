#include "game.h"

void ArgSecond::describe_placing_news_asia_cup_winner(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *text_out)
{
    if ((s8)stage < 1) {
        format_cup_result_news(club_index, match, leg, round, extra, text_out);
        return;
    }
    format_league_fate_news(club_index, round, stage, place, match, extra, 0, leg, is_board, text_out);
}
