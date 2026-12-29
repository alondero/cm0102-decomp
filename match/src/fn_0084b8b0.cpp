#include "game.h"

u32 is_person_named(Person *person, char *name)
{
    char out[500];
    if (person == 0) {
        return (u32)person;
    }
    format_person_name(person, out, 500, 1);
    return strcmp(out, name) == 0;
}
