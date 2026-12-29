#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    u32 attempt_catch_ball(s16);  // fn_0070d430
};
#pragma optimize("p", on)

u32 T::attempt_catch_ball(s16 difficulty)
{
    MatchPl *self = (MatchPl *)this;
    if (difficulty <= 1000) {
        s32 result = random_below((s32)((double)self->player->consistency + self->field_a5));
        if (result < random_below(20)) {
            s8 handling = self->field_106;
            s32 value = (s32)&self->team_side;
            s32 value_2 = (s32)&self->squad_index;
            s32 value_3 = (s32)&self->match_engine;
            if (handling > random_below(8)) {
                ((T *)((MatchEng *)*(s32 *)value_3)->commentary)->add_match_event(0x1fe3, *(s32 *)value_3, *(s8 *)value_2, *(s8 *)value, -1, -1, 0);
                self->busy_ticks += random_below(2);
                if (random_below(10) != 0) {
                    ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 3, self->team_side, 1, 1, 0);
                    return 0;
                }
                if (random_below(200) != 0) {
                    ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 3, self->team_side, 0, 1, 0);
                    return 0;
                }
                ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 3, self->team_side, 0, 1, self);
                return 0;
            }
            ((T *)((MatchEng *)*(s32 *)value_3)->commentary)->add_match_event(0x216f, *(s32 *)value_3, *(s8 *)value_2, *(s8 *)value, -1, -1, 0);
            self->busy_ticks += random_below(3);
            if (random_below(10) != 0) {
                ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 1, self->team_side, 1, 1, 0);
            } else if (random_below(200) != 0) {
                ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 1, self->team_side, 0, 1, 0);
            } else {
                ((MatchEng *)self->match_engine)->knock_ball_loose(self->pitch_column, self->pitch_row, 1, self->team_side, 0, 1, self);
            }
            self->rating_points -= 250;
            if (random_below(self->person->pressure * 30 + 20) == 0 && self->adjust_rating((s8)-random_below(3)) != 0) {
                self->update_match_attributes(0);
            }
            return 0;
        }
    }
    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fe2, self->match_engine, self->squad_index, self->team_side, -1, -1, 0);
    return 1;
}
