#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_world_club_champ()
{
    League *self = this;
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 result;
    s32 *second_slot;
    s32 *slot;
    s32 teams = allocate(16);
    if (teams == 0) {
        REPORT_ERROR(world_club_champ_source, 770);
        result = 0;
        return result;
    }
    s32 offset = 0;
    slot = (s32 *)teams;
    do {
        offset += 12;
        *slot = *(s32 *)(offset + (s32)self->entry_list - 8);
        slot++;
    } while (offset < 48);
    s32 fixtures = ((V3c_0 *)self)->call(0, (u32)&value, (u32)&value_2, 0);
    *(s32 *)self->child_stages = (s32)new fn_0068b100((s32)self, 4, teams, 1, (s32)self->competition, fixtures, value, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, 0, value_2, self->field_51, 2, 0, self->field_d9, -1, 0, 2);
    free_memory(fixtures);
    if (*(s32 *)self->child_stages == 0) {
        REPORT_ERROR(world_club_champ_source, 792);
        result = 0;
        return result;
    }
    self->current_stage = 0;
    ((League *)*(s32 *)self->child_stages)->send_group_draw_news();
    s32 second_offset = 0;
    second_slot = (s32 *)teams;
    do {
        second_offset += 12;
        *second_slot = *(s32 *)(second_offset + (s32)self->entry_list - 4);
        second_slot++;
    } while (second_offset < 48);
    s32 second_fixtures = ((V3c_0 *)self)->call(1, (u32)&value, (u32)&value_2, 0);
    *(s32 *)((s32)self->child_stages + 4) = (s32)new fn_0068b100((s32)self, 4, teams, 1, (s32)self->competition, second_fixtures, value, self->points_for_win, self->points_for_draw, self->field_c4, (s32)&self->sort_rules, (s32)&self->field_be, self->year, 1, value_2, self->field_51, 2, 0, self->field_d9, -1, 0, 2);
    free_memory(second_fixtures);
    if (*(s32 *)((s32)self->child_stages + 4) == 0) {
        REPORT_ERROR(world_club_champ_source, 818);
        result = 0;
        return result;
    }
    self->current_stage = (Club *)1;
    ((League *)*(s32 *)((s32)self->child_stages + 4))->send_group_draw_news();
    free_memory(teams);
    result = 1;
    return result;
    return result;
}
