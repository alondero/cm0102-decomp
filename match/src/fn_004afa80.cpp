#include "game.h"

s8 get_home_side_choice(Club *club, Preferences *preferences_2)
{
    Person *favourite_staff;
    Person *favourite_staff_2;
    if (preferences_2->disliked_clubs[2] == 0) {
        if (preferences_2->favourite_staff[0]->non_player != 0) {
            if ((s32)club == (s32)preferences_2->favourite_staff[0]) {
                return 1;
            }
            return 2;
        }
    } else if (is_human_club(club) != 0) {
        if (*(s32 *)preferences_2->disliked_clubs[2]->short_name != 0 && *(s32 *)(*(s32 *)preferences_2->disliked_clubs[2]->short_name + 31) == (s32)club->nation) {
            return 1;
        }
        s32 favourite_staff_3 = (s32)preferences_2->favourite_staff[0];
        if (favourite_staff_3 == (s32)club) {
            favourite_staff_3 = (s32)preferences_2->favourite_staff[1];
        }
        if (*(s32 *)preferences_2->disliked_clubs[2]->short_name != 0 && *(s32 *)(*(s32 *)preferences_2->disliked_clubs[2]->short_name + 31) == *(s32 *)(favourite_staff_3 + 83)) {
            return 2;
        }
    } else {
        favourite_staff_2 = preferences_2->favourite_staff[0];
        if ((s32)favourite_staff_2 == (s32)club) {
            favourite_staff = preferences_2->favourite_staff[1];
        } else {
            favourite_staff = favourite_staff_2;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)club->stadium && (s32)preferences_2->disliked_clubs[2] == (s32)favourite_staff->non_player) {
            if ((s32)club == (s32)favourite_staff_2) {
                return 1;
            }
            return 2;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)club->stadium) {
            return 1;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)favourite_staff->non_player) {
            return 2;
        }
        return 3;
    }
    return 3;
}
