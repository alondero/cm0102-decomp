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
                *(s16 *)((s32)this + 410) = 0;
                goto L11_l;
            }
        } else {
            if (to_row == 0 && to_column == 4) {
                *(s16 *)((s32)this + 410) = 180;
                goto L11_l;
            }
        }
        *(s16 *)((s32)this + 410) = random_below(360);
    } else {
        *(s16 *)((s32)this + 410) = *(s16 *)((u32)direction_table + (dy * 2 + dx * 48));
    }
L11_l:;
    ;
    value_2 = *(s8 *)((s32)this + 261);
    value_3 = *(s8 *)((s32)this + 268);
    if (value_3 * value_2 < random_below(120)) {
        result = random_below(30);
        *(s16 *)((s32)this + 410) += result - random_below(30);
    }
    *(s16 *)((s32)this + 410) += (*(s8 *)(*(s32 *)((s32)this + 109) + 59) - *(s8 *)(*(s32 *)((s32)this + 109) + 48)) * 2;
    value = *(s16 *)((s32)this + 410);
    if (value < 0) {
        *(s16 *)((s32)this + 410) = value + 360;
        return;
    }
    if (value > 359) {
        *(s16 *)((s32)this + 410) = value - 360;
    }
}
