#include "game.h"

s8 KorSuperCup2::choose_winner(s32 club_id, s32 match)
{
    if (*(s8 *)(match + 67) != *(s8 *)(match + 68)) {
        if (club_id == *(s32 *)(match + 28) && *(s8 *)(match + 67) > *(s8 *)(match + 68) || club_id == *(s32 *)(match + 32) && *(s8 *)(match + 67) < *(s8 *)(match + 68)) {
            return this->points_for_win;
        }
    } else {
        if ((this->field_ab & 2) != 0 && *(s8 *)(match + 71) != *(s8 *)(match + 72)) {
            if (club_id == *(s32 *)(match + 28) && *(s8 *)(match + 71) > *(s8 *)(match + 72) || club_id == *(s32 *)(match + 32) && *(s8 *)(match + 71) < *(s8 *)(match + 72)) {
                return 2;
            }
        } else {
            if ((this->field_ab & 33) == 0 || *(s8 *)(match + 73) == *(s8 *)(match + 74) || club_id == *(s32 *)(match + 28) && *(s8 *)(match + 73) > *(s8 *)(match + 74) || club_id == *(s32 *)(match + 32) && *(s8 *)(match + 73) < *(s8 *)(match + 74)) {
                return this->points_for_draw;
            }
        }
    }
    return 0;
}
