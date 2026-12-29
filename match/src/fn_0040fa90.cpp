#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };

void WcAsiaLeague::create_knockout_stage_asia_nations()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Cup *cup;
    League *third_table;
    Preferences *qualifiers;
    qualifiers = (Preferences *)allocate(32);
    if (qualifiers == 0) {
        REPORT_ERROR(asia_nations_source, 773);
        return;
    }
    third_table = (League *)(u32)(new fn_0068b100((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)this + 197, (s32)this + 190, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2));
    s32 index = 0;
    do {
        struct R59 { u8 body[59]; };
        if (index == 0) {
            *(R59 *)(s32)third_table->table_entries = *(R59 *)(this->table + 118);
        } else {
            ((R59 *)(s32)third_table->table_entries)[index] = *(R59 *)(*(s32 *)(((s32 *)this->stages)[index - 1] + 177) + 118);
        }
        s32 offset = index * 59;
        index++;
        *(s32 *)((s32)third_table->table_entries + offset + 9) = 0;
        *(s32 *)((s32)third_table->table_entries + offset + 5) = 0;
    } while (index < 3);
    third_table->clear_table(0);
    *(s32 *)qualifiers = *(s32 *)get_team_entry(0);
    qualifiers->favourite_clubs[0] = (Club *)*(s32 *)third_table->table_entries;
    qualifiers->favourite_clubs[1] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(0);
    qualifiers->favourite_clubs[2] = (Club *)*(s32 *)(third_table->table_entries + 59);
    qualifiers->disliked_clubs[0] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 4))->get_team_entry(0);
    qualifiers->disliked_clubs[1] = (Club *)*(s32 *)get_team_entry(1);
    qualifiers->disliked_clubs[2] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1);
    qualifiers->favourite_staff[0] = (Person *)*(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + 4))->get_team_entry(1);
    s32 fixtures = ((V3c_0 *)(s32)this)->call(2, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(this->stages + 8) = (s32)(u32)(new fn_00522e00((s32)this, 8, (s32)qualifiers, value, (s32)this->competition, fixtures, this->year, 2, 4, value_2, 20, 0, 0, 0, 0));
    free_memory((s32)qualifiers);
    free_memory(fixtures);
    if (third_table != 0) {
        ((V0_1 *)(s32)third_table)->call(1);
    }
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        REPORT_ERROR(asia_nations_source, 827);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 2;
}
