#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

void StaffContracts::set_loan_contract(Person *person, Club *club, Date *end_date, s8 wage_percent, s8 non_promotion, s8 minimum_fee)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    StaffContracts *self = this;
    Nation *nation;
    Person *current;
    Club *club_2;
    current = contract_manager_2->find_contract(person);
    if (current == 0) {
        REPORT_ERROR(staff_contracts_source, 245);
        return;
    }
    self->field_0 = (Person *)person->id;
    club_2 = (Club *)club->id;
    self->field_8 = 0;
    self->club_index = club_2;
    self->wage = (s32)current->common_name * wage_percent / 100;
    ((T *)&self->start_date)->copy_date((u32)frame.text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)frame.text, (s32)end_date);
    s32 value = (s32)self->field_0;
    s8 value_2 = self->contract_type & 198 | 6;
    self->field_36 = self->wage;
    self->contract_type = value_2;
    s32 value_3 = value * 5;
    self->field_3a = 0;
    self->field_49 = 0;
    s32 value_4 = value + value_3 * 2;
    self->field_4a = (Person *)-1;
    self->mood = 0;
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links((Person *)(*(s32 *)g_00ae23bc + value_4 * 10));
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((PlayerStats *)player_stats)->get_language_level(person, club, nation->first_language, 0);
            s32 value_5 = 10;
            if (ability <= 10) {
                value_5 = ability;
            }
            ((Bits0_4 *)&self->squad_status)->field = value_5;
        }
    }
    self->field_3b = 0;
    self->field_1c = 0;
    self->field_1d = 0;
    self->field_1e = 0;
    self->field_1f = 0;
    self->field_20 = 0;
    self->field_10 = -1;
    self->field_14 = (Competition *)-1;
    self->field_18 = -1;
    self->field_21 = 0;
    self->field_1c = non_promotion;
    self->field_1d = minimum_fee;
}
