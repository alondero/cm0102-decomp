#include "game.h"

void complain_about_disliked_staff(Club *club)
{
    Person *target;
    Person *complainer;
    Person **squad;
    Person *player;
    Person *teammate;
    Person **slot;
    Person *person;
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0) {
            s32 contract = contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                player = *squad;
                if (player->preferences != 0) {
                    s32 index = 0;
                    slot = club->squad;
                    while (index < 50) {
                        teammate = *slot;
                        if (player != teammate && teammate != 0 && is_disliked_person_of(teammate, player) != 0) {
                            target = club->squad[index];
                            if (target != 0) {
                                complainer = *squad;
                                if (game_date.day % 14 + *(s32 *)complainer == 0) {
                                    if (target == club->manager) {
                                        post_friction_news(complainer, target, 0);
                                        ((StaffContracts *)contract)->add_complaint(0x2000, 0);
                                        break;
                                    }
                                    if (target == club->assistant_manager) {
                                        post_friction_news(complainer, target, 1);
                                        ((StaffContracts *)contract)->add_complaint(0x1000, 0);
                                        break;
                                    }
                                    post_friction_news(complainer, target, 2);
                                    ((StaffContracts *)contract)->add_complaint(2048, 0);
                                }
                            }
                            break;
                        }
                        index++;
                        slot++;
                    }
                }
            }
        }
        squad++;
    }
}
