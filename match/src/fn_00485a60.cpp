#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_status(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Club *contract;
    Club *contract_2;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s8 value = 100;
    s8 value_2 = 100;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_4, sort_contract_club);
    contract = (Club *)contract_manager_2->find_contract_with_club(person_3, sort_contract_club);
    if (is_managed_by_current_human(sort_contract_club, 0, 1) != 0) {
        if (contract_2 != 0) value = ((Bits4_4 *)(s32)&contract_2->short_name[23])->field;
        if (contract != 0) value_2 = ((Bits4_4 *)(s32)&contract->short_name[23])->field;
    }
    s32 result = value - value_2;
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
