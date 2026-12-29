#include "game.h"

void League::add_head_to_head(s32 table, s32 row, s32 opponent_slot, s8 goals_for, s8 goals_against)
{
    if (row >= 0) {
        if (opponent_slot >= 0) {
            *(s8 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 4) += 1;
            if (goals_for > goals_against) {
                *(s8 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 5) += 1;
                *(s16 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 12) += this->points_for_win;
            } else {
                if (goals_for == goals_against) {
                    *(s8 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 6) += 1;
                    *(s16 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 12) += this->points_for_draw;
                } else {
                    *(s8 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 7) += 1;
                }
            }
            *(s16 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 8) += goals_for;
            *(s16 *)(opponent_slot * 14 + *(s32 *)(table + row * 59 + 5) + 10) += goals_against;
            return;
        }
    }
}
