#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void MatchEng::set_up_throw_in()
{
    u8 whole_frame[512];
    MatchEng *self = this;
    MatchPl *taker;
    MatchPl *player;
    s8 team = self->restart_team;
    *(s8 *)((s32)self + team * 54 + 0xf5c8) += 1;
    if (self->ball_column < 0) {
        self->ball_column = 0;
    }
    if (self->ball_column > 8) {
        self->ball_column = 8;
    }
    s8 value = self->ball_row;
    if (value < 0) {
        self->ball_row = 0;
    } else if (value > 11) {
        self->ball_row = 11;
    }
    taker = self->pick_set_piece_taker(team, 2, 0);
    s32 side = 0;
    player = (MatchPl *)((s32)self + 0x4796);
    do {
        s32 count = 20;
        do {
            s8 position_slot = player->position_slot;
            if (position_slot >= 0) {
                player->move_player_to_square(((Bits0_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field, ((Bits4_4 *)(*(s32 *)((s32)self + (player->team_side == 1) * 4 + 0xf56e) + (team == side) * 108 + position_slot * 216 + self->ball_column * 12 + self->ball_row))->field);
                player->set_busy_time(0);
            }
            player = (MatchPl *)&player->field_1ae[4];
            count--;
        } while (count != 0);
        side++;
    } while (side < 2);
    if (taker == 0) {
        REPORT_ERROR(match_eng_source, 0x23b1);
        self->field_0 = 1;
    } else {
        taker->move_player_to_square(self->ball_column, self->ball_row);
        taker->take_ball_possession();
        s8 value_2 = self->ball_column;
        taker->field_19c = 200;
        taker->facing_direction = value_2 != 0 ? 270 : 90;
        return;
    }
}
