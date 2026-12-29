#include "game.h"

void MatchEng::set_up_penalty_kick()
{
    s8 *player_row;
    MatchPl *match_pl;
    MatchPl *taker;
    MatchPl *match_pl_2;
    s8 team = this->restart_team;
    taker = pick_set_piece_taker(team, 5, 0);
    taker->take_ball_possession();
    this->ball_column = 4;
    s8 spot_row = team != 0 ? 1 : 10;
    this->ball_row = spot_row;
    taker->move_player_to_square(4, spot_row);
    player_row = (s8 *)((s32)this + 0x4899);
    for (s32 left = 20; left != 0; left--) {
        if (player_row[-234] >= 0) {
            match_pl_2 = (MatchPl *)(player_row - 259);
            if (match_pl_2 != taker) {
                if (match_pl_2 == this->field_f59e) {
                    ((MatchPl *)(player_row - 259))->move_player_to_square(4, 0);
                } else {
                    s8 value = *player_row;
                    if (value < 2) {
                        ((MatchPl *)(player_row - 259))->move_player_to_square(player_row[-1], 2);
                    } else if (value > 9) {
                        ((MatchPl *)(player_row - 259))->move_player_to_square(player_row[-1], 9);
                    }
                }
            }
        }
        ((MatchPl *)(player_row - 259))->set_busy_time(0);
        if (player_row[8686] >= 0) {
            match_pl = (MatchPl *)(player_row + 8661);
            if (match_pl != taker) {
                if (match_pl == this->field_f5a2) {
                    match_pl->move_player_to_square(4, 11);
                } else {
                    s8 value_2 = player_row[8920];
                    if (value_2 < 2) {
                        match_pl->move_player_to_square(player_row[8919], 2);
                    } else if (value_2 > 9) {
                        match_pl->move_player_to_square(player_row[8919], 9);
                    }
                }
            }
        }
        ((MatchPl *)(player_row + 8661))->set_busy_time(0);
        player_row += 446;
    }
}
