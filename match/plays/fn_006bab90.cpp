#include "game.h"

u8 MatchEng::check_offside_outcome()
{
    MatchPl *match_pl;
    s8 team;
    MatchPl *player;
    MatchPl *ball_carrier;
    s8 value;
    if (this->pending_foul_type != 0) {
        player = this->offending_player;
        if (player != 0) {
            team = player->team_side;
            value = team == 0;
            if (value != -1) {
                if (value > -1) {
                    ball_carrier = this->ball_carrier;
                    if (ball_carrier != 0 && ball_carrier->team_side == (team == 0)) {
                        if (this->ball_row > this->foul_spot_row) {
                            if (team == 1) {
                                match_pl = 0;
                                goto L14_l;
                            }
                        }
                        if (this->ball_row < this->foul_spot_row) {
                            match_pl = 0;
                            if (team == 0) {
                            } else {
                                return 1;
                            }
                        } else {
                            return 1;
                        }
                    L14_l:;
                        ;
                        this->offending_player = match_pl;
                        this->foul_action = -1;
                        this->fouled_player = match_pl;
                        this->offside_player = (s32)match_pl;
                        this->pending_foul_type = (s32)match_pl;
                        this->foul_spot_column = -1;
                        this->foul_spot_row = -1;
                        this->field_475d = -1;
                        this->foul_severity = -1;
                        return 0;
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
