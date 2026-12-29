#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_qualifying_group(s32 group, s32 clubs_in, s16 size)
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 clubs_list;
    s32 *count;
    s32 value_3 = ((V3c_0 *)(s32)this)->call(group, (u32)&value_2, (u32)&value, 0);
    if (clubs_in == 0) {
        size = get_group_size(group);
        s32 left = size;
        clubs_list = allocate(left * 4);
        if (clubs_list == 0) {
            REPORT_ERROR(euro_champ_qual_source, 948);
            result = 0;
            return result;
        }
        if (left > 0) {
            s32 value_4 = group * 24 + 24;
            count = (s32 *)clubs_list;
            for (left = left; left != 0; left--) {
                value_4 += 4;
                *count = *(s32 *)((s32)this->group_slots + value_4 - 4);
                count++;
            }
        }
    } else {
        if (value_3 != 0) {
            free_memory(value_3);
        }
        value_3 = 0;
        clubs_list = clubs_in;
    }
    ((s32 *)this->child_stages)[group] = (s32)(u32)(new fn_0068b100((s32)this, size, clubs_list, 2, (s32)this->competition, value_3, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, value, this->field_51, 4, 0, this->field_d9, -1, 0, 2));
    if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(euro_champ_qual_source, 976);
        result = 0;
        return result;
    }
    if (clubs_in == 0) {
        free_memory(clubs_list);
    }
    if (value_3 != 0) {
        free_memory(value_3);
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    result = 1;
    return result;
    return result;
}
