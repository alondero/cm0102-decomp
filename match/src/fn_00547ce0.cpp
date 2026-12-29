#include "game.h"

u8 count_favourite_people_at_club(Person *person, Club *club)
{
    Person *favourite_staff;
    Preferences *preferences_2;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    s8 count = 0;
    if (person != 0) {
        preferences_2 = person->preferences;
        count = 0;
        if (preferences_2 != 0) {
            count = 0;
            if (club != 0) {
                favourite_staff_3 = preferences_2->favourite_staff[0];
                count = 0;
                if (favourite_staff_3 != 0) {
                    count = 0;
                    if (favourite_staff_3->club == club) {
                        count = 1;
                    }
                }
                favourite_staff_2 = preferences_2->favourite_staff[1];
                if (favourite_staff_2 != 0 && favourite_staff_2->club == club) {
                    count++;
                }
                favourite_staff = preferences_2->favourite_staff[2];
                if (favourite_staff != 0 && favourite_staff->club == club) {
                    count++;
                }
            }
        }
    }
    return count;
}
