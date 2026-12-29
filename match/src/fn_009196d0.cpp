#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct Row { s32 at[6]; };
#pragma pack(push, 1)
struct Menu247 { u8 p[247]; union { s32 *list; s32 (*rows)[6]; }; s32 *row(s32 i) { return rows[i]; } };
#pragma pack(pop)
SLOT(15, DescribeStage, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wc_europe_league(s32 group, s32 teams, s16 size)
{
    s32 value;
    s32 value_2;
    s32 team_list;
    s32 fixtures = ((DescribeStage *)this)->call(group, (u32)&value_2, (u32)&value, 0);
    if (teams == 0) {
        size = get_group_size_wc_europe_league(group);
        s32 count = size;
        team_list = allocate(count * 4);
        if (team_list == 0) {
            REPORT_ERROR(wc_europe_league_source, 935);
            return 0;
        }
        for (s32 i_2 = 0; i_2 < count; i_2++) {
            ((s32 *)team_list)[i_2] = ((Menu247 *)this)->rows[group + 1][i_2];
        }
    } else {
        if (fixtures != 0) {
            free_memory(fixtures);
        }
        fixtures = 0;
        team_list = teams;
    }
    ((s32 *)this->child_stages)[group] = (s32)(u32)(new fn_0068b100((s32)this, size, team_list, 2, (s32)this->competition, fixtures, value_2, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, group, value, this->field_51, 4, 0, this->field_d9, -1, 0, 2));
    if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(wc_europe_league_source, 963);
        return 0;
    }
    if (teams == 0) {
        free_memory(team_list);
    }
    if (fixtures != 0) {
        free_memory(fixtures);
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    return 1;
}
