#include "game.h"

void MatchEng::boost_attacking_player_stat_2(s8 team, s16 amount)
{
    s32 left;
    double number;
    s32 player;
    s8 position_bits;
    player = (s32)this + team * 0x22d8 + 0x4796;
    for (left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) == 0) {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.75;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.75;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.75;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.75;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 0.75;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        goto L16_l;
                                    }
                                    number = (double)amount * 1.5;
                                }
                            }
                        }
                    }
                }
                *(s16 *)(player + 53) += (s32)number;
            }
        }
    L16_l:;
        ;
        player += 446;
    }
}
