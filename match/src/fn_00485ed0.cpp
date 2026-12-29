#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_selected_squad(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    person_2 = (Person *)*(s32 *)first;
    person = (Person *)*(s32 *)second;
    if (person_2 == 0) {
        return 1;
    }
    if (person == 0) {
        return -1;
    }
    s8 squad_selected_for = person->squad_selected_for;
    s8 result = 0;
    if (squad_selected_for == 1) {
        result = 4;
    } else {
        if (squad_selected_for == 2) {
            result = 3;
        } else {
            if (squad_selected_for == 4) {
                result = 2;
            } else {
                if (squad_selected_for == 0) {
                    result = 1;
                }
            }
        }
    }
    s8 squad_selected_for_2 = person_2->squad_selected_for;
    if (squad_selected_for_2 == 1) {
        result -= 4;
    } else {
        if (squad_selected_for_2 == 2) {
            result -= 3;
        } else {
            if (squad_selected_for_2 == 4) {
                result -= 2;
            } else {
                if (squad_selected_for_2 == 0) {
                    result--;
                }
            }
        }
    }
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
