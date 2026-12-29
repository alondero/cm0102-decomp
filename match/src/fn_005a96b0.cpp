#include "game.h"

void FinlandRules::apply_if_enabled(s32 record, s32 date)
{
    if (has_club_league_table(*(s32 *)*(s32 *)(record + 20)) != 0) {
        add_match_ratings(record, date);
    }
}
