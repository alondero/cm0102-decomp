#include "game.h"

s16 UefaCup::list_entrants(s32 out_list, s8 stage)
{
    char unused[256];
    char unused_2[256];
    s16 count;
    s32 list;
    s16 i;
    s32 club;
    s16 capacity;
    s32 unused_3;
    s16 round;
    s16 tie;
    s16 away_index;
    s32 unused_4;
    s16 home_index;
    capacity = this->team_count;
    count = 0;
    list = allocate(capacity * 4);
    if (list == 0) {
        REPORT_ERROR(uefa_cup_source, 726);
        *(s32 *)out_list = 0;
        return 0;
    }
    if (stage == 1) {
        round = this->field_3c - 8;
    } else if (stage == 2) {
        round = this->field_3c - 7;
    } else {
        if (stage != 3) {
            goto L16_l;
        }
        round = this->field_3c - 4;
    }
    if (round > -1) {
        tie = 0;
        if (*(s16 *)(this->field_a3 + round * 104 + 26) > 0) {
            do {
                home_index = *(s16 *)(((s32 *)this->rounds)[round] + tie * 53);
                if (home_index != -1) {
                    ((s32 *)list)[count++] = *(s32 *)((s32)this->entrants + home_index * 6);
                }
                away_index = *(s16 *)(((s32 *)this->rounds)[round] + tie * 53 + 2);
                if (away_index != -1) {
                    ((s32 *)list)[count++] = *(s32 *)((s32)this->entrants + away_index * 6);
                }
                tie++;
            } while (tie < *(s16 *)(this->field_a3 + round * 104 + 26));
        }
        goto L21_l;
    }
L16_l:;
    ;
    for (i = 0; i < this->team_count; i++) {
        club = *(s32 *)((s32)this->entrants + i * 6);
        if (club != 0 && count < capacity) {
            ((s32 *)list)[count++] = club;
        }
    }
L21_l:;
    ;
    *(s32 *)out_list = list;
    return count;
}
