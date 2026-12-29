#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void Olympics::create_olympic_knockout()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    Preferences *qualifiers;
    qualifiers = (Preferences *)allocate(32);
    if (qualifiers == 0) {
        REPORT_ERROR(olympics_source, 763);
        return;
    }
    *(s32 *)qualifiers = *(s32 *)this->table;
    qualifiers->favourite_clubs[0] = (Club *)*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    qualifiers->favourite_clubs[1] = (Club *)*(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
    qualifiers->favourite_clubs[2] = (Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 8) + 177) + 59);
    qualifiers->disliked_clubs[0] = (Club *)*(s32 *)(this->table + 59);
    qualifiers->disliked_clubs[1] = (Club *)*(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    qualifiers->disliked_clubs[2] = (Club *)*(s32 *)(*(s32 *)(*(s32 *)(this->stages + 4) + 177) + 59);
    qualifiers->favourite_staff[0] = (Person *)*(s32 *)*(s32 *)(*(s32 *)(this->stages + 8) + 177);
    s32 rounds = ((V3c_0 *)(s32)this)->call(3, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 12) = (s32)(u32)(new fn_00522e00((s32)this, 8, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, rounds, this->year, 3, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory((s32)qualifiers);
    free_memory(rounds);
    cup = (Cup *)*(s32 *)(this->stages + 12);
    if (cup == 0) {
        REPORT_ERROR(olympics_source, 790);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 3;
}
