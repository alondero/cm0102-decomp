#include "game.h"

void add_favourite_club(Person *person, Club *club, s32 replace_random)
{
    Preferences *preferences_2;
    if (person != 0) {
        preferences_2 = person->preferences;
        if (preferences_2 != 0) {
            if (club != 0) {
                if (club->favourite_staff[0] != person) {
                    if (club->favourite_staff[1] != person) {
                        if (club->favourite_staff[2] != person) {
                            if (preferences_2->disliked_clubs[0] == club) {
                                preferences_2->disliked_clubs[0] = 0;
                                return;
                            }
                            if (preferences_2->disliked_clubs[1] == club) {
                                preferences_2->disliked_clubs[1] = 0;
                                return;
                            }
                            if (preferences_2->disliked_clubs[2] == club) {
                                preferences_2->disliked_clubs[2] = 0;
                                return;
                            }
                            if (preferences_2->favourite_clubs[0] == 0) {
                                preferences_2->favourite_clubs[0] = club;
                                return;
                            }
                            if (preferences_2->favourite_clubs[1] == 0) {
                                preferences_2->favourite_clubs[1] = club;
                                return;
                            }
                            if (preferences_2->favourite_clubs[2] == 0) {
                                preferences_2->favourite_clubs[2] = club;
                                return;
                            }
                            if (replace_random != 0) {
                                s32 result = random_below(3);
                                switch (result) {
                                case 2:
                                    person->preferences->favourite_clubs[2] = club;
                                    break;
                                case 1:
                                    person->preferences->favourite_clubs[1] = club;
                                    break;
                                case 0:
                                    person->preferences->favourite_clubs[0] = club;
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
