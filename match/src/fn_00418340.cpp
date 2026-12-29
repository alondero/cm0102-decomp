#include "game.h"
extern "C" u8 g_00ae23bc[];

void compare_nominee_names(s32 first, s32 second)
{
    char out[2000];
    char out_2[2000];
    Person *person;
    Person *person_2;
    Person *person_3;
    person_2 = (Person *)*(s32 *)g_00ae23bc;
    person_3 = 0;
    s32 value = *(s32 *)first;
    person = 0;
    if (value != -1) {
        person_3 = &person_2[value];
    }
    s32 value_2 = *(s32 *)second;
    if (value_2 != -1) {
        person = &person_2[value_2];
    }
    out_2[0] = 0;
    if (person_3 != 0) {
        format_person_name(person_3, out_2, 2000, 4);
    }
    out[0] = 0;
    if (person != 0) {
        format_person_name(person, out, 2000, 4);
    }
    compare_text_folded(out_2, out, 1, 0);
}
