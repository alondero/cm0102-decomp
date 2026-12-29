#include "game.h"

u8 count_disliked_people_at_club(Person *person, Club *club)
{
    Person *disliked_staff;
    Preferences *preferences_2;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    s8 count = 0;
    if (person != 0) {
        preferences_2 = person->preferences;
        count = 0;
        if (preferences_2 != 0) {
            count = 0;
            if (club != 0) {
                disliked_staff_3 = preferences_2->disliked_staff[0];
                count = 0;
                if (disliked_staff_3 != 0) {
                    count = 0;
                    if (disliked_staff_3->club == club) {
                        count = 1;
                    }
                }
                disliked_staff_2 = preferences_2->disliked_staff[1];
                if (disliked_staff_2 != 0 && disliked_staff_2->club == club) {
                    count++;
                }
                disliked_staff = preferences_2->disliked_staff[2];
                if (disliked_staff != 0 && disliked_staff->club == club) {
                    count++;
                }
            }
        }
    }
    return count;
}
