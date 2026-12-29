#include "game.h"
struct T {
    s16 get_player_flags();  // fn_00717410
    u8 is_path_ahead_clear(s32, s8);  // fn_006bd5b0
};

u8 T::is_path_ahead_clear(s32 player, s8 ignore_cell)
{
    s32 i;
    s32 value;
    s8 *opponent;
    s8 side;
    s8 column;
    s8 row;
    s8 direction;
    direction = ((MatchPl *)player)->get_team_index();
    side = ((MatchPl *)player)->get_team_index();
    if (ignore_cell != 0 || *(s8 *)((s32)this + (side == 0) + ((MatchPl *)player)->pitch_row * 90 + ((MatchPl *)player)->pitch_column * 1080 + 0x21b6) == 0) {
        row = ((MatchPl *)player)->pitch_row;
        column = ((MatchPl *)player)->pitch_column;
        opponent = (s8 *)((s32)this + (side == 0) * 0x22d8 + 0x4796);
        i = 0;
        while (1) {
            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                if (direction == 1) {
                    if (row <= opponent[259]) {
                        goto L13_l;
                    }
                } else if (direction != 0 || row >= opponent[259]) {
                    goto L13_l;
                }
                value = opponent[258];
                if (column + 1 > value && column - 1 < value) {
                    break;
                }
            }
        L13_l:;
            ;
            i++;
            opponent += 446;
            if (i >= 20) {
                return 1;
            }
        }
    }
    return 0;
}
