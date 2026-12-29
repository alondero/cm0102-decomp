#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct Row { s32 at[4]; };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wc_asia_league(s32 group)
{
    s32 value;
    s32 value_2;
    s16 size = get_group_size_wc_asia_league(group);
    s32 count = size;
    s32 teams = allocate(count * 4);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1178);
        return 0;
    }
    for (s32 i = 0; i < count; i++) {
        ((s32 *)teams)[i] = *(s32 *)((s32)this->group_slots + group * 16 + 16 + i * 4);
    }
    s32 fixtures = ((V3c_0 *)(s32)this)->call(group, (u32)&value, (u32)&value_2, 0);
    ((s32 *)this->child_stages)[group] = (s32)(u32)(new fn_0068b100((s32)this, size, teams, 2, (s32)this->competition, fixtures, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, value_2, this->field_51, 4, 0, this->field_d9, -1, 0, 2));
    free_memory(teams);
    free_memory(fixtures);
        if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(wc_asia_league_source, 1200);
        return 0;
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    return 1;
}
