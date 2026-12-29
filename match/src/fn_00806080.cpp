#include "game.h"

u32 person_matches_text(Person *person, char *pattern)
{
    if (person != 0 && pattern != 0) {
        format_person_name(person, person_name_text, 200, 1);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 2);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 3);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 4);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 5);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 6);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
        format_person_name(person, person_name_text, 200, 7);
        if (contains_text(person_name_text, pattern, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
