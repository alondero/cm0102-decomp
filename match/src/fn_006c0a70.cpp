#include "game.h"

void MatchEng::boost_mixed_player_stat(s8 team, s16 amount)
{
    s32 left;
    double number;
    s32 player;
    s8 position_bits;
    player = (s32)this + team * 0x22d8 + 0x4796;
    for (left = 20; left != 0; left--) {
        if (*(s8 *)(player + 25) >= 0) {
            position_bits = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(position_bits & 1) != 0) {
                number = (double)amount * 0.16;
            } else {
                if ((s8)(position_bits & 2) != 0) {
                    number = (double)amount * 0.5;
                } else {
                    if ((s8)(position_bits & 4) != 0) {
                        number = (double)amount * 0.5;
                    } else {
                        if ((s8)(position_bits & 8) != 0) {
                            number = (double)amount * 0.5;
                        } else {
                            if ((s8)(position_bits & 16) != 0) {
                                number = (double)amount * 0.5;
                            } else {
                                if ((s8)(position_bits & 32) != 0) {
                                    number = (double)amount * 0.35;
                                } else {
                                    if ((s8)(position_bits & 64) == 0) {
                                        goto L17_l;
                                    }
                                    number = (double)amount * 0.2;
                                }
                            }
                        }
                    }
                }
            }
            *(s16 *)(player + 53) += (s32)number;
        }
    L17_l:;
        ;
        player += 446;
    }
}
