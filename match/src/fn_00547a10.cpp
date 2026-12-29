#include "game.h"

void add_favourite_person(Person *person, Person *other, s32 replace_random)
{
    Preferences *preferences_2;
    Person *favourite_staff;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (other != 0) {
                favourite_staff_3 = preferences_2->favourite_staff[0];
                if (favourite_staff_3 != other) {
                    favourite_staff_2 = preferences_2->favourite_staff[1];
                    if (favourite_staff_2 != other) {
                        favourite_staff = preferences_2->favourite_staff[2];
                        if (favourite_staff != other) {
                            if (preferences_2->disliked_staff[0] == other) {
                                preferences_2->disliked_staff[0] = 0;
                                return;
                            }
                            if (preferences_2->disliked_staff[1] == other) {
                                preferences_2->disliked_staff[1] = 0;
                                return;
                            }
                            if (preferences_2->disliked_staff[2] == other) {
                                preferences_2->disliked_staff[2] = 0;
                                return;
                            }
                            if (favourite_staff_3 == 0) {
                                preferences_2->favourite_staff[0] = other;
                                return;
                            }
                            if (favourite_staff_2 == 0) {
                                preferences_2->favourite_staff[1] = other;
                                return;
                            }
                            if (favourite_staff == 0) {
                                preferences_2->favourite_staff[2] = other;
                                return;
                            }
                            if (replace_random != 0) {
                                s32 result = random_below(3);
                                switch (result) {
                                case 2:
                                    person->preferences->favourite_staff[2] = other;
                                    break;
                                case 1:
                                    person->preferences->favourite_staff[1] = other;
                                    break;
                                case 0:
                                    person->preferences->favourite_staff[0] = other;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
