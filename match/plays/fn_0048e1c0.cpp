#include "game.h"

s16 Comp::collect_entered_clubs(s32 out_list, s32 value)
{
    u8 whole_frame[512];
    s16 result;
    s16 count;
    s32 clubs_found;
    s8 stage_index;
    s32 value_2;
    Comp *stage;
    s16 count_2;
    Club *value_3;
    s16 i;
    s16 team_index;
    Club *value_4;
    s16 index;
    count = 0;
    result = 0;
    clubs_found = allocate(800);
    if (clubs_found == 0) {
        REPORT_ERROR(comp_source, 1665);
        *(s32 *)out_list = 0;
        return 0;
    }
    stage_index = -1;
    value_2 = 255;
    if (this->last_stage_index >= -1) {
        do {
            if (stage_index == -1) {
                stage = this;
            } else {
                stage = (Comp *)((s32 *)this->stages)[stage_index];
            }
            if (stage->stage_kind == 2) {
                team_index = 0;
                if (stage->team_count > 0) {
                    do {
                        value_4 = (Club *)*(s32 *)(team_index * 59 + stage->table);
                        if (value_4 != 0) {
                            for (index = 0; index < count; index++) {
                                if (((s32 *)clubs_found)[index] == (s32)value_4) {
                                    goto L15_l;
                                }
                            }
                            if (count < 200) {
                                ((s32 *)clubs_found)[count++] = (s32)value_4;
                            }
                        }
                    L15_l:;
                        ;
                        team_index++;
                    } while (team_index < stage->team_count);
                } else {
                    goto L26_l;
                }
            } else {
                count_2 = 0;
                if (stage->team_count > 0) {
                    do {
                        value_3 = (Club *)*(s32 *)(stage->matches_per_team + count_2 * 6);
                        if (value_3 != 0) {
                            for (i = 0; i < count; i++) {
                                if (((s32 *)clubs_found)[i] == (s32)value_3) {
                                    goto L24_l;
                                }
                            }
                            if (count < 200) {
                                ((s32 *)clubs_found)[count++] = (s32)value_3;
                            }
                        }
                    L24_l:;
                        ;
                        count_2++;
                    } while (count_2 < stage->team_count);
                } else {
                    goto L26_l;
                }
            }
            stage_index = value_2;
        L26_l:;
            ;
            stage_index++;
            value_2 = (u8)stage_index;
        } while (stage_index <= this->last_stage_index);
        result = count;
    }
    *(s32 *)out_list = clubs_found;
    return result;
}
