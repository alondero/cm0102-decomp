#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}
void before() {}

void TurSecondB::create_relegation_leagues()
{
    s32 whole_frame[276];
    u8 frame[4];
    TurSecondB *source;
    TurSecondB *league;
    s8 group = -1;
    *(s8 *)whole_frame = 0;
    *(s8 *)((u8 *)whole_frame + 1) = 1;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 2;
    s32 value = 255;
    s8 current_stage = 5;
    while (group < 4) {
        s8 team_count = 0;
        if (group == -1) {
            league = this;
        } else {
            league = (TurSecondB *)((s32 *)this->stages)[group];
        }
        for (s16 i = 0; i < league->team_count; i = i + 1) {
            s32 entry = i * 59 + league->table;
            if (*(s8 *)(entry + 55) != 1) {
                if (team_count >= 8) {
                    REPORT_ERROR(tur_second_b_source, 819);
                } else {
                    *(s32 *)((u32)*(u8 (*)[32])(s32)&whole_frame[9] + team_count++ * 4) = *(s32 *)entry;
                }
            }
        }
        s32 rounds = ((V3c_0 *)(s32)this)->call(current_stage, (u32)*(u8 (*)[8])(s32)&whole_frame[5], (u32)&whole_frame[8], 0);
        s32 new_league = (u32)(new fn_0068b100((s32)this, 8, (u32)*(u8 (*)[32])(s32)&whole_frame[9], 2, (s32)this->competition, rounds, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[5], this->points_for_win, this->points_for_draw, this->field_c4, (s32)this + 197, (u32)whole_frame, this->year, current_stage, whole_frame[8], 20, 1, 0, 2, -1, 0, 2));
        ((s32 *)this->stages)[current_stage] = new_league;
        if (((s32 *)this->stages)[current_stage] == 0) {
            REPORT_ERROR(tur_second_b_source, 832);
            break;
        }
        s32 unused = here::fn_009452ca(rounds);
        this->current_stage = current_stage;
        s32 league_copy = ((s32 *)this->stages)[current_stage];
        s32 value_2 = 0;
        s32 value_3 = 8;
        source = league;
        do {
            s16 team_count_2 = source->team_count;
            s16 value_4 = 0;
            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[5] + 4) = (u16)team_count_2;
            if (team_count_2 > 0) {
                s32 table = source->table;
                s32 value_5 = *(s32 *)(league_copy + 177) + value_2;
                s32 value_6 = *(s32 *)value_5;
                do {
                    if (value_6 == *(s32 *)(table + value_4 * 59)) {
                        memcpy((s32 *)(value_5 + 13), (s32 *)(table + value_4 * 59 + 13), 42);
                        *(s8 *)(*(s32 *)(league_copy + 177) + value_2 + 17) = 0;
                        *(s8 *)(*(s32 *)(league_copy + 177) + value_2 + 31) = 0;
                        *(s8 *)(*(s32 *)(league_copy + 177) + value_2 + 45) = 0;
                        break;
                    }
                    value_4 = value_4 + 1;
                } while (value_4 < *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[5] + 4));
                source = league;
            }
            value_2 = value_2 + 59;
            value_3 = value_3 - 1;
        } while (value_3 != 0);
        group = value + 1;
        current_stage = current_stage + 1;
        value = (u8)group;
    }
}
