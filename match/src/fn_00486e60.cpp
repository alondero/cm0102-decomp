#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_score(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *contract;
    Person *person_3;
    Person *contract_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 is_recently_joined_2 = 0; s8 is_recently_joined_3 = 0;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    contract_2 = contract_manager_2->find_contract(person_4);
    if (contract_2 != 0) {
        is_recently_joined_2 = contract_2->is_recently_joined(0, 0, 0);
    }
    contract = contract_manager_2->find_contract(person_3);
    if (contract != 0) {
        is_recently_joined_3 = contract->is_recently_joined(0, 0, 0);
    }
    s32 result = is_recently_joined_2 - is_recently_joined_3;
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
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}
