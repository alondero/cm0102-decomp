#include "game.h"
#pragma optimize("p", on)

u8 MatchEng::pick_weighted_creator(s8 team, s8 mode)
{
    s32 best_index;
    s8 i;
    float best_score;
    double result;
    float weight;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s16 current_ability;
    Player *player;
    s32 player_2;
    double result_2;
    s32 result_3;
    s8 value;
    s8 vision;
    s8 passing;
    s16 value_2;
    s16 player_flags;
    s16 value_3;
    s16 value_4;
    player_2 = (s32)this + team * 0x22d8 + 0x4796;
    best_index = 255;
    i = 0;
    best_score = 0.0;
    while (i < 20) {
        if (*(s8 *)(player_2 + 25) >= 0) {
            player_flags = ((MatchScreens *)player_2)->get_player_flags();
            if ((s8)(player_flags & 1) == 0) {
                if ((s8)(player_flags & 2) != 0) {
                    weight = 0.15000000596046448;
                } else if ((s8)(player_flags & 4) != 0) {
                    weight = 0.20000000298023224;
                } else {
                    value_4 = player_flags & 8;
                    if (value_4 != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                        weight = 0.5;
                    } else {
                        if (value_4 != 0) {
                            weight = 0.30000001192092896;
                        } else {
                            value_3 = player_flags & 16;
                            if (value_3 != 0 && ((s8)(player_flags & 128) != 0 || (s16)(player_flags & 2048) != 0)) {
                                weight = 0.6499999761581421;
                            } else {
                                if (value_3 != 0) {
                                    weight = 0.800000011920929;
                                } else if ((s8)(player_flags & 32) != 0) {
                                    weight = 1.0499999523162842;
                                } else {
                                    value_2 = player_flags & 64;
                                    if (value_2 != 0) {
                                        if ((s16)(player_flags & 256) == 0 && (s16)(player_flags & 512) == 0 && (s16)(player_flags & 1024) == 0) {
                                            if (value_2 != 0) {
                                                weight = 0.8500000238418579;
                                            }
                                        } else {
                                            weight = 0.949999988079071;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                player = (Player *)*(s32 *)(player_2 + 109);
                if (player != 0) {
                    current_ability = player->current_ability;
                    if (current_ability > 140) {
                        number_4 = weight * 1.399999976158142;
                    } else if (current_ability < 60) {
                        number_4 = weight * 0.6000000238418579;
                    } else {
                        number_4 = weight * ((double)current_ability * 0.01);
                    }
                    passing = player->passing;
                    weight = number_4;
                    if (passing > 15) {
                        number_3 = weight * 1.100000023841858;
                    } else if (passing < 6) {
                        number_3 = weight * 0.800000011920929;
                    } else if (passing < 10) {
                        number_3 = weight * 0.949999988079071;
                    } else {
                        goto L41_l;
                    }
                    weight = number_3;
                L41_l:;
                    ;
                    vision = player->vision;
                    if (vision > 15) {
                        number_2 = weight * 1.100000023841858;
                    } else if (vision < 6) {
                        number_2 = weight * 0.800000011920929;
                    } else if (vision < 10) {
                        number_2 = weight * 0.949999988079071;
                    } else {
                        goto L48_l;
                    }
                    weight = number_2;
                L48_l:;
                    ;
                    if (mode == 0) {
                        value = player->technique + player->pace + player->dribbling + player->acceleration;
                        if (value > 75) {
                            number = weight * 1.25;
                        } else if (value > 60) {
                            number = weight * 1.0499999523162842;
                        } else if (value < 25) {
                            number = weight * 0.75;
                        } else if (value < 40) {
                            number = weight * 0.949999988079071;
                        } else {
                            goto L58_l;
                        }
                        weight = number;
                    }
                L58_l:;
                    ;
                    result_3 = random_below(player->consistency);
                    if (result_3 < random_below(20)) {
                        weight = weight * 0.75;
                    }
                }
                if (mode != 0) {
                    result = (double)random_below((s32)((double)*(float *)(player_2 + 161) - *(float *)(player_2 + 153) - *(float *)(player_2 + 173) + 50.0));
                } else {
                    if (random_below(5) != 0) {
                        result_2 = (double)random_below((s32)((double)*(float *)(player_2 + 241) + *(float *)(player_2 + 197) + *(float *)(player_2 + 141) + 5.0));
                    } else {
                        result_2 = (double)random_below((s32)(*(float *)(player_2 + 169) + 5.0));
                    }
                    result = result_2 * weight;
                }
                if ((s8)best_index == -1 || result > best_score) {
                    best_score = result;
                    best_index = (u8)i;
                }
            }
        }
        i++;
        player_2 += 446;
    }
    if (random_below(5) != 0) {
        return best_index;
    }
    return -1;
}
