#include "game.h"
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_random_player(s8 team)
{
    s8 *player;
    player = (s8 *)((s32)this + team * 0x22d8 + 0x4796);
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    double weight = *(float *)&team;
    do {
        if (player[25] >= 0) {
            s16 player_flags = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.10000000149011612;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.10000000149011612;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.20000000298023224;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.75;
                } else {
                    s16 value = player_flags & 64;
                    if (value != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (value != 0) {
                                weight = 1.0;
                            }
                        } else {
                            weight = 1.0499999523162842;
                        }
                    }
                }
                double number = (double)random_below(25) * weight;
                if ((s8)best_index == -1 || number > best_score) {
                    best_score = number;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player += 446;
    } while (i < 20);
    return best_index;
}
