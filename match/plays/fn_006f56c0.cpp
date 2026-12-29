#include "game.h"
struct T {
    void drain_player_energy(float, s16);  // fn_006f56c0
};
#pragma optimize("p", on)

void T::drain_player_energy(float minutes, s16 action)
{
    double number;
    double number_2;
    double loss;
    if (action == -1) {
        if (((MatchPl *)this)->condition > 9500.0) {
            loss = minutes * 12.0;
        } else if (((MatchPl *)this)->condition > 8750.0) {
            loss = minutes * 10.0;
        } else if (((MatchPl *)this)->condition > 7750.0) {
            loss = minutes * 8.0;
        } else {
            loss = minutes * 6.0;
        }
        ((MatchPl *)this)->condition = ((MatchPl *)this)->condition - loss * 0.09090909361839294;
        if (((MatchPl *)this)->condition >= 0.0) {
            return;
        }
    } else {
        u32 value = action - 19;
        switch ((s32)value) {
        case 2:
        case 17:
        case 27:
            number_2 = (200.0 - ((MatchPl *)this)->match_stamina * 8.5) * 0.5454545454545454;
            break;
        case 0:
        case 14:
            number_2 = (200.0 - ((MatchPl *)this)->match_stamina * 8.5) * 0.3818181818181818;
            break;
        default:
            number = ((MatchPl *)this)->condition - (200.0 - ((MatchPl *)this)->match_stamina * 8.5) * 0.16363636363636364;
            ((MatchPl *)this)->condition = number;
            if (number < 0.0) {
                *(s32 *)&((MatchPl *)this)->condition = 0;
            }
            return;
        }
        double number_3 = ((MatchPl *)this)->condition - number_2;
        ((MatchPl *)this)->condition = number_3;
        if (number_3 >= 0.0) {
            return;
        }
    }
    *(s32 *)&((MatchPl *)this)->condition = 0;
}
