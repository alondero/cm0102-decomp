#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void HolCup::create_first_knockout_round()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 *top_teams;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 *pointer;
    s32 *count;
    s32 *count_2;
    top_teams = (s32 *)allocate(184);
    s32 value_4 = 0;
    if (top_teams == 0) {
        REPORT_ERROR(hol_cup_source, 697);
        return;
    }
    s32 pairs = allocate(184);
    if (pairs == 0) {
        REPORT_ERROR(hol_cup_source, 705);
        return;
    }
    count_2 = top_teams + 1;
    *top_teams = *(s32 *)this->field_b1;
    do {
        s32 team_entry = ((WcAsiaLeague *)*(s32 *)(this->stages + value_4))->get_team_entry(0);
        value_4 += 4;
        *count_2 = *(s32 *)team_entry;
        count_2++;
    } while (value_4 < 76);
    count = top_teams + 21;
    s32 count_3 = 21;
    top_teams[20] = *(s32 *)(this->field_b1 + 59);
    for (s32 i = 0; i < 76; i += 4) {
        WcAsiaLeague *value_5 = (WcAsiaLeague *)*(s32 *)(this->stages + i);
        if (value_5->team_count == 4) {
            count_3++;
            *count = *(s32 *)value_5->get_team_entry(1);
            count++;
        }
    }
    s8 result = random_below(20);
    s32 value_6 = (s32)&top_teams[result];
    top_teams[count_3] = top_teams[result];
    *(s32 *)value_6 = ((s32 *)this->entrant_clubs)[this->entrant_count - 7];
    pointer = (s32 *)pairs;
    for (s32 left = 20; left != 0; left--) {
        s16 result_2 = random_below(20);
        s32 count_4 = random_below(20) + 20;
        if (top_teams[result_2] == 0) {
            do {
                result_2++;
                if (result_2 > 19) {
                    result_2 = 0;
                }
            } while (top_teams[result_2] == 0);
        }
        if (top_teams[(s16)count_4] == 0) {
            do {
                count_4++;
                if ((s16)count_4 > 39) {
                    count_4 = 20;
                }
            } while (top_teams[(s16)count_4] == 0);
        }
        if (random_below(2) != 0) {
            value = (s32)&top_teams[result_2];
            *pointer = top_teams[result_2];
            s32 value_7 = (s16)count_4;
            value_3 = top_teams[value_7];
            value_2 = (s32)&top_teams[value_7];
        } else {
            s32 value_8 = (s16)count_4;
            value_2 = (s32)&top_teams[value_8];
            *pointer = top_teams[value_8];
            value_3 = top_teams[result_2];
            value = (s32)&top_teams[result_2];
        }
        pointer[1] = value_3;
        *(s32 *)value_2 = 0;
        *(s32 *)value = 0;
        pointer += 2;
    }
    s32 entrant_count = this->entrant_count;
    s32 count_5 = entrant_count - 6;
    if (count_5 < entrant_count) {
        s32 value_9 = pairs + count_3 * 4 + 4;
        do {
            s32 value_10 = value_9 + 4;
            *(s32 *)value_9 = ((s32 *)this->entrant_clubs)[count_5++];
            value_9 = value_10;
        } while (count_5 < this->entrant_count);
    }
    s32 value_11 = ((V3c_0 *)this)->call(19, (u32)&whole_frame[2], (u32)&whole_frame[1], 0);
    Cup *value_12 = (Cup *)new fn_00522e00((s32)this, 46, pairs, whole_frame[2], (s32)this->competition, value_11, this->year, 19, 1, whole_frame[1], 20, 0, 0, 0, 0);
    *(s32 *)(this->stages + 76) = (s32)value_12;
    free_memory(pairs);
    free_memory((s32)top_teams);
    free_memory(value_11);
    cup = (Cup *)*(s32 *)(this->stages + 76);
    if (cup == 0) {
        REPORT_ERROR(hol_cup_source, 782);
        return;
    }
    cup->draw_round(0);
}
