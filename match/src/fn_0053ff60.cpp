#include "game.h"

void compare_people_by_surname(s32 left, s32 right)
{
    char out[2000];
    char out_2[2000];
    Person *person;
    Person *person_2;
    out_2[0] = 0;
    person_2 = (Person *)*(s32 *)left;
    person = (Person *)*(s32 *)right;
    if (person_2 != 0) {
        format_person_name(person_2, out_2, 2000, 4);
    }
    out[0] = 0;
    if (person != 0) {
        format_person_name(person, out, 2000, 4);
    }
    compare_text_folded(out_2, out, 1, 0);
}
