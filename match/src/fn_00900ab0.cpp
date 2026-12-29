#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void TurSecondB::create_promotion_league()
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 teams[10];
    TurSecondB *league;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 3;
    *(s8 *)((u8 *)&value + 2) = 0;
    *(s8 *)((u8 *)&value + 3) = 0;
    s8 team_count = 0;
    for (s8 group = -1; group < 4; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (TurSecondB *)((s32 *)this->stages)[group];
        }
        s16 i = 0;
        s8 value_4 = group;
        if (league->team_count > 0) {
            do {
                s32 value_5 = i * 59 + league->table;
                if (*(s8 *)(value_5 + 55) == 1) {
                    if (team_count < 10) {
                        teams[team_count++] = *(s32 *)value_5;
                    } else {
                        REPORT_ERROR(tur_second_b_source, 754);
                        value_4 = group;
                    }
                }
                i++;
            } while (i < league->team_count);
            ;
        }
    }
    s32 rounds = ((V3c_0 *)(s32)this)->call(4, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)(this->stages + 16) = (s32)(u32)(new fn_0068b100((s32)this, 10, (u32)teams, 2, (s32)this->competition, rounds, value_3, this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)&value, this->year, 4, value_2, 20, 1, 0, 3, -1, 0, 2));
    if (*(s32 *)(this->stages + 16) == 0) {
        REPORT_ERROR(tur_second_b_source, 768);
    } else {
        free_memory(rounds);
        this->current_stage = 4;
    }
}
