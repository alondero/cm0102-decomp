#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_olympic_group(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *out_entry;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(olympics_source, 709);
        result = 0;
        return result;
    }
    s32 left = 4;
    s32 value_3 = group * 16 + 16;
    out_entry = (s32 *)group_teams;
    do {
        value_3 += 4;
        left--;
        *out_entry = *(s32 *)(value_3 + (s32)self->entry_list - 4);
        out_entry++;
    } while (left != 0);
    s32 rounds = ((V3c_0 *)self)->call(group, (u32)&value, (u32)&value_2, 0);
    ((s32 *)self->child_stages)[group] = (s32)new fn_0068b100((s32)self, 4, group_teams, 1, (s32)self->competition, rounds, value, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, group, value_2, self->field_51, 4, 0, self->field_d9, -1, 0, 2);
    free_memory(group_teams);
    free_memory(rounds);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(olympics_source, 732);
        result = 0;
        return result;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    return 1;
}
