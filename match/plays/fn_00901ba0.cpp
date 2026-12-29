#include "game.h"

s32 TurkeyAwards::store_final_positions()
{
    s32 league;
    s8 group = -1;
    do {
        if (group == -1) {
            league = (s32)this;
        } else {
            league = ((s32 *)this->stages)[group];
        }
        s8 place = 0;
        s32 offset = 0;
        do {
            place = place + 1;
            s32 next_offset = offset + 59;
            *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + offset) + 91) = this->competition;
            *(s8 *)(*(s32 *)(*(s32 *)(league + 177) + next_offset - 59) + 95) = place;
            offset = next_offset;
        } while (place < 2);
        group = group + 1;
    } while (group < 4);
    s32 list_offset = 20;
    s32 remaining = 5;
    do {
        s32 division = *(s32 *)(this->stages + list_offset);
        s8 i = 0;
        if (*(s16 *)(division + 62) > 0) {
            do {
                s32 row = i * 59;
                *(s32 *)(*(s32 *)(*(s32 *)(division + 177) + row) + 91) = this->competition;
                *(s8 *)(*(s32 *)(*(s32 *)(division + 177) + row) + 95) = i++ + 3;
            } while (i < *(s16 *)(division + 62));
        }
        list_offset = list_offset + 4;
        remaining = remaining - 1;
    } while (remaining != 0);
    return remaining;
}
