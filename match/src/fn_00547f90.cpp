#include "game.h"

void fade_personal_opinions(Person *person)
{
    Preferences *preferences_2;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (preferences_2->favourite_staff[0] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[0] = 0;
            }
            if (person->preferences->favourite_staff[1] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[1] = 0;
            }
            if (person->preferences->favourite_staff[2] != 0 && random_below(person->loyalty + 15) == 0) {
                person->preferences->favourite_staff[2] = 0;
            }
            if (person->preferences->disliked_staff[0] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[0] = 0;
            }
            if (person->preferences->disliked_staff[1] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[1] = 0;
            }
            if (person->preferences->disliked_staff[2] != 0 && random_below(-person->temperament + 35) == 0) {
                person->preferences->disliked_staff[2] = 0;
            }
        }
    }
}
