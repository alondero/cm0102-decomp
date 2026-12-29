#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void BraRegSanta::start_playoff_cup()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 *entrants;
    Cup *cup;
    *(s8 *)&value = 0;
    *(s8 *)((u8 *)&value + 1) = 3;
    *(s8 *)((u8 *)&value + 2) = 1;
    *(s8 *)((u8 *)&value + 3) = 2;
    entrants = (s32 *)allocate(16);
    if (entrants == 0) {
        REPORT_ERROR(bra_reg_santa_source, 539);
        return;
    } else {
        *entrants = *(s32 *)this->table;
        entrants[1] = *(s32 *)(this->table + 177);
        entrants[2] = *(s32 *)(this->table + 59);
        entrants[3] = *(s32 *)(this->table + 118);
        s32 schedule = ((V3c_0 *)(s32)this)->call(0, (u32)&value_3, (u32)&value_2, 0);
        *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)entrants, value_3, this->competition, schedule, this->year, 0, 1, value_2, 20, 0, 1, 0, (u32)&value));
        cup = (Cup *)*(s32 *)this->stages;
        if (cup == 0) {
            REPORT_ERROR(bra_reg_santa_source, 559);
            return;
        } else {
            cup->advance_to_round(0);
            free_memory(schedule);
            free_memory((s32)entrants);
            this->current_stage = 0;
            return;
        }
    }
}
