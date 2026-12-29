#include "game.h"
extern "C" s32 abs(s32);

u8 MatchEng::is_crossing_position(MatchPl *player, s8 value, s8 value_2)
{
    float distance;
    s32 value_3;
    s8 column;
    s32 value_4;
    s8 pitch_row;
    s8 pitch_row_2;
    s8 direction;
    direction = player->get_team_index();
    if (direction == 0) {
        if (value >= 2 && value <= 6 && value_2 >= 10) {
            pitch_row_2 = value_2;
            if (value_2 <= 11) {
                goto L11_l;
            }
        }
    } else {
        if (value >= 2 && value <= 6 && value_2 >= 0 && value_2 <= 1) {
            pitch_row_2 = value_2;
            goto L11_l;
        }
    }
    return 0;
L11_l:;
    ;
    column = player->pitch_column;
    if (column != 4) {
        if (direction == 0) {
            if (column < 6 && column > 2 && pitch_row_2 < player->pitch_row) {
                return 0;
            }
            pitch_row = player->pitch_row;
            if (pitch_row < 9) {
                return 0;
            }
        } else {
            if (column < 6 && column > 2 && pitch_row_2 > player->pitch_row) {
                return 0;
            }
            pitch_row = player->pitch_row;
            if (pitch_row > 2) {
                return 0;
            }
        }
        if (value > 2 && value < 6 && abs(column - value) > 1) {
            value_3 = abs(value - column);
            value_4 = abs(value_2 - pitch_row);
            if ((s8)value_3 >= 0 && (s8)value_3 <= 8 && (s8)value_4 >= 0 && (s8)value_4 <= 11) {
                distance = *(float *)((u32)distance_table + ((s8)value_4 * 36 + (s8)value_3 * 4));
            } else {
                distance = 1000.0f;
            }
            if (distance > 1.5) {
                return 1;
            }
        }
    }
    return 0;
}
