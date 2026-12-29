#include "game.h"
extern "C" s32 g_00adadfc;
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
void before() {}

void WcAsiaLeague::build_intercontinental_playoff()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 value;
    s32 fixtures;
    s32 *teams;
    Cup *stage_object;
    s32 unused;
    s32 found;
    s32 j;
    s32 other_entries;
    s32 other_table;
    s32 other_count;
    s8 *other_status;
    s32 i;
    s32 ties;
    Cup *final_tie;
    s32 count;
    s8 *status_byte;
    value = 0;
    other_table = *(s32 *)(g_00adadfc + WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION * 4);
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1027);
        return;
    }
    final_tie = (Cup *)*(s32 *)(this->stages + 4);
    i = 0;
    count = final_tie->team_count;
    found = 0;
    if (count > 0) {
        ties = (s32)final_tie->entrants;
        status_byte = (s8 *)(ties + 5);
        do {
            if (*status_byte == 1) {
                found = 1;
                *teams = *(s32 *)(ties + i * 6);
                goto L8_l;
            }
            i++;
            status_byte += 6;
        } while (i < count);
        found = 0;
    }
L8_l:;
    ;
    j = 0;
    other_count = *(s16 *)(other_table + 62);
    if (other_count > 0) {
        other_entries = *(s32 *)(other_table + 177);
        other_status = (s8 *)(other_entries + 55);
        do {
            if (*other_status == 1) {
                found++;
                teams[found - 1] = *(s32 *)(other_entries + j * 59);
                break;
            }
            j++;
            other_status += 59;
        } while (j < other_count);
    }
    if (found != 2) {
        REPORT_ERROR(wc_oceania_league_source, 1055);
        free_memory((s32)teams);
        return;
    }
    fixtures = ((V3c_0 *)this)->call(*(s8 *)&this->current_stage, (u32)&whole_frame[2], (u32)&whole_frame[1], 0);
    value = 0;
    stage_object = (Cup *)new fn_00522e00((s32)this, 2, (s32)teams, whole_frame[2], (s32)this->competition, fixtures, this->year, *(s8 *)&this->current_stage, 4, whole_frame[1], 20, 0, 0, 0, 0);
    ((s32 *)this->stages)[this->current_stage] = (s32)stage_object;
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = (Cup *)((s32 *)this->stages)[this->current_stage];
    if (cup == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1073);
        return;
    }
    cup->advance_to_round(0);
}
