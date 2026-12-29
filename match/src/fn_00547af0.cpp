#include "game.h"

void add_disliked_person(Person *person, Person *other, s32 replace_random)
{
    Preferences *preferences_2;
    Person *disliked_staff;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    if (person != other) {
        if (person != 0) {
            preferences_2 = person->preferences;
            if (preferences_2 != 0) {
                if (other != 0) {
                    disliked_staff_3 = preferences_2->disliked_staff[0];
                    if (disliked_staff_3 != other) {
                        disliked_staff_2 = preferences_2->disliked_staff[1];
                        if (disliked_staff_2 != other) {
                            disliked_staff = preferences_2->disliked_staff[2];
                            if (disliked_staff != other) {
                                if (preferences_2->favourite_staff[0] == other) {
                                    preferences_2->favourite_staff[0] = 0;
                                    return;
                                }
                                if (preferences_2->favourite_staff[1] == other) {
                                    preferences_2->favourite_staff[1] = 0;
                                    return;
                                }
                                if (preferences_2->favourite_staff[2] == other) {
                                    preferences_2->favourite_staff[2] = 0;
                                    return;
                                }
                                if (disliked_staff_3 == 0) {
                                    preferences_2->disliked_staff[0] = other;
                                    return;
                                }
                                if (disliked_staff_2 == 0) {
                                    preferences_2->disliked_staff[1] = other;
                                    return;
                                }
                                if (disliked_staff == 0) {
                                    preferences_2->disliked_staff[2] = other;
                                    return;
                                }
                                if (replace_random != 0) {
                                    s32 result = random_below(3);
                                    switch (result) {
                                    case 2:
                                        person->preferences->disliked_staff[2] = other;
                                        break;
                                    case 1:
                                        person->preferences->disliked_staff[1] = other;
                                        break;
                                    case 0:
                                        person->preferences->disliked_staff[0] = other;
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
}
