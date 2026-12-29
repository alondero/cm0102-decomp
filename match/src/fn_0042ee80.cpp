#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void League::create_group_stage_bra_nat_third(s32 group)
{
    League *self = this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *out_entry;
    s32 schedule = ((V3c_0 *)self)->call(group, (u32)&frame__4, (u32)&frame__0, 0);
    s32 entrants = allocate(self->team_count * 4);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_third_source, 1141);
    } else {
        s32 value = (s8)group;
        s32 count = 7;
        out_entry = (s32 *)entrants;
        s32 value_2 = value * 28 + 28;
        do {
            value_2 += 4;
            count--;
            *out_entry = *(s32 *)((s32)self->entry_list + value_2 - 4);
            out_entry++;
        } while (count != 0);
        ((s32 *)self->child_stages)[value] = (s32)new fn_0068b100((s32)self, 7, entrants, 2, (s32)self->competition, schedule, *(s32 *)&frame__4, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, group, *(s32 *)&frame__0, self->field_51, 1, 0, self->field_d9, -1, 0, 2);
        if (((s32 *)self->child_stages)[value] == 0) {
            REPORT_ERROR(bra_nat_third_source, 1159);
        } else {
            free_memory(entrants);
            free_memory(schedule);
            self->current_stage = (Club *)value;
        }
    }
}
