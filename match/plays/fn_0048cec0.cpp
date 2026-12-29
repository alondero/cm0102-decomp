#include "game.h"
SLOT(4, V10_0, s8, (s32, s32));

Comp *Comp::find_current_stage()
{
    u8 whole_frame[1024];
    Comp *stage;
    s32 stage_index;
    s32 found_index;
    s32 value;
    s32 group_id;
    s32 count;
    Comp *stage_2;
    s32 value_2;
    s32 last_group_id;
    s32 count_2;
    Comp *stage_3;
    s32 last_stage_index;
    stage_index = -1;
    if (this->last_stage_index >= -1) {
        do {
            last_stage_index = this->last_stage_index;
            if (stage_index >= -1 && stage_index <= last_stage_index) {
                if (stage_index == -1) {
                    stage = this;
                } else {
                    stage = (Comp *)((s32 *)this->stages)[stage_index];
                }
            } else {
                stage = 0;
                REPORT_ERROR(comp_source, 878);
            }
            if (((V10_0 *)stage)->call(0, 1) == 0) {
                if (stage == 0) {
                    break;
                }
                if (stage->stage_kind == 1 && stage->field_ab == 0 && stage_index > -1) {
                    found_index = stage_index - 1;
                    if (found_index < -1 || found_index > this->last_stage_index) {
                        REPORT_ERROR(comp_source, 878);
                        stage_2 = 0;
                    } else if (found_index == -1) {
                        stage_2 = this;
                    } else {
                        stage_2 = (Comp *)((s32 *)this->stages)[found_index];
                    }
                    group_id = get_stage_group_name_id(stage_2->competition_name_id);
                    if (group_id > -1) {
                        value = -1;
                        if (found_index > -1) {
                            count = found_index - 1;
                            do {
                                if (get_stage_group_name_id(((Comp *)get_stage(count))->competition_name_id) != group_id) {
                                    break;
                                }
                                found_index--;
                                count--;
                            } while (found_index > -1);
                        } else {
                            goto L45_l;
                        }
                    }
                    value = -1;
                L45_l:;
                    ;
                    if (found_index < value || found_index > this->last_stage_index) {
                        REPORT_ERROR(comp_source, 878);
                        return this;
                    }
                    goto L24_l;
                }
                goto L26_l;
            }
            stage_index++;
        } while (stage_index <= this->last_stage_index);
    }
    found_index = this->last_stage_index;
    if (found_index < -1) {
        REPORT_ERROR(comp_source, 878);
        stage_3 = 0;
    } else if (found_index == -1) {
        stage_3 = this;
    } else {
        stage_3 = (Comp *)((s32 *)this->stages)[found_index];
    }
    last_group_id = get_stage_group_name_id(stage_3->competition_name_id);
    if (last_group_id > -1) {
        value_2 = -1;
        if (found_index > -1) {
            count_2 = found_index - 1;
            do {
                if (get_stage_group_name_id(((Comp *)get_stage(count_2))->competition_name_id) != last_group_id) {
                    break;
                }
                found_index--;
                count_2--;
            } while (found_index > -1);
        } else {
            goto L22_l;
        }
    }
    value_2 = -1;
L22_l:;
    ;
    if (found_index < value_2 || found_index > this->last_stage_index) {
        REPORT_ERROR(comp_source, 878);
        return this;
    }
L24_l:;
    ;
    if (found_index == -1) {
        stage = this;
    } else {
        stage = (Comp *)((s32 *)this->stages)[found_index];
    }
L26_l:;
    ;
    if (stage == 0) {
        return this;
    }
    return stage;
}
