#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_nation_code(s32 first, s32 second)
{
    char first_2[200];
    char second_2[200];
    char second_3[200];
    char first_3[200];
    Person *person;
    Person *person_2;
    Nation *nation;
    Person *person_3;
    Nation *nation_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    nation_2 = person_4->nation;
    nation = person_3->nation;
    if (nation_2 == 0) {
        return 1;
    }
    if (nation == 0) {
        return -1;
    }
    strcpy(first_2, nation_2->code);
    strcpy(second_3, nation->code);
    s32 result = compare_text_folded(first_2, second_3, 1, 0);
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_3, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_3, second_2, 1, 0);
        return result_2;
    }
    return result;
}
