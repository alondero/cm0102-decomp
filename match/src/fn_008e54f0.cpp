#include "game.h"

s32 compare_person_club_entries(s32 first, s32 second)
{
    s32 first_key = *(s32 *)(first + 24);
    s32 second_key = *(s32 *)(second + 24);
    if (first_key > second_key) {
        return -1;
    }
    if (first_key < second_key) {
        return 1;
    }
    s8 first_type = *(s8 *)(first + 28);
    s8 second_type = *(s8 *)(second + 28);
    if (first_type == second_type) {
        return 0;
    }
    if (first_type == 2) {
        return 1;
    }
    return second_type != 2 ? 0 : -1;
}
