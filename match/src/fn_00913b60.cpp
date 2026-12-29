#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_third_round()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 *teams;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_asia_league_source, 1362);
        return;
    }
    if (this->host_count == 0) {
        *teams = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 36))->get_team_entry(2);
        teams[1] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 40))->get_team_entry(2);
    } else {
        *teams = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 36))->get_team_entry(1);
        teams[1] = *(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 40))->get_team_entry(1);
    }
    s32 fixtures = ((V3c_0 *)(s32)this)->call(11, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 44) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)teams, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 11, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = (Cup *)*(s32 *)(this->stages + 44);
    if (cup == 0) {
        REPORT_ERROR(wc_asia_league_source, 1394);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 11;
}
