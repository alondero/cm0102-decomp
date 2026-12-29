#include "game.h"

u32 is_favourite_club(Person *object, Club *target)
{
    Preferences *table;
    if (!object) {
        return 0;
    }
    table = object->preferences;
    if (!table || !target) {
        return 0;
    }
    if (table->favourite_clubs[0] == target || table->favourite_clubs[1] == target || table->favourite_clubs[2] == target) {
        return 1;
    }
    return 0;
}
