#include "game.h"

void remove_favourite_club(Person *object, Club *target)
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
    if (table->favourite_clubs[0] == target) {
        table->favourite_clubs[0] = 0;
    } else {
        if (table->favourite_clubs[1] == target) {
            table->favourite_clubs[1] = 0;
        } else {
            if (table->favourite_clubs[2] == target) {
                table->favourite_clubs[2] = 0;
            }
        }
    }
    table;
}
