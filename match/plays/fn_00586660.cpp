#include "game.h"

s16 Comp::list_entrants(s32 out_list, s8 filter)
{
    u8 whole_frame[512];
    s32 list;
    s16 count = 0;
    s16 result = 0;
    s16 result_2 = 0;
    s16 result_3 = 0;
    if (filter == 1) {
        list = allocate(284);
        if (list == 0) {
            REPORT_ERROR(european_cup_source, 1973);
            *(s32 *)out_list = 0;
            return 0;
        }
        if (this->entry_count > 0) {
            do {
                s32 value = this->entry_records + count * 6;
                s32 value_2 = *(s32 *)value;
                if (*(s32 *)(value_2 + 475) == *(s32 *)this->competition && *(s8 *)(value + 4) != 7) {
                    ((s32 *)list)[result_3++] = value_2;
                }
                count++;
            } while (count < this->entry_count);
            *(s32 *)out_list = list;
            return result_3;
        }
    } else {
        if (filter == 2) {
            list = allocate(284);
            if (list == 0) {
                REPORT_ERROR(european_cup_source, 1999);
                *(s32 *)out_list = 0;
                return 0;
            }
            s16 count_2 = 0;
            if (this->entry_count > 0) {
                do {
                    s32 value_3 = *(s32 *)(this->entry_records + count_2 * 6);
                    if (*(s32 *)(value_3 + 475) == *(s32 *)this->competition) {
                        ((s32 *)list)[result_2++] = value_3;
                    }
                    count_2++;
                } while (count_2 < this->entry_count);
                *(s32 *)out_list = list;
                return result_2;
            }
        } else {
            if (filter == 3 && this->last_stage_index == 11) {
                list = allocate(284);
                if (list == 0) {
                    REPORT_ERROR(european_cup_source, 2025);
                    *(s32 *)out_list = 0;
                    return 0;
                }
                s16 count_3 = 0;
                if (this->entry_count > 0) {
                    do {
                        s32 value_4 = *(s32 *)(this->entry_records + count_3 * 6);
                        if (*(s32 *)(value_4 + 475) == *(s32 *)this->competition) {
                            ((s32 *)list)[result++] = value_4;
                        }
                        count_3++;
                    } while (count_3 < this->entry_count);
                }
            } else {
                return collect_entered_clubs(out_list, 0);
            }
        }
    }
    *(s32 *)out_list = list;
    return result;
}
