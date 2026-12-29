#include "game.h"

void MatchEng::boost_defensive_player_stat(s8 team, s16 amount)
{
    s32 left;
    double number;
    float number_2;
    s32 player;
    s8 position_bits;
    player = (s32)this + team * 0x22d8 + 0x4796;
    for (left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) != 0) {
                number = (double)amount * 2.0f;
            } else {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.25;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.2;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.15;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.05;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number_2 = (double)amount;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        goto L18_l;
                                    }
                                    number_2 = (double)amount;
                                }
                                number = number_2 * 0.02;
                            }
                        }
                    }
                }
            }
            *(s16 *)(player + 53) += (s32)number;
        }
    L18_l:;
        ;
        player += 446;
    }
}
