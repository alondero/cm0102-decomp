#include "game.h"
struct T {
    s8 get_player_weighted_score(s32);  // fn_007165b0
};
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_header(s8 team, s8 mode)
{
    double result;
    s8 *player;
    player = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    do {
        if (player[25] >= 0) {
            double number = 0.20000000298023224;
            if ((s8)(((MatchScreens *)player)->get_player_flags() & 1) == 0) {
                number = 1.0;
            }
            if (mode == 2) {
                result = (double)random_below(((T *)player)->get_player_weighted_score(0) + 25);
            } else {
                result = (double)random_below(((T *)player)->get_player_weighted_score(0) + 5);
            }
            double number_2 = result * number;
            if ((s8)best_index == -1 || number_2 > best_score) {
                best_score = number_2;
                best_index = (u8)i;
            }
        }
        i++;
        player += 446;
    } while (i < 20);
    return best_index;
}
