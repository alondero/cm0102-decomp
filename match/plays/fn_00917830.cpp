#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void WcConcacafCup::build_semi_group()
{
    s32 whole_frame[266];
    u8 frame[4];
    s32 *third_slot;
    s32 *second_slot;
    s32 *slot;
    s8 stage = *(s8 *)&this->current_stage;
    s8 place_count = 3 - this->host_count;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = stage;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 3;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 1) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 2) = 0;
    *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 3) = 0;
    s8 first_group = stage - 3;
    *(s8 *)*(u8 (*)[8])(s32)&whole_frame[2] = place_count;
    s32 teams = allocate(24);
    s32 i = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1827);
    } else {
        s32 base = first_group;
        slot = (s32 *)teams;
        do {
            s32 entry = ((WcAsiaLeague *)((s32 *)this->stages)[base])->get_team_entry(i);
            i++;
            *slot = *(s32 *)entry;
            slot++;
        } while (i < 2);
        s32 j = 0;
        second_slot = (s32 *)(teams + 8);
        do {
            s32 second_entry = ((WcAsiaLeague *)((s32 *)this->stages)[base + 1])->get_team_entry(j);
            j++;
            *second_slot = *(s32 *)second_entry;
            second_slot++;
        } while (j < 2);
        s32 k = 0;
        third_slot = (s32 *)(teams + 16);
        do {
            s32 third_entry = ((WcAsiaLeague *)((s32 *)this->stages)[base + 2])->get_team_entry(k);
            k++;
            *third_slot = *(s32 *)third_entry;
            third_slot++;
        } while (k < 2);
        s32 next_stage = *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4);
        s32 fixtures = ((V3c_0 *)this)->call(next_stage, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
        League *league = (League *)new fn_0068b100((s32)this, 6, teams, 2, (s32)this->competition, fixtures, whole_frame[4], 3, 1, 10, (u32)whole_frame, (u32)*(u8 (*)[8])(s32)&whole_frame[2], this->year, next_stage, whole_frame[5], 20, 4, 0, 36, -1, 0, 2);
        s32 offset = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) * 4;
        *(s32 *)(this->stages + offset) = (s32)league;
        free_memory(teams);
        free_memory(fixtures);
        if (*(s32 *)(this->stages + offset) == 0) REPORT_ERROR(wc_concacaf_cup_source, 1858);
    }
}
