#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage_asia_nations(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 ok;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(asia_nations_source, 719);
        ok = 0;
        return ok;
    }
    s32 team = 0;
    s32 offset = group * 16 + 16;
    do {
        offset = offset + 4;
        ((s32 *)group_teams)[team] = *(s32 *)(offset + (s32)self->entry_list - 4);
        team = team + 1;
    } while (team < 4);
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&value, (u32)&value_2, 0);
    ((s32 *)self->child_stages)[group] = (s32)new fn_0068b100((s32)self, 4, group_teams, 1, (s32)self->competition, fixtures, value, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, group, value_2, self->field_51, 4, 0, self->field_d9, -1, 0, 2);
    free_memory(group_teams);
    free_memory(fixtures);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(asia_nations_source, 741);
        ok = 0;
        return ok;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    ok = 1;
    return ok;
    return ok;
}
