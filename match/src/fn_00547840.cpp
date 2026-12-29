#include "game.h"

u32 is_disliked_person_of(Person *target, Person *object)
{
    Preferences *table;
    if (!target || !object) {
        return 0;
    }
    table = object->preferences;
    if (!table) {
        return 0;
    }
    if (table->disliked_staff[0] == target || table->disliked_staff[1] == target || table->disliked_staff[2] == target) {
        return 1;
    }
    return 0;
}
