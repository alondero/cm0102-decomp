#include "game.h"

float MatchEng::get_nearest_player_distance(s8 team, s8 value, s8 value_2, s8 include_busy)
{
    s8 *pointer;
    float best = 5000.0f;
    pointer = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s8 count = 0;
    while (count < 20) {
        if (pointer[25] >= 0 && (s8)(((MatchScreens *)pointer)->get_player_flags() & 1) == 0 && (include_busy != 0 || pointer[43] == 0)) {
            float distance = ((MatchPl *)pointer)->get_distance_to_square(value, value_2);
            if (distance == 0.0) {
                return 0.0f;
            }
            if (distance < best) {
                best = distance;
            }
        }
        count++;
        pointer += 446;
    }
    return best;
}
