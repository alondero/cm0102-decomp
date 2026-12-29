#include "game.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

void refine_player_attributes(Person *person)
{
    struct Frame {
        u8 unused[7];
        s8 value;
        u8 unused_2[3];
        s8 part_b;
        u8 unused_3[15];
        char text[9];
        u8 unused_4[4];
        char text_2[192];
        s32 values[100];
    } frame;
    TrainingManager *training_manager_2;
    s8 reflexes;
    s8 value_2;
    s8 reflexes_2;
    Player *player;
    s8 handling;
    s8 count;
    s8 count_2;
    s8 first_index;
    s32 value_3;
    s32 count_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s8 count_4;
    s32 *count_5;
    s16 value_8;
    s8 rated_count;
    s32 total;
    s32 value_9;
    s16 value_10;
    s32 value_11;
    s32 value_12;
    s8 best_unrated;
    s32 value_13;
    s8 count_6;
    s32 *count_7;
    TrainingManager *training_manager_3;
    count_3 = 0;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            training_manager_3 = training_manager;
            if (training_manager_3 != 0) {
                training_manager_3->undo_or_redo_training(person, 0);
            }
            unpack_player_attributes((s8 *)player, (s8 *)person, (s16 *)frame.text_2, (u8 *)&frame.part_b, (u8 *)frame.text, (u8 *)&frame.value);
            first_index = frame.part_b + 2;
            count = 0;
            while (1) {
                *(s32 *)&frame.text[5] = 30;
                total = count_3;
                do {
                    rated_count = 0;
                    value_13 = 255;
                    value_9 = total;
                    rated_count = 0;
                    value_13 = 255;
                    if (first_index < frame.value) {
                        value_12 = first_index;
                        count_7 = &frame.values[value_12];
                        value_11 = (u32)frame.text_2 + value_12 * 3;
                        count_6 = first_index;
                        do {
                            value_10 = *(s16 *)value_11;
                            if (abs(value_10) <= *(s16 *)&frame.text[5]) {
                                total += value_10;
                                rated_count++;
                                *count_7 = 1;
                            } else {
                                *count_7 = 0;
                                if ((s8)value_13 == -1 || value_10 > *(s16 *)((u32)frame.text_2 + (s8)value_13 * 3)) {
                                    value_13 = (u8)count_6;
                                }
                            }
                            best_unrated = value_13;
                            count_6++;
                            count_7++;
                            value_11 += 3;
                        } while (count_6 < frame.value);
                        if (rated_count < 12) {
                            value_9 = total;
                            total = 0;
                        } else {
                            goto L18_l;
                        }
                    }
                    best_unrated = value_13;
                    *(s32 *)&frame.text[5] += 5;
                } while (rated_count < 12);
                total = value_9;
            L18_l:;
                ;
                if (best_unrated > -1) {
                    frame.values[best_unrated] = 1;
                }
                value_4 = count_3;
                if (first_index < frame.value) {
                    value_7 = first_index;
                    count_5 = &frame.values[value_7];
                    value_6 = (u32)frame.text_2 + value_7 * 3;
                    value_4 = count_3;
                    count_4 = first_index;
                    do {
                        if (count_4 != best_unrated) {
                            if (*count_5 == 1) {
                                value_8 = *(s16 *)value_6 += -20 - total / rated_count;
                                if (value_8 < -125) {
                                    *(s16 *)value_6 = -125;
                                } else if (value_8 > 125) {
                                    *(s16 *)value_6 = 125;
                                } else {
                                    *(s16 *)value_6 = value_8;
                                }
                            } else {
                                if (count == 0) {
                                    value_5 = *(s16 *)value_6;
                                    if (value_5 > 0 && player->goalkeeper < 15) {
                                        if (count_4 >= 17 && count_4 <= 18) {
                                            count_3++;
                                            *(s32 *)&frame.text[1] = value_5;
                                            value_4 += (s32)((double)*(s32 *)&frame.text[1] * 1.75);
                                            goto L37_l;
                                        }
                                        count_3++;
                                        value_4 += value_5;
                                        goto L37_l;
                                    }
                                }
                                *count_5 = 1;
                            }
                        L37_l:;
                            ;
                            if (*(s16 *)frame.text_2 < 15 && *(s8 *)(value_6 + 2) == 1) {
                                *(s16 *)value_6 = -120;
                            }
                        }
                        count_4++;
                        count_5++;
                        value_6 += 3;
                    } while (count_4 < frame.value);
                }
                if (first_index < frame.value) {
                    count_2 = first_index;
                    do {
                        if (count_3 <= 1 || value_4 <= 85) {
                            break;
                        }
                        if (frame.values[count_2] != 1) {
                            value_3 = (u32)frame.text_2 + count_2 * 3;
                            *(s16 *)value_3 -= (value_4 - 85) / count_3;
                            if (*(s16 *)value_3 < 0) {
                                *(s16 *)value_3 = 0;
                            }
                        }
                        count_2++;
                    } while (count_2 < frame.value);
                }
                count++;
                if (count >= 2) {
                    break;
                }
                count_3 = 0;
            }
            pack_player_attributes((u8 *)player, (u8 *)person, (u8 *)frame.text_2);
            if (player->goalkeeper >= 15) {
                reflexes_2 = player->reflexes;
                handling = player->handling;
                value_2 = (handling + reflexes_2) / 2;
                reflexes = reflexes_2 - value_2;
                player->handling = handling - value_2;
                player->reflexes = reflexes;
            }
            training_manager_2 = training_manager;
            if (training_manager_2 != 0) {
                training_manager_2->undo_or_redo_training(person, 1);
            }
        }
    }
}
