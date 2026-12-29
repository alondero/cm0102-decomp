#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

void balance_player_attributes(Person *person)
{
    struct Frame {
        char text[19];
        char text_2[20];
        s8 value;
        char text_3[192];
        s32 values[100];
    } frame;
    TrainingManager *training_manager_2;
    s8 decisions;
    s8 value_2;
    s8 positioning;
    Player *player;
    s8 decisions_2;
    s8 anticipation;
    s8 positioning_2;
    s8 reflexes;
    s8 value_3;
    s8 reflexes_2;
    s8 handling;
    s8 value_4;
    s8 count;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 count_2;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s8 count_3;
    s32 *count_4;
    s16 value_11;
    s16 value_12;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 count_5;
    s8 value_16;
    s16 value_17;
    s32 value_18;
    s32 *count_6;
    s8 value_19;
    s32 value_20;
    s8 value_21;
    Player *player_2;
    s32 left;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s16 current_ability;
    s16 value_25;
    s32 deficit;
    s32 value_26;
    s8 work_rate;
    Player *player_3;
    s32 value_27;
    s32 technique;
    s32 value_28;
    s32 technique_2;
    Player *player_4;
    s32 value_29;
    s32 pace;
    s32 value_30;
    s32 pace_2;
    Player *player_5;
    s32 value_31;
    s32 acceleration;
    s32 value_32;
    s32 value_33;
    Player *player_6;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 right_foot;
    s8 left_foot;
    s8 acceleration_2;
    TrainingManager *training_manager_3;
    Player *player_7;
    if (person != 0) {
        player_7 = person->player;
        *(s32 *)&frame.text_2[9] = (s32)player_7;
        if (player_7 != 0) {
            training_manager_3 = training_manager;
            if (training_manager_3 != 0) {
                training_manager_3->undo_or_redo_training(person, 0);
            }
            player_6 = person->player;
            acceleration_2 = player_6->acceleration;
            *(s32 *)&frame.text[4] = player_6->leadership;
            *(s32 *)&frame.text[12] = acceleration_2;
            value_37 = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = player_6->pace;
            value_38 = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = player_6->jumping;
            left_foot = player_6->left_foot;
            value_36 = (s32)((double)value_38 * 1.5) - (s32)((double)value_37 * -0.8) - (s32)((double)*(s32 *)&frame.text[4] * -0.5) - (s32)((double)*(s32 *)&frame.text[12] * -1.2);
            right_foot = player_6->right_foot;
            if (right_foot >= left_foot) {
                right_foot = left_foot;
            }
            *(s32 *)&frame.text[4] = player_6->technique;
            value_39 = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = player_6->teamwork;
            value_40 = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = right_foot;
            value_35 = *(s32 *)&frame.text[4];
            *(s32 *)&frame.text[4] = (s32)((double)value_40 * 0.8) - (s32)((double)value_39 * -0.8);
            *(s32 *)&frame.text[4] = player_6->work_rate + value_36 + *(s32 *)&frame.text[4] - (s32)((double)value_35 * -0.75);
            player_2 = (Player *)*(s32 *)&frame.text_2[9];
            deficit = (player_2->current_ability / 2 - (s32)((double)*(s32 *)&frame.text[4] * 1.3605442176870748) + 55) / 2;
            if (deficit < -14) {
                value_26 = deficit / 15;
                value_34 = value_26;
                if (value_26 <= -2) {
                    value_34 = -2;
                }
                value_32 = *(s32 *)&frame.text[12];
                if (value_34 + value_32 < 1) {
                    acceleration = 1;
                } else {
                    value_33 = value_26;
                    if (value_26 <= -2) {
                        value_33 = -2;
                    }
                    acceleration = value_33 + value_32;
                }
                player_6->acceleration = acceleration;
                value_31 = value_26;
                if (value_26 <= -2) {
                    value_31 = -2;
                }
                player_5 = person->player;
                pace_2 = player_5->pace;
                if (value_31 + pace_2 < 1) {
                    pace = 1;
                } else {
                    value_30 = value_26;
                    if (value_26 <= -2) {
                        value_30 = -2;
                    }
                    pace = pace_2 + value_30;
                }
                player_5->pace = pace;
                value_29 = value_26;
                if (value_26 <= -2) {
                    value_29 = -2;
                }
                player_4 = person->player;
                technique_2 = player_4->technique;
                if (value_29 + technique_2 < 1) {
                    technique = 1;
                } else {
                    value_28 = value_26;
                    if (value_26 <= -2) {
                        value_28 = -2;
                    }
                    technique = technique_2 + value_28;
                }
                player_4->technique = technique;
                value_27 = value_26;
                if (value_26 <= -2) {
                    value_27 = -2;
                }
                player_3 = person->player;
                work_rate = player_3->work_rate;
                if (value_27 + work_rate < 1) {
                    player_3->work_rate = 1;
                } else {
                    if (value_26 <= -2) {
                        value_26 = -2;
                    }
                    player_3->work_rate = work_rate + value_26;
                }
            }
            value_23 = deficit - 20;
            current_ability = player_2->current_ability;
            value_25 = person->player->pace * person->player->acceleration / 2;
            if (value_25 > current_ability) {
                value_24 = value_25 - current_ability;
                if (value_24 >= 25) {
                    value_24 = 25;
                }
                value_23 -= value_24;
            }
            if (value_23 < -40) {
                *(s32 *)&frame.text[4] = -40;
            } else {
                *(s32 *)&frame.text[4] = value_23 <= 0 ? value_23 : 0;
            }
            value_22 = (u32)&frame.text_3[2];
            for (left = 63; left != 0; left--) {
                *(s16 *)(value_22 - 2) = -127;
                *(s8 *)value_22 = -127;
                value_22 += 3;
            }
            unpack_player_attributes((s8 *)player_2, (s8 *)person, (s16 *)frame.text_3, (u8 *)frame.text_2, (u8 *)&frame.value, (u8 *)frame.text);
            value_21 = frame.text_2[0] + 2;
            frame.text[1] = 0;
            frame.text[11] = value_21;
            do {
                value_20 = 0;
                *(s32 *)&frame.text[12] = 0;
                *(s32 *)&frame.text_2[13] = 0;
                *(s32 *)&frame.text_2[5] = 30;
                do {
                    count_5 = frame.text[11];
                    value_15 = 0;
                    *(s32 *)&frame.text_2[1] = value_20;
                    frame.text[2] = 0;
                    frame.text[3] = -1;
                    if (count_5 < frame.text[0]) {
                        count_6 = &frame.values[count_5];
                        value_18 = (u32)frame.text_3 + count_5 * 3;
                        do {
                            if (count_5 != 30 && count_5 != 24) {
                                value_17 = *(s16 *)value_18;
                                if (abs(value_17) <= *(s16 *)&frame.text_2[5]) {
                                    value_19 = frame.text[2] + 1;
                                    *(s32 *)&frame.text_2[1] += value_17;
                                    frame.text[2] = value_19;
                                    *count_6 = 1;
                                } else {
                                    value_16 = frame.text[3];
                                    *count_6 = 0;
                                    if (value_16 == -1 || value_17 > *(s16 *)((u32)frame.text_3 + value_16 * 3)) {
                                        frame.text[3] = count_5;
                                    }
                                }
                            }
                            count_5++;
                            count_6++;
                            value_18 += 3;
                        } while (count_5 < frame.text[0]);
                        value_15 = frame.text[2];
                        if (value_15 < 12) {
                            value_20 = 0;
                        } else {
                            break;
                        }
                    }
                    *(s32 *)&frame.text_2[5] += 5;
                } while (value_15 < 12);
                value_14 = frame.text[3];
                if (value_14 > -1) {
                    frame.values[value_14] = 1;
                }
                count_3 = frame.text[11];
                value_13 = *(s32 *)&frame.text[4] - *(s32 *)&frame.text_2[1] / frame.text[2];
                value_12 = value_13;
                *(s32 *)&frame.text_2[5] = value_13;
                if (count_3 < frame.text[0]) {
                    count_2 = *(s32 *)&frame.text[12];
                    value_8 = *(s32 *)&frame.text_2[13];
                    value_10 = (u32)frame.text_3 + count_3 * 3;
                    count_4 = &frame.values[count_3];
                    *(s32 *)&frame.text_2[1] = (s32)count_4;
                    while (1) {
                        if (count_3 != 30 && count_3 != 24 && count_3 != frame.text[3]) {
                            if (*count_4 == 1) {
                                value_11 = *(s16 *)value_10 += value_12;
                                if (value_11 < -125) {
                                    *(s16 *)value_10 = -125;
                                } else if (value_11 > 125) {
                                    *(s16 *)value_10 = 125;
                                } else {
                                    *(s16 *)value_10 = value_11;
                                }
                            } else {
                                if (frame.text[1] == 0) {
                                    value_9 = *(s16 *)value_10;
                                    if (value_9 > 0 && *(s8 *)(*(s32 *)&frame.text_2[9] + 15) < 15) {
                                        if (count_3 >= 17 && count_3 <= 18) {
                                            *(s32 *)&frame.text[12] = value_9;
                                            count_2++;
                                            count_4 = (s32 *)*(s32 *)&frame.text_2[1];
                                            value_8 += (s32)((double)*(s32 *)&frame.text[12] + (double)*(s32 *)&frame.text[12]);
                                            goto L82_l;
                                        }
                                        count_2++;
                                        value_8 += value_9;
                                        goto L82_l;
                                    }
                                }
                                *count_4 = 1;
                            }
                        L82_l:;
                            ;
                            if (*(s16 *)frame.text_3 < 15 && *(s8 *)(value_10 + 2) == 1) {
                                *(s16 *)value_10 = -120;
                            }
                        }
                        count_3++;
                        count_4++;
                        value_10 += 3;
                        *(s32 *)&frame.text_2[1] = (s32)count_4;
                        if (count_3 >= frame.text[0]) {
                            break;
                        }
                        value_12 = *(s32 *)&frame.text_2[5];
                    }
                    *(s32 *)&frame.text_2[13] = value_8;
                    *(s32 *)&frame.text[12] = count_2;
                }
                value_6 = *(s32 *)&frame.text[12];
                value_7 = *(s32 *)&frame.text_2[13];
                count = frame.text[11];
                if (count < frame.text[0]) {
                    do {
                        if (value_6 <= 1 || value_7 <= 85) {
                            break;
                        }
                        if (count != 30 && count != 24 && frame.values[count] != 1) {
                            value_5 = (u32)frame.text_3 + count * 3;
                            *(s16 *)value_5 -= (value_7 - 85) / value_6;
                            if (*(s16 *)value_5 < 0) {
                                *(s16 *)value_5 = 0;
                            }
                        }
                        count++;
                    } while (count < frame.text[0]);
                }
                value_4 = frame.text[1] += 1;
            } while (value_4 < 2);
            player = (Player *)*(s32 *)&frame.text_2[9];
            pack_player_attributes((u8 *)player, (u8 *)person, (u8 *)frame.text_3);
            if (player->goalkeeper == 20) {
                reflexes_2 = player->reflexes;
                handling = player->handling;
                value_3 = (handling + reflexes_2) / 2;
                reflexes = reflexes_2 - value_3;
                anticipation = player->anticipation;
                player->handling = handling - value_3;
                decisions_2 = player->decisions;
                frame.text[1] = anticipation;
                player->reflexes = reflexes;
                positioning = player->positioning;
                value_2 = (anticipation + decisions_2 + positioning) / 3;
                positioning_2 = positioning - value_2;
                decisions = decisions_2 - value_2;
                player->anticipation = frame.text[1] - value_2;
                player->positioning = positioning_2;
                player->decisions = decisions;
            }
            training_manager_2 = training_manager;
            if (training_manager_2 != 0) {
                training_manager_2->undo_or_redo_training(person, 1);
            }
        }
    }
}
