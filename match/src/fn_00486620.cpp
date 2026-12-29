#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
    u8 fn_005431e0(s32, s8);
}

s32 compare_by_nation_value(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    s8 value = -1;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 value_2 = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    if (is_attribute_known(sort_viewer, person_4, sort_nation) != 0) {
        value_2 = here::fn_005431e0((s32)person_4, sort_nation);
    }
    if (is_attribute_known(sort_viewer, person_3, sort_nation) != 0) {
        value = here::fn_005431e0((s32)person_3, sort_nation);
    }
    s8 result = value - value_2;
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
