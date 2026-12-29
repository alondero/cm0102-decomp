#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void SweSecond::build_second_winner_playoff()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 values[6];
    SweSecond *league;
    for (s16 group = -1; group < 5; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (SweSecond *)((s32 *)this->stages)[group];
        }
        for (s16 i = 0; i < league->team_count; i++) {
            if (*(s8 *)(i * 59 + league->table + 55) == 1) {
                values[group + 1] = *(s32 *)(league->table + i * 59);
                break;
            }
        }
    }
    s32 fixtures = ((V3c_0 *)(s32)this)->call(5, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 20) = (s32)(u32)(new fn_00522e00((s32)this, 6, (u32)values, value_2, (s32)this->competition, fixtures, this->year, 5, 1, value, 20, 0, 0, 0, 0));
    if (*(s32 *)(this->stages + 20) == 0) {
        REPORT_ERROR(swe_second_source, 736);
    } else {
        free_memory(fixtures);
        ((Cup *)*(s32 *)(this->stages + 20))->draw_round(0);
        this->current_stage = 5;
    }
}
