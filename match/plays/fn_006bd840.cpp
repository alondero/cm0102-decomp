#include "game.h"
#pragma optimize("p", on)

s32 compare_player_turn_order(s32 left, s32 right)
{
    MatchEng *match;
    s32 first = *(s32 *)left;
    s32 second = *(s32 *)right;
    match = g_00b67a64;
    s8 restart_type = match->restart_type;
    if (restart_type != 0 && first == (s32)match->ball_carrier) {
        return -1;
    }
    if (restart_type != 0 && second == (s32)match->ball_carrier) {
        return 1;
    }
    s32 priority_player = (s32)match->field_91de;
    if (priority_player == first) {
        return -1;
    }
    if (priority_player == second) {
        return 1;
    }
    return (s32)((double)(*(s8 *)(second + 261) + *(s8 *)(second + 260)) * ((double)*(s16 *)(second + 59) * 0.005 + 0.5) * *(float *)(second + 77)) - (s32)((double)(*(s8 *)(first + 261) + *(s8 *)(first + 260)) * ((double)*(s16 *)(first + 59) * 0.005 + 0.5) * *(float *)(first + 77));
}
