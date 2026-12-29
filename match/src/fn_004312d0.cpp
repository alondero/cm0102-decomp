#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void BraRegCentral::start_playoff_cup()
{
    u8 frame[4];
    char text[8];
    s32 value;
    s32 value_2;
    Preferences *entrants;
    Cup *cup;
    text[0] = 0;
    text[1] = 7;
    text[2] = 2;
    text[3] = 5;
    text[4] = 6;
    text[5] = 1;
    text[6] = 4;
    text[7] = 3;
    entrants = (Preferences *)allocate(32);
    if (entrants == 0) {
        REPORT_ERROR(bra_reg_central_source, 540);
        return;
    } else {
        *(s32 *)entrants = *(s32 *)this->table;
        entrants->favourite_clubs[0] = (Club *)*(s32 *)(this->table + 413);
        entrants->favourite_clubs[1] = (Club *)*(s32 *)(this->table + 118);
        entrants->favourite_clubs[2] = (Club *)*(s32 *)(this->table + 295);
        entrants->disliked_clubs[0] = (Club *)*(s32 *)(this->table + 354);
        entrants->disliked_clubs[1] = (Club *)*(s32 *)(this->table + 59);
        entrants->disliked_clubs[2] = (Club *)*(s32 *)(this->table + 236);
        entrants->favourite_staff[0] = (Person *)*(s32 *)(this->table + 177);
        s32 schedule = ((V3c_0 *)(s32)this)->call(0, (u32)&value_2, (u32)&value, 0);
        *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, 8, (s32)entrants, value_2, (s32)this->competition, schedule, this->year, 0, 1, value, 20, 0, 1, 0, (u32)text));
        cup = (Cup *)*(s32 *)this->stages;
        if (cup == 0) {
            REPORT_ERROR(bra_reg_central_source, 564);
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
