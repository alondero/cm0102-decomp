#include "game.h"

s32 compare_by_age_transfer_manager(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *person;
    Person *other;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    other = (Person *)*(s32 *)second;
    if (other == 0) {
        return -1;
    }
    s32 difference = *(s8 *)&other->year_of_birth - *(s8 *)&person->year_of_birth;
    if (difference == 0) {
        format_person_name(person, out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, out, 200, 3);
        s32 result = compare_text_folded(out_2, out, 1, 0);
        return result;
    }
    return difference;
}
