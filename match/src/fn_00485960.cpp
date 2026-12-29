#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_club_name(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Club *club;
    Person *person_3;
    Club *club_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    club_2 = person_4->club;
    club = person_3->club;
    if (club_2 == 0) {
        return 1;
    }
    if (club == 0) {
        return -1;
    }
    s32 result = compare_text_folded(club_2->short_name, club->short_name, 1, 0);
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
