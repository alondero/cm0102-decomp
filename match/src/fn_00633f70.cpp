#include "game.h"

s16 IntertotoCup::list_entrants(s32 out_list, s8 only_remaining)
{
    char unused[256];
    char unused_2[256];
    s16 team_count = this->team_count;
    s16 result = 0;
    s32 allocate_2 = allocate(team_count * 4);
    if (allocate_2 == 0) {
        REPORT_ERROR(intertoto_cup_source, 763);
        *(s32 *)out_list = 0;
        return 0;
    }
    if (only_remaining != 0) {
        for (s16 i = 0; i < this->team_count; i++) {
            s32 value = this->field_a7 + i * 6;
            s8 value_2 = *(s8 *)(value + 5);
            if (value_2 == 1 || value_2 == 0) {
                s32 value_3 = *(s32 *)value;
                if (value_3 != 0 && result < team_count) {
                    ((s32 *)allocate_2)[result++] = value_3;
                }
            }
        }
    } else {
        for (s16 j = 0; j < this->team_count; j++) {
            s32 value_4 = *(s32 *)(this->field_a7 + j * 6);
            if (value_4 != 0 && result < team_count) {
                ((s32 *)allocate_2)[result++] = value_4;
            }
        }
    }
    *(s32 *)out_list = allocate_2;
    return result;
}
