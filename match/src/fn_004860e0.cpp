#include "game.h"
struct T {
    s8 fn_004cc2d0(s32);
};
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_contract_rank(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 == 0) {
        return 1;
    }
    if (person_4 == 0) {
        return -1;
    }
    s32 result = ((T *)contract_manager_2)->fn_004cc2d0((s32)person_4) - ((T *)contract_manager_2)->fn_004cc2d0((s32)person_3);
    if (result != 0) {
        return result;
    }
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
