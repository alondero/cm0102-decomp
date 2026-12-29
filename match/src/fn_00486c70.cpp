#include "game.h"
struct T {
    s16 get_days_until_expiry();  // fn_0085fa00
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_expiry(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract(person_4);
    if (contract != 0 && (s32)contract->club_index != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract = (StaffContracts *)contract_manager_2->find_second_contract(person_4);
    }
    StaffContracts *contract_2 = (StaffContracts *)contract_manager_2->find_contract(person_3);
    if (contract_2 != 0 && (s32)contract_2->club_index != sort_contract_club->id && is_human_club(sort_club) == 0) {
        contract_2 = (StaffContracts *)contract_manager_2->find_second_contract(person_3);
    }
    if (contract == 0) {
        return 1;
    }
    if (contract_2 == 0) {
        return -1;
    }
    if (contract_2->is_expired() != 0) {
        return 1;
    }
    if (contract->is_expired() != 0) {
        return -1;
    }
    if (contract_2->is_rolling() != 0) {
        return 1;
    }
    if (contract->is_rolling() != 0) {
        return -1;
    }
    s32 result = ((T *)contract)->get_days_until_expiry() - ((T *)contract_2)->get_days_until_expiry();
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        return compare_text_folded(first_2, second_2, 1, 0);
    }
    return result;
}
