#include "game.h"

s32 compare_by_position_training_screens(s32 first, s32 second)
{
    char out[200];
    char out_2[200];
    Person *name_person;
    Person *person;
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
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_key = get_player_status(person, 0, 0);
    s8 difference = first_key - get_player_status((Person *)*(s32 *)second, 0, 0);
    if (difference != 0) {
        return difference;
    }
    name_person = (Person *)*(s32 *)first;
    if (name_person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(name_person, out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, out, 200, 3);
    return compare_text_folded(out_2, out, 1, 0);
}
