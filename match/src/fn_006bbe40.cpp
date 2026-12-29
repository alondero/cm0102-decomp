#include "game.h"

void MatchEng::move_loose_ball()
{
    MatchEng *self = this;
    s32 first;
    s32 second;
    u8 state;
    u8 other;
    u8 x;
    u8 y;
    u8 flag;
    s16 angle;
    if (self->ball_carrier != 0) {
        return;
    }
    if (self->delivery_target != 0) {
        return;
    }
    state = self->field_8eaa;
    if (state == 0) {
        return;
    }
    if (self->restart_type != 0) {
        self->field_8eaa = 0;
        self->field_8ea9 = 0;
        return;
    }
    if ((s8)state < 2) {
        if ((s8)state <= 0) {
            goto check_l;
        }
        first = random_below((s32)(s8)state * (s32)(s8)state);
        second = random_below(2);
        if (first < second) {
            goto check_l;
        }
    }
    state = self->field_8eaa;
    other = self->field_8ea9;
    self->field_8eaa = (u8)(state - 1u);
    if (other != 0) {
        other = (u8)(other - 1u);
        self->field_8ea9 = other;
    }
    angle = (s16)self->field_8ed8;
    if (angle > 220 && angle < 320) {
        self->ball_column = (u8)((u8)self->ball_column - 1u);
    } else {
        if (angle > 40 && angle < 140) {
            self->ball_column = (u8)((u8)self->ball_column + 1u);
        } else {
            if (angle > 130 && angle < 230) {
                other = self->ball_row;
                other = (u8)(other - 1u);
                self->ball_row = other;
            } else {
                if (angle < 50 || angle > 310) {
                    other = self->ball_row;
                    other = (u8)(other + 1u);
                    self->ball_row = other;
                }
            }
        }
    }
check_l:;
    x = self->ball_column;
    if (!((s8)x < 0)) {
        y = self->ball_row;
        if (!((s8)y < 0 || (s8)x >= 9 || (s8)y >= 12)) {
            return;
        }
    }
    flag = self->last_action;
    self->put_ball_out_of_play(flag);
}
