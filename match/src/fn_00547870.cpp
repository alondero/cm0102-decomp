#include "game.h"

void add_club_favourite_person(Club *club, Person *person, s32 replace_random)
{
    Person *favourite_staff;
    Person *favourite_staff_2;
    Person *favourite_staff_3;
    if (club != 0 && person != 0) {
        favourite_staff_3 = club->favourite_staff[0];
        if (favourite_staff_3 != person) {
            favourite_staff_2 = club->favourite_staff[1];
            if (favourite_staff_2 != person) {
                favourite_staff = club->favourite_staff[2];
                if (favourite_staff != person) {
                    if (club->disliked_staff[0] == person) {
                        club->disliked_staff[0] = 0;
                        return;
                    }
                    if (club->disliked_staff[1] == person) {
                        club->disliked_staff[1] = 0;
                        return;
                    }
                    if (club->disliked_staff[2] == person) {
                        club->disliked_staff[2] = 0;
                        return;
                    }
                    if (favourite_staff_3 == 0) {
                        club->favourite_staff[0] = person;
                        return;
                    }
                    if (favourite_staff_2 == 0) {
                        club->favourite_staff[1] = person;
                        return;
                    }
                    if (favourite_staff == 0) {
                        club->favourite_staff[2] = person;
                        return;
                    }
                    if (replace_random != 0) {
                        switch (random_below(3)) {
                        case 0:
                            club->favourite_staff[0] = person;
                            return;
                        case 1:
                            club->favourite_staff[1] = person;
                            return;
                        case 2:
                            club->favourite_staff[2] = person;
                            return;
                        }
                    }
                }
            }
        }
    }
}
