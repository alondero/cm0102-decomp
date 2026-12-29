#include "game.h"
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_defender(s8 team)
{
    s32 best_index;
    s8 i;
    float best_score;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s8 value;
    s8 *pointer;
    s32 player;
    s8 value_2;
    s8 value_3;
    s16 value_4;
    s16 player_flags;
    player = (s32)this + team * 0x22d8 + 0x4796;
    float &weight = *(float *)&team;
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (*(s8 *)(player + 25) >= 0) {
            player_flags = ((MatchScreens *)player)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 1.2000000476837158;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 1.2000000476837158;
                } else if ((s8)(player_flags & 8) != 0) {
                    weight = 0.6499999761581421;
                } else if ((s8)(player_flags & 16) != 0) {
                    weight = 0.5;
                } else if ((s8)(player_flags & 32) != 0) {
                    weight = 0.3499999940395355;
                } else {
                    value_4 = player_flags & 64;
                    if (value_4 != 0) {
                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                            if (value_4 != 0) {
                                weight = 0.15000000596046448;
                            }
                        } else {
                            weight = 0.25;
                        }
                    }
                }
                pointer = (s8 *)*(s32 *)(player + 109);
                if (pointer != 0) {
                    value_3 = pointer[68];
                    if (value_3 > 15) {
                        number_4 = weight * 1.100000023841858;
                    } else if (value_3 > 10) {
                        number_4 = weight * 1.0499999523162842;
                    } else if (value_3 < 5) {
                        number_4 = weight * 0.949999988079071;
                    } else {
                        goto L28_l;
                    }
                    weight = number_4;
                L28_l:;
                    ;
                    value_2 = pointer[57];
                    if (value_2 > 15) {
                        number_3 = weight * 1.100000023841858;
                    } else if (value_2 < 5) {
                        number_3 = weight * 0.949999988079071;
                    } else {
                        goto L33_l;
                    }
                    weight = number_3;
                L33_l:;
                    ;
                    value = pointer[62];
                    if (value > 15) {
                        number_2 = weight * 1.100000023841858;
                    } else if (value < 5) {
                        number_2 = weight * 0.949999988079071;
                    } else {
                        goto L38_l;
                    }
                    weight = number_2;
                }
            L38_l:;
                ;
                number = (double)random_below(25) * weight;
                if ((s8)best_index == -1 || number > best_score) {
                    best_score = number;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player += 446;
    }
    return best_index;
}
