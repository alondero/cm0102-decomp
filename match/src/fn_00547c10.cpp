#include "game.h"

void remove_favourite_person(Person *object, Person *target)
{
    Preferences *table;
    if (!object) {
        0;
        return;
    }
    table = object->preferences;
    if (!table || !target) {
        table;
        return;
    }
    if (table->favourite_staff[0] == target) {
        table->favourite_staff[0] = 0;
    } else {
        if (table->favourite_staff[1] == target) {
            table->favourite_staff[1] = 0;
        } else {
            if (table->favourite_staff[2] == target) {
                table->favourite_staff[2] = 0;
            }
        }
    }
    table;
}
