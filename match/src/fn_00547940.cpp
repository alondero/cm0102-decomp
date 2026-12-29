#include "game.h"

void add_club_disliked_person(Club *club, Person *person, s32 replace_random)
{
    Person *disliked_staff;
    Person *disliked_staff_2;
    Person *disliked_staff_3;
    if (club != 0 && person != 0) {
        disliked_staff_3 = club->disliked_staff[0];
        if (disliked_staff_3 != person) {
            disliked_staff_2 = club->disliked_staff[1];
            if (disliked_staff_2 != person) {
                disliked_staff = club->disliked_staff[2];
                if (disliked_staff != person) {
                    if (club->favourite_staff[0] == person) {
                        club->favourite_staff[0] = 0;
                        return;
                    }
                    if (club->favourite_staff[1] == person) {
                        club->favourite_staff[1] = 0;
                        return;
                    }
                    if (club->favourite_staff[2] == person) {
                        club->favourite_staff[2] = 0;
                        return;
                    }
                    if (disliked_staff_3 == 0) {
                        club->disliked_staff[0] = person;
                        return;
                    }
                    if (disliked_staff_2 == 0) {
                        club->disliked_staff[1] = person;
                        return;
                    }
                    if (disliked_staff == 0) {
                        club->disliked_staff[2] = person;
                        return;
                    }
                    if (replace_random != 0) {
                        switch (random_below(3)) {
                        case 0:
                            club->disliked_staff[0] = person;
                            return;
                        case 1:
                            club->disliked_staff[1] = person;
                            return;
                        case 2:
                            club->disliked_staff[2] = person;
                            return;
                        }
                    }
                }
            }
        }
    }
}
