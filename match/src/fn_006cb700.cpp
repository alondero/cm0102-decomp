#include "game.h"

u8 MatchEng::count_players_beyond_row(s8 row, s8 team, s8 skip_holder)
{
    s8 count = 0;
    s32 ball_carrier = (s32)this + team * 0x22d8 + 0x4796;
    for (s32 i = 0; i < 20; i++, ball_carrier += 446) {
        if (((MatchPl *)ball_carrier)->position_slot >= 0 && (skip_holder == 0 || ball_carrier != (s32)this->ball_carrier)) {
            if (team == 1 && ((MatchPl *)ball_carrier)->pitch_row < row || team == 0 && ((MatchPl *)ball_carrier)->pitch_row > row) count++;
        }
    }
    return count;
}
