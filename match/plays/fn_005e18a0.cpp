#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));
SLOT(37, V94_1, void, ());
SLOT(16, V40_2, void, (s32, s32, s8, s32, s32));
struct V0_3 {  virtual void call(s32); };
SLOT(15, V3c_4, s32, (s32, s32, s32, s32));
void before() {}

void Goldcup::create_knockout_round()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 value;
    char *teams;
    s32 value_2;
    s32 unused;
    s32 decider;
    s8 other_group;
    s32 stage;
    s32 team_entry;
    s32 team_entry_2;
    s16 team_index;
    s16 value_3;
    s8 group;
    s32 stage_2;
    s8 value_4;
    s8 value_5;
    s32 unused_2;
    s32 unused_3;
    s32 unused_4;
    team_index = 0;
    decider = (u32)(new fn_0068b100((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)&this->sort_rules, (s32)&this->field_be, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2));
    value_5 = -1;
    do {
        if (value_5 == -1) {
            memcpy((s32 *)*(s32 *)(decider + 177), (s32 *)(this->table + 118), 59);
        } else {
            memcpy((s32 *)(value_5 * 59 + *(s32 *)(decider + 177) + 59), (s32 *)(*(s32 *)(((s32 *)this->stages)[value_5] + 177) + 118), 59);
        }
        value_4 = value_5 + 1;
        *(s32 *)(value_5 * 59 + *(s32 *)(decider + 177) + 68) = 0;
        value_5 = value_4;
    } while (value_4 < 2);
    ((League *)decider)->clear_table(0);
    teams = (char *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(goldcup_source, 779);
        return;
    }
    group = -1;
    while (1) {
        if (group == -1) {
            stage_2 = (s32)this;
        } else {
            stage_2 = ((s32 *)this->stages)[group];
        }
        ((s32 *)teams)[team_index] = *(s32 *)((WcAsiaLeague *)stage_2)->get_team_entry(0);
        value_3 = team_index + 2;
        group++;
        ((s32 *)teams)[(s16)(team_index + 1)] = *(s32 *)((WcAsiaLeague *)stage_2)->get_team_entry(1);
        if (group >= 2) {
            break;
        }
        team_index = value_3;
    }
    ((s32 *)teams)[value_3] = *(s32 *)((WcAsiaLeague *)decider)->get_team_entry(0);
    ((s32 *)teams)[(s16)(team_index + 3)] = *(s32 *)((WcAsiaLeague *)decider)->get_team_entry(1);
    ((V68_0 *)(s32)this)->call(*(s32 *)((WcAsiaLeague *)decider)->get_team_entry(2), -1, 3, 3, 3);
    other_group = -1;
    while (other_group < 2) {
        if (other_group == -1) {
            stage = (s32)this;
        } else {
            stage = ((s32 *)this->stages)[other_group];
        }
        ((V94_1 *)stage)->call();
        team_entry_2 = ((WcAsiaLeague *)stage)->get_team_entry(2);
        if (*(s32 *)team_entry_2 != *(s32 *)((WcAsiaLeague *)decider)->get_team_entry(0)) {
            team_entry = ((WcAsiaLeague *)stage)->get_team_entry(2);
            if (*(s32 *)team_entry != *(s32 *)((WcAsiaLeague *)decider)->get_team_entry(1)) {
                ((V40_2 *)stage)->call(*(s32 *)((WcAsiaLeague *)stage)->get_team_entry(2), -2, other_group, 0, 0);
                goto L29_l;
            }
        }
        *(s8 *)(stage + 190) += 1;
        ((V40_2 *)stage)->call(*(s32 *)((WcAsiaLeague *)stage)->get_team_entry(2), 6, other_group, 0, 0);
    L29_l:;
        ;
        ((V40_2 *)stage)->call(*(s32 *)((WcAsiaLeague *)stage)->get_team_entry(3), -2, other_group, 0, 0);
        other_group++;
    }
    if (decider != 0) {
        ((V0_3 *)decider)->call(1);
    }
    shuffle_pointers(teams, 8);
    value = ((V3c_4 *)(s32)this)->call(2, (u32)&whole_frame[1], (u32)&whole_frame[2], 0);
    value_2 = (u32)(new fn_00522e00((s32)this, 8, (s32)teams, whole_frame[1], (s32)this->competition, value, this->year, 2, 4, whole_frame[2], 20, 0, 0, 0, 0));
    *(s32 *)(this->stages + 8) = value_2;
    free_memory((s32)teams);
    free_memory(value);
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        REPORT_ERROR(goldcup_source, 862);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 2;
}
