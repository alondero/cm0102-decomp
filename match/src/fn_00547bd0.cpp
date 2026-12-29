#include "game.h"

void remove_club_favourite_person(Club *object, Person *value)
{
    if (object == 0 || value == 0) {
        object;
        return;
    }
    if (object->favourite_staff[0] == value) {
        object->favourite_staff[0] = 0;
    } else {
        if (object->favourite_staff[1] == value) {
            object->favourite_staff[1] = 0;
        } else {
            if (object->favourite_staff[2] == value) {
                object->favourite_staff[2] = 0;
            }
        }
    }
    object;
}
