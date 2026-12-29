#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void ItaSerC2c::start_playoffs()
{
    u8 frame[4];
    s32 seeds;
    s32 value;
    s32 value_2;
    Cup *cup;
    s32 *playoff_clubs;
    Cup *stages;
    *(s8 *)&seeds = 4;
    *(s8 *)((u8 *)&seeds + 1) = 1;
    *(s8 *)((u8 *)&seeds + 2) = 3;
    *(s8 *)((u8 *)&seeds + 3) = 2;
    playoff_clubs = (s32 *)allocate(16);
    if (playoff_clubs == 0) {
        REPORT_ERROR(ita_ser_c2c_source, 629);
        return;
    } else {
        *playoff_clubs = *(s32 *)(this->table + 236);
        playoff_clubs[1] = *(s32 *)(this->table + 59);
        playoff_clubs[2] = *(s32 *)(this->table + 177);
        playoff_clubs[3] = *(s32 *)(this->table + 118);
        s32 value_3 = ((V3c_0 *)(s32)this)->call(0, (u32)&value_2, (u32)&value, 0);
        *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, this->field_bf, (s32)playoff_clubs, value_2, this->competition, value_3, this->year, 0, 1, value, 20, 0, 0, 0, (u32)&seeds));
        stages = (Cup *)*(s32 *)this->stages;
        if (stages == 0) {
            REPORT_ERROR(ita_ser_c2c_source, 649);
            return;
        } else {
            stages->advance_to_round(0);
            free_memory(value_3);
            s32 value_4 = ((V3c_0 *)(s32)this)->call(1, (u32)&value_2, (u32)&value, 0);
            *playoff_clubs = *(s32 *)(this->table + 944);
            playoff_clubs[1] = *(s32 *)(this->table + 767);
            playoff_clubs[2] = *(s32 *)(this->table + 885);
            playoff_clubs[3] = *(s32 *)(this->table + 826);
            *(s8 *)&seeds = 16;
            *(s8 *)((u8 *)&seeds + 1) = 13;
            *(s8 *)((u8 *)&seeds + 2) = 15;
            *(s8 *)((u8 *)&seeds + 3) = 14;
            *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, this->field_bf, (s32)playoff_clubs, value_2, this->competition, value_4, this->year, 1, 1, value, 20, 0, 0, 0, (u32)&seeds));
            free_memory((s32)playoff_clubs);
            free_memory(value_4);
            cup = (Cup *)*(s32 *)(this->stages + 4);
            if (cup == 0) {
                REPORT_ERROR(ita_ser_c2c_source, 684);
                return;
            } else {
                cup->advance_to_round(0);
                this->current_stage = 1;
                return;
            }
        }
    }
}
