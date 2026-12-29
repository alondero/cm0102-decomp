#include "game.h"

u32 does_club_dislike_person(Person *first, Club *second)
{
    if (!first || !second) {
        return 0;
    }
    if (second->disliked_staff[0] == first || second->disliked_staff[1] == first || second->disliked_staff[2] == first) {
        return 1;
    }
    return 0;
}
