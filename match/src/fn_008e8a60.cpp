#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae2c74[];
struct T {
    s32 fn_007e6f20(s32);
};

s8 BrazilRules::get_signing_block_reason(Person *person, Preferences *offer)
{
    s32 favourite_staff;
    Person *contract;
    s32 favourite_staff_2;
    Person *contract_2;
    s8 *loan;
    Club *disliked_club;
    if (this->field_15 == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)offer->disliked_clubs[1]) == 0 && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)offer->disliked_clubs[1]) == 0 && contract_manager_2->find_contract(person) != 0 && ((Bits0_6 *)(s32)&contract_manager_2->find_contract(person)->nation_contract_expires.leap)->field == 5) {
        return 3;
    }
    loan = (s8 *)contract_manager_2->find_second_contract(person);
    if (loan != 0 && is_human_club((Club *)offer->favourite_staff[0]) == 0) {
        s32 club = (s32)person->club;
        if (club == (s32)offer->favourite_staff[0] || club == (s32)offer->favourite_staff[1]) {
            if (loan[28] == 0) {
                disliked_club = offer->disliked_clubs[1];
                if ((s32)disliked_club != *(s32 *)(club + 87) && (s32)disliked_club != *(s32 *)(club + 91) && ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)disliked_club) == 0 && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)offer->disliked_clubs[1]) == 0) {
                    return 10;
                }
            }
            if (loan[29] == 0) {
                contract_2 = contract_manager_2->find_contract(person);
                found_contract = contract_2;
                if (contract_2 != 0) {
                    favourite_staff_2 = (s32)&clubs[(s32)contract_2->first_name];
                } else {
                    favourite_staff_2 = 0;
                }
                if ((s32)offer->favourite_staff[0] != favourite_staff_2) {
                    contract = contract_manager_2->find_contract(person);
                    found_contract = contract;
                    if (contract != 0) {
                        favourite_staff = (s32)&clubs[(s32)contract->first_name];
                    } else {
                        favourite_staff = 0;
                    }
                    if ((s32)offer->favourite_staff[1] != favourite_staff) {
                        return 0;
                    }
                }
                return 11;
            }
        }
    }
    return 0;
}
