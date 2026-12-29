#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void BraNatFirst::start_playoff_cup()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *entrants;
    Cup *cup;
    entrants = (s32 *)allocate(16);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_first_source, 646);
    } else {
        *entrants = *(s32 *)this->field_b1;
        entrants[1] = *(s32 *)(this->field_b1 + 177);
        entrants[2] = *(s32 *)(this->field_b1 + 59);
        entrants[3] = *(s32 *)(this->field_b1 + 118);
        s32 schedule = ((V3c_0 *)(s32)this)->call(0, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)this->field_c = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)entrants, *(s32 *)&frame__0, this->field_4, schedule, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
        free_memory(schedule);
        cup = (Cup *)*(s32 *)this->field_c;
        if (cup == 0) {
            REPORT_ERROR(bra_nat_first_source, 669);
            free_memory((s32)entrants);
        } else {
            cup->advance_to_round(0);
            free_memory((s32)entrants);
            this->field_30 = 0;
        }
    }
}
