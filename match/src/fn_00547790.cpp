#include "game.h"

u32 does_club_favour_person(Person *first, Club *second)
{
    if (!first || !second) {
        return 0;
    }
    if (second->favourite_staff[0] == first || second->favourite_staff[1] == first || second->favourite_staff[2] == first) {
        return 1;
    }
    return 0;
}
