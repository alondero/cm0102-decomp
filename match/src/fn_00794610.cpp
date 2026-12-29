#include "game.h"
struct T {
    Date get_date_in_year(s16);  // fn_0040a7d0
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae2c74[];
void before() {}

s8 BrazilRules::check_signing_eligibility(Person *person, s32 offer)
{
    char text[8];
    s8 signing_block_reason;
    Date *joined_date;
    Competition *competition;
    competition = (Competition *)*(s32 *)(offer + 20);
    if (competition != 0 && *(s32 *)competition != g_009cf684 && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)competition) == 0) {
        Date deadline = ((T *)(this->field_4 + 6))->get_date_in_year(*(s16 *)(offer + 44));
        joined_date = &person->joined_club;
        if (date_earlier((u32)&deadline, (s32)joined_date) != 0) {
            signing_block_reason = 5;
        } else {
            if ((person == 0 || *(s32 *)person < person_count) && contract_manager_2->find_second_contract(person) == 0) {
                *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
                if (date_earlier((u32)text, (u32)&((T *)joined_date)->add_days_to_date(3)) != 0) {
                    return (s8)2;
                }
            }
            signing_block_reason = get_signing_block_reason(person, (Preferences *)offer);
        }
    } else {
        signing_block_reason = 0;
    }
    return signing_block_reason;
}
