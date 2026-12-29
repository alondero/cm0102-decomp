#include "game.h"
#pragma pack(1)
// Emulator: differs, but only with random numbers outside 0..2, which index past the nine places

void MatchEng::build_pitch_snapshot(s32 snapshot)
{
    struct Frame {
        u8 unused[4];
        char text[12];
        u8 unused_2[1040];
    } frame;
    s8 result;
    s8 result_2;
    s8 *ball_carrier;
    MatchPl *ball_carrier_2;
    s8 value;
    s8 result_3;
    s8 result_4;
    s8 *ball_carrier_3;
    MatchPl *ball_carrier_4;
    s8 *pointer;
    s32 square_index = 0;
    if (snapshot == 0) {
        REPORT_ERROR(match_eng_source, 0x4383);
    }
    pointer = (s8 *)(snapshot + 7);
    *(s8 *)snapshot = this->ball_column;
    *(s8 *)(snapshot + 1) = this->ball_row;
    for (s32 left = 2; left != 0; left--) {
        s32 count = 11;
        do {
            *pointer = 0;
            pointer += 6;
            count--;
        } while (count != 0);
    }
    s8 column = 0;
    while (1) {
        s8 row = 0;
        s32 value_2 = square_index;
        do {
            s8 value_3 = column * 27 / 9 + 1;
            s8 value_4 = value_2 / 12 + 1;
            *(s32 *)frame.text = 0;
            s32 square = (s32)this + square_index * 90 + column * 12 * 90 + 0x215e;
            *(s32 *)&frame.text[4] = 0;
            frame.text[8] = 0;
            s8 first_team = random_below(2);
            s8 count_2 = 0;
            if (*(s8 *)(square + first_team + 88) > 0) {
                value = value_3;
                do {
                    s32 value_5 = first_team * 11;
                    ball_carrier_3 = (s8 *)*(s32 *)(square + count_2 * 4 + value_5 * 4);
                    s8 value_6 = ball_carrier_3[25];
                    if (value_6 < 0) {
                        REPORT_ERROR(match_eng_source, 0x43a7);
                    } else if ((s32)ball_carrier_3 == (s32)this->ball_carrier) {
                        s32 value_7 = snapshot + value_6 * 6 + value_5 * 6;
                        *(s8 *)(value_7 + 2) = value;
                        *(s8 *)(value_7 + 3) = value_4;
                        *(s8 *)(value_7 + 4) = *ball_carrier_3;
                        *(s16 *)(value_7 + 5) = ((MatchScreens *)ball_carrier_3)->get_player_flags();
                        *(s8 *)(value_7 + 7) = 1;
                        frame.text[4] = 1;
                    } else {
                        s16 count_3 = 0;
                        do {
                            result_3 = random_below(3);
                            result_4 = random_below(3);
                            count_3++;
                            ball_carrier_4 = this->ball_carrier;
                        } while (ball_carrier_4 != 0 && ball_carrier_4->pitch_column == column && ball_carrier_4->pitch_row == row && result_3 == 1 && result_4 == result_3 || *(s8 *)((u32)frame.text + result_4 + result_3 * 3) > count_3 / 50);
                        s32 value_8 = snapshot + value_6 * 6 + value_5 * 6;
                        *(s8 *)(value_8 + 2) = result_3 + value_3 - 1;
                        *(s8 *)(value_8 + 3) = result_4 + value_4 - 1;
                        *(s8 *)(value_8 + 4) = *ball_carrier_3;
                        *(s16 *)(value_8 + 5) = ((MatchScreens *)ball_carrier_3)->get_player_flags();
                        *(s8 *)(value_8 + 7) = 1;
                        *(s8 *)((u32)frame.text + result_4 + result_3 * 3) = 1;
                        value = value_3;
                    }
                    count_2++;
                } while (count_2 < *(s8 *)(square + first_team + 88));
            } else {
                value = value_3;
            }
            for (s8 i = 0; i < *(s8 *)(square + (first_team == 0) + 88); i++) {
                s32 value_9 = first_team == 0 ? 11 : 0;
                ball_carrier = (s8 *)*(s32 *)(square + i * 4 + value_9 * 4);
                s8 value_10 = ball_carrier[25];
                if (value_10 < 0) {
                    REPORT_ERROR(match_eng_source, 0x43d0);
                } else if ((s32)ball_carrier == (s32)this->ball_carrier) {
                    s32 value_11 = snapshot + value_10 * 6 + value_9 * 6;
                    *(s8 *)(value_11 + 2) = value;
                    *(s8 *)(value_11 + 3) = value_4;
                    *(s8 *)(value_11 + 4) = *ball_carrier;
                    *(s16 *)(value_11 + 5) = ((MatchScreens *)ball_carrier)->get_player_flags();
                    *(s8 *)(value_11 + 7) = 1;
                    frame.text[4] = 1;
                } else {
                    s16 count_4 = 0;
                    do {
                        result = random_below(3);
                        result_2 = random_below(3);
                        count_4++;
                        ball_carrier_2 = this->ball_carrier;
                    } while (ball_carrier_2 != 0 && ball_carrier_2->pitch_column == column && ball_carrier_2->pitch_row == row && result == 1 && result_2 == result || *(s8 *)((u32)frame.text + result_2 + result * 3) > count_4 / 50);
                    s32 value_12 = snapshot + value_10 * 6 + value_9 * 6;
                    *(s8 *)(value_12 + 2) = result + value_3 - 1;
                    *(s8 *)(value_12 + 3) = result_2 + value_4 - 1;
                    *(s8 *)(value_12 + 4) = *ball_carrier;
                    *(s16 *)(value_12 + 5) = ((MatchScreens *)ball_carrier)->get_player_flags();
                    *(s8 *)(value_12 + 7) = 1;
                    *(s8 *)((u32)frame.text + result_2 + result * 3) = 1;
                    value = value_3;
                }
            }
            row++;
            square_index++;
            value_2 += 36;
        } while (row < 12);
        column++;
        if (column >= 9) {
            break;
        }
        square_index = 0;
    }
}
