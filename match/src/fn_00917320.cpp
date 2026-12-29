#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
SLOT(15, V3c_1, s32, (s8, s32, s32, s32));

void WcConcacafCup::build_central_groups()
{
    s32 group_index;
    s32 value;
    u8 frame[4];
    s32 value_2;
    s32 winners[3];
    s32 playoff_winners[3];
    s32 *teams;
    s8 first[4] = {1, 2, 3, 0};
    s8 second[4] = {2, 0, 0, 0};
    s8 winner_count = 0;
    s8 runner_count = 0;
    s32 playoff = *(s32 *)(this->stages + 8);
    *(s8 *)&group_index = *(s8 *)&this->current_stage;
    teams = (s32 *)allocate(16);
    if (teams == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1626);
        return;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)(this->entrant_records + i * 6 + 5) == 1 && winner_count < 3) {
            winners[winner_count++] = *(s32 *)(this->entrant_records + i * 6);
        }
    }
    for (s32 j = 0; j < *(s16 *)(playoff + 62); j++) {
        if (*(s8 *)(*(s32 *)(playoff + 167) + j * 6 + 5) == 1 && runner_count < 3) {
            playoff_winners[runner_count++] = *(s32 *)(*(s32 *)(playoff + 167) + j * 6);
        }
    }
    for (s32 k = 25; k < 35; k++) {
        if (((s32 *)this->entrant_list)[k] != 0) {
            *teams = ((s32 *)this->entrant_list)[k];
            ((s32 *)this->entrant_list)[k] = 0;
            break;
        }
    }
    teams[1] = winners[0];
    teams[2] = playoff_winners[0];
    teams[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 fixtures = ((V3c_0 *)(s32)this)->call(group_index, (u32)&value, (u32)&value_2, 0);
    ((s32 *)this->stages)[*(s8 *)&group_index] = (u32)(new fn_0068b100((s32)this, 4, (s32)teams, 2, (s32)this->competition, fixtures, value, 3, 1, 10, (u32)first, (u32)second, this->year, group_index, value_2, 15, 4, 0, 40, -1, 0, 2));
    s32 group = *(s8 *)&group_index;
    if (((s32 *)this->stages)[group] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1688);
        return;
    }
    free_memory(fixtures);
    ((League *)((s32 *)this->stages)[group])->send_group_draw_news();
    for (s32 m = 25; m < 35; m++) {
        if (((s32 *)this->entrant_list)[m] != 0) {
            *teams = ((s32 *)this->entrant_list)[m];
            ((s32 *)this->entrant_list)[m] = 0;
            break;
        }
    }
    teams[1] = winners[1];
    teams[2] = playoff_winners[1];
    teams[3] = ((s32 *)this->entrant_list)[this->team_count];
    s32 second_fixtures = ((V3c_1 *)(s32)this)->call(*(s8 *)&group_index + 1, (u32)&value, (u32)&value_2, 0);
    ((s32 *)this->stages)[group + 1] = (s32)(u32)(new fn_0068b100((s32)this, 4, (s32)teams, 2, (s32)this->competition, second_fixtures, value, 3, 1, 10, (u32)first, (u32)second, this->year, *(s8 *)&group_index + 1, value_2, 15, 4, 0, 40, -1, 0, 2));
    if (((s32 *)this->stages)[group + 1] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1732);
        return;
    }
    free_memory(second_fixtures);
    ((League *)((s32 *)this->stages)[group + 1])->send_group_draw_news();
    for (s32 n = 25; n < 35; n++) {
        if (((s32 *)this->entrant_list)[n] != 0) {
            *teams = ((s32 *)this->entrant_list)[n];
            ((s32 *)this->entrant_list)[n] = 0;
            break;
        }
    }
    teams[1] = winners[2];
    teams[2] = playoff_winners[2];
    teams[3] = *(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
    s32 third_fixtures = ((V3c_1 *)(s32)this)->call(*(s8 *)&group_index + 2, (u32)&value, (u32)&value_2, 0);
    ((s32 *)this->stages)[group + 2] = (u32)(new fn_0068b100((s32)this, 4, (s32)teams, 2, (s32)this->competition, third_fixtures, value, 3, 1, 10, (u32)first, (u32)second, this->year, *(s8 *)&group_index + 2, value_2, 15, 4, 0, 40, -1, 0, 2));
    free_memory((s32)teams);
    free_memory(third_fixtures);
    if (((s32 *)this->stages)[group + 2] == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1779);
        return;
    }
    this->current_stage = group + 2;
    ((League *)((s32 *)this->stages)[group + 2])->send_group_draw_news();
}
