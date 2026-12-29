#include "game.h"
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_shooter(s32 team, s8 from_set_piece)
{
    double result;
    double number;
    Player *player;
    double result_2;
    s32 player_2 = (s32)this + (s8)team * 0x22d8 + 0x4796;
    s32 best_index = 255;
    s8 i = 0;
    float best_score = 0.0;
    float weight = *(float *)&team;         // the game keeps it in the argument's place, and not every player sets it
    do {
        if (*(s8 *)(player_2 + 25) >= 0) {
            s16 player_flags = ((MatchScreens *)player_2)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.4000000059604645;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.44999998807907104;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.75;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.8500000238418579;
                } else {
                    s16 value = player_flags & 64;
                    if (value != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (value != 0) {
                                weight = 1.0;
                            }
                        } else {
                            weight = 1.100000023841858;
                        }
                    }
                }
                player = (Player *)*(s32 *)(player_2 + 109);
                if (player != 0) {
                    s16 current_ability = player->current_ability;
                    if (current_ability > 140) {
                        number = weight * 1.399999976158142;
                    } else if (current_ability < 60) {
                        number = weight * 0.6000000238418579;
                    } else {
                        number = weight * ((double)current_ability * 0.01);
                    }
                    weight = number;
                    s32 result_3 = random_below(player->consistency);
                    if (result_3 < random_below(20)) {
                        weight = weight * 0.699999988079071;
                    }
                }
                if (from_set_piece != 0) {
                    result = (double)random_below((s32)*(float *)(player_2 + 201));
                } else if (random_below(7) == 0) {
                    result = (double)random_below((s32)(*(float *)(player_2 + 161) + 15.0));
                } else {
                    if (random_below(3) != 0) {
                        result_2 = (double)random_below((s32)(((((*(float *)(player_2 + 157) * 0.1 + *(float *)(player_2 + 149) * 0.45) + *(float *)(player_2 + 177) * 0.35) + *(float *)(player_2 + 125) * 0.35) + *(float *)(player_2 + 153)) + 18.0));
                    } else {
                        result_2 = (double)random_below((s32)(((*(float *)(player_2 + 217) * 0.25 + *(float *)(player_2 + 173) * 0.75) + *(float *)(player_2 + 169)) + 10.0));
                    }
                    result = result_2 * weight;
                }
                double number_2 = result;
                if (result > 25.0) {
                    number_2 = (float)result - (double)random_below(5);
                }
                if ((s8)best_index == -1 || number_2 > best_score) {
                    best_score = number_2;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player_2 += 446;
    } while (i < 20);
    return best_index;
}
