#include "game.h"

s8 MatchEng::check_foul_advantage()
{
    s8 hour;
    if (this->pending_foul_type != 0 && this->offending_player != 0 && (s8)(this->offending_player->team_side == 0) > -1) {
        if (this->offending_player->team_side != this->restart_team) {
            if (this->pending_foul_type != 8) {
            { hour = this->foul_spot_row; }
                if (this->restart_team == 0) {
                    if (this->foul_spot_column >= 2 && this->foul_spot_column <= 6 && hour >= 10) {
                        if (hour <= 11) {
                            goto L18_l;
                        }
                    }
                } else {
                    if (this->foul_spot_column >= 2 && this->foul_spot_column <= 6 && hour >= 0 && hour <= 1) {
                        goto L18_l;
                    }
                }
            }
            if (random_below(200) != 0) {
                this->foul_action = -1;
                this->offending_player = 0;
                this->fouled_player = 0;
                this->offside_player = 0;
                this->pending_foul_type = 0;
                this->foul_spot_column = -1;
                this->foul_spot_row = -1;
                this->field_475d = -1;
                this->foul_severity = -1;
                return 1;
            }
        }
    L18_l:;
        ;
        return 2;
    }
    return 1;
}
