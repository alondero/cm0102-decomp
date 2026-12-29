#include "game.h"
struct T {
    s32 move_player_towards(s8, s8, s32, s32, s32);  // fn_006f09f0
    s32 move_player_to_square(s8, s8);  // fn_006f46b0
    u32 move_up_one_row(s8);  // fn_006f5b80
};

u32 T::move_up_one_row(s8 snap_to_offside_line)
{
    MatchPl *self = (MatchPl *)this;
    s8 row = self->pitch_row;
    if (self->team_side == 1) {
        if (row < 11) {
            row++;
        }
        if (snap_to_offside_line != 0) {
            return ((T *)self)->move_player_to_square(self->pitch_column, (s8)(((MatchEng *)self->match_engine)->field_8eb0 + 1));
        }
        return ((T *)self)->move_player_towards(self->pitch_column, row, -1, 0, 0);
    }
    if (row > 0) {
        row--;
    }
    if (snap_to_offside_line != 0) {
        return ((T *)self)->move_player_to_square(self->pitch_column, (s8)(((MatchEng *)self->match_engine)->field_8eaf - 1));
    }
    return ((T *)self)->move_player_towards(self->pitch_column, row, -1, 0, 0);
}
