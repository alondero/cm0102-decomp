#include "game.h"
extern "C" u8 g_00ae28f0[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_knockout_stage()
{
    u8 frame__8[4];
    s32 frame__4;
    s32 frame__0;
    Cup *cup;
    s32 *teams;
    ((RusCup2 *)((s32 *)*(s32 *)*(s32 *)g_00ae28f0)[this->field_50])->clear_club_flags(0);
    teams = (s32 *)allocate(64);
    if (teams == 0) {
        REPORT_ERROR(world_cup_source, 928);
        return;
    }
    *teams = *(s32 *)get_team_entry(0);
    teams[1] = *(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1);
    teams[2] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 8))->get_team_entry(0);
    teams[3] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 4))->get_team_entry(1);
    teams[4] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 12))->get_team_entry(0);
    teams[5] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 16))->get_team_entry(1);
    teams[6] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 24))->get_team_entry(0);
    teams[7] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 20))->get_team_entry(1);
    teams[8] = *(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(0);
    teams[9] = *(s32 *)get_team_entry(1);
    teams[10] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 4))->get_team_entry(0);
    teams[11] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 8))->get_team_entry(1);
    teams[12] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 16))->get_team_entry(0);
    teams[13] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 12))->get_team_entry(1);
    teams[14] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 20))->get_team_entry(0);
    teams[15] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 24))->get_team_entry(1);
    s32 fixtures = ((V3c_0 *)(s32)this)->call(7, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 28) = (s32)(u32)(new fn_00522e00((s32)this, 16, (s32)teams, frame__0, (s32)this->competition, fixtures, this->year, 7, 4, frame__4, 20, 1, 0, 0, 0));
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = (Cup *)*(s32 *)(this->stages + 28);
    if (cup == 0) {
        REPORT_ERROR(world_cup_source, 964);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 7;
}
