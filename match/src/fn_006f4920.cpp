#include "game.h"
struct T {
    void turn_player_towards(s8, s8, s8, s8);  // fn_006f4920
};

void T::turn_player_towards(s8 from_column, s8 from_row, s8 to_column, s8 to_row)
{
    s16 value;
    s16 result;
    s8 value_2;
    s8 value_3;
    s32 unused;
    s8 dx;
    s8 dy;
    dx = to_column - from_column;
    dy = to_row - from_row;
    if (dx == 0 && dy == 0) {
        if (to_row == 11) {
            if (to_column == 4) {
                ((MatchPl *)this)->facing_direction = 0;
                goto L11_l;
            }
        } else {
            if (to_row == 0 && to_column == 4) {
                ((MatchPl *)this)->facing_direction = 180;
                goto L11_l;
            }
        }
        ((MatchPl *)this)->facing_direction = random_below(360);
    } else {
        ((MatchPl *)this)->facing_direction = *(s16 *)((u32)direction_table + (dy * 2 + dx * 48));
    }
L11_l:;
    ;
    value_2 = ((MatchPl *)this)->field_105;
    value_3 = ((MatchPl *)this)->field_10c;
    if (value_3 * value_2 < random_below(120)) {
        result = random_below(30);
        ((MatchPl *)this)->facing_direction += result - random_below(30);
    }
    ((MatchPl *)this)->facing_direction += (((MatchPl *)this)->player->right_foot - ((MatchPl *)this)->player->left_foot) * 2;
    value = ((MatchPl *)this)->facing_direction;
    if (value < 0) {
        ((MatchPl *)this)->facing_direction = value + 360;
        return;
    }
    if (value > 359) {
        ((MatchPl *)this)->facing_direction = value - 360;
    }
}
