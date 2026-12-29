#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c770(s32, s32);
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
};
extern "C" u8 g_00ae23bc[];

void StaffContracts::set_trial_contract(Person *person, Club *club, s32 days)
{
    StaffContracts *self = this;
    char text[8];
    char text_2[8];
    Nation *nation;
    self->field_0 = (Person *)person->id;
    self->club_index = (Club *)club->id;
    self->field_8 = 0;
    self->wage = 200;
    ((T *)&self->start_date)->copy_date((u32)text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)text_2, ((T *)&game_date)->fn_0054c770((u32)text, days));
    s8 value = self->contract_type;
    self->field_36 = 200;
    self->field_3a = 0;
    self->mood = 0;
    self->contract_type = value & 197 | 5;
    s32 value_2 = (s32)self->field_0;
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links((Person *)(*(s32 *)g_00ae23bc + value_2 * 110));
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((T *)player_stats)->get_language_level((s32)person, (s32)club, nation->first_language, 0);
            s32 n = ability > 10 ? 10 : ability;
            self->squad_status = (self->squad_status ^ n) & 15 ^ self->squad_status;
        }
    }
    self->field_49 = 0;
    self->field_4a = (Person *)-1;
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
}
