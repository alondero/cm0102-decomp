#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 League::create_second_group()
{
    League *self = this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *count;
    s32 clubs_list = allocate(16);
    if (clubs_list == 0) {
        REPORT_ERROR(fifa_confed_source, 691);
        result = 0;
        return result;
    }
    s32 value_3 = 0;
    count = (s32 *)clubs_list;
    do {
        value_3 += 8;
        *count = *(s32 *)(value_3 + (s32)self->entry_list - 4);
        count++;
    } while (value_3 < 32);
    s32 value_4 = ((V3c_0 *)self)->call(0, (u32)&value, (u32)&value_2, 0);
    *(s32 *)self->child_stages = (s32)new fn_0068b100((s32)self, 4, clubs_list, 1, (s32)self->competition, value_4, value, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, 0, value_2, self->field_51, 2, 0, self->field_d9, -1, 0, 2);
    free_memory(clubs_list);
    free_memory(value_4);
    s32 value_5 = (s32)self->child_stages;
    if (*(s32 *)value_5 == 0) {
        REPORT_ERROR(fifa_confed_source, 714);
        result = 0;
        return result;
    }
    self->current_stage = 0;
    ((League *)*(s32 *)value_5)->send_group_draw_news();
    result = 1;
    return result;
    return result;
}
