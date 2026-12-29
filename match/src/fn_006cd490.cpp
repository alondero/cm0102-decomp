#include "game.h"

u8 MatchEng::put_ball_out_of_play(s8 last_team)
{
    MatchPl *holder;
    if (this->restart_type == 0) {
        if (this->restart_team != -1) {
            this->restart_team = -1;
        }
        holder = this->ball_carrier;
        if (holder != 0) {
            holder->release_ball();
        }
        s8 ball_x = this->ball_column;
        if (ball_x >= 0 && ball_x < 9) {
            s8 ball_y = this->ball_row;
            if (ball_y < 0) {
                if (last_team == 1) {
                    this->restart_type = 4;
                    this->restart_team = 0;
                    this->commentary->add_match_event(0x1f77, this, -1, 0, -1, -1, 0);
                    return 1;
                }
                this->restart_type = 3;
                this->restart_team = 1;
                this->commentary->add_match_event(0x1f75, this, -1, 1, -1, -1, 0);
                return 1;
            }
            if (ball_y >= 12) {
                if (last_team == 1) {
                    this->restart_type = 3;
                    this->restart_team = 0;
                    this->commentary->add_match_event(0x1f75, this, -1, 0, -1, -1, 0);
                    return 1;
                }
                this->restart_type = 4;
                this->restart_team = 1;
                this->commentary->add_match_event(0x1f77, this, -1, 1, -1, -1, 0);
                return 1;
            }
            return 0;
        }
        this->restart_type = 2;
        this->restart_team = last_team == 0;
        this->commentary->add_match_event(0x1f76, this, -1, (s8)(last_team == 0), -1, -1, 0);
    }
    return 1;
}
