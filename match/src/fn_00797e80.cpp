#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 League::create_single_group()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(oceania_club_champ_source, 662);
        return 0;
    }
    s32 i = 0;
    do {
        ((s32 *)group_teams)[i++] = ((s32 *)this->entry_list)[i + 4];
    } while (i < 4);
    s32 rounds = ((V3c_0 *)(s32)this)->call(0, (u32)&value, (u32)&value_2, 0);
    *(s32 *)this->child_stages = (s32)(u32)(new fn_0068b100((s32)this, 4, group_teams, 1, (s32)this->competition, rounds, value, this->points_for_win, this->points_for_draw, this->field_c4, (s32)&this->sort_rules, (s32)&this->field_be, this->year, 0, value_2, this->field_51, 2, 0, this->field_d9, -1, 0, 2));
    free_memory(group_teams);
    free_memory(rounds);
    s32 stages = (s32)this->child_stages;
    if (*(s32 *)stages == 0) {
        REPORT_ERROR(oceania_club_champ_source, 685);
        return 0;
    }
    this->current_stage = 0;
    ((League *)*(s32 *)stages)->send_group_draw_news();
    s32 result = 1;
    return result;
    return result;
}
