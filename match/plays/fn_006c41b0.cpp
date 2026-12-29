#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
};

u8 MatchEng::is_square_free_and_onside(s8 side, s8 value, s8 value_2)
{
    s32 i;
    s32 value_3;
    s8 *opponent;
    if (side == 0) {
        if (value_2 > 8) {
            return 0;
        }
        goto L5_l;
    }
    if (value_2 >= 3) {
        goto L5_l;
    }
    return 0;
L5_l:;
    ;
    opponent = (s8 *)((s32)this + (side == 0) * 0x22d8 + 0x4796);
    i = 0;
    while (i < 20) {
        if (opponent[25] >= 0) {
            if (value == opponent[258] && value_2 == opponent[259]) {
                return 0;
            }
            if (((T *)opponent)->get_player_flags() != 1) {
                if (side == 1) {
                    if (value_2 <= opponent[259]) {
                        goto L17_l;
                    }
                } else if (side != 0 || value_2 >= opponent[259]) {
                    goto L17_l;
                }
                value_3 = opponent[258];
                if (value + 1 > value_3 && value - 1 < value_3) {
                    return 0;
                }
            }
        }
    L17_l:;
        ;
        i++;
        opponent += 446;
    }
    return 1;
}
