#include "game.h"

void Media::apply_clash_response(Person *person, Club *club, Club *other_club, s8 response)
{
    s8 aggression;
    Player *player;
    s8 value;
    s8 value_2;
    s32 value_3;
    s32 result;
    s8 aggression_2;
    Person *manager;
    s32 contract;
    s32 result_2;
    s8 aggression_3;
    s8 professionalism;
    s8 temperament;
    Club *club_2;
    value_2 = 0;
    value = 0;
    if (person != 0) {
        club_2 = person->club;
        if (club_2 != 0 && person->player != 0 && club != 0 && club->manager != 0) {
            contract = contract_manager_2->find_contract_with_club(person, club_2);
            if (contract != 0) {
                player = person->player;
                if (player->current_reputation > 0x1c52) {
                    temperament = person->temperament;
                    if (temperament == 1) {
                        value_3 = 3;
                    } else if (temperament < 5) {
                        value_3 = 1;
                    } else {
                        goto L12_l;
                    }
                    value_2 = value_3;
                    value = value_3;
                L12_l:;
                    ;
                    professionalism = person->professionalism;
                    if (professionalism == 1) {
                        value = value_2 + 5;
                    } else if (professionalism < 5) {
                        value = value_2 + 3;
                    } else if (professionalism < 10) {
                        value = value_2 + 1;
                    } else {
                        goto L19_l;
                    }
                    value_2 = value;
                }
            L19_l:;
                ;
                if (response == 2) {
                    aggression_3 = player->aggression;
                    if (aggression_3 > 10 && random_below(aggression_3) == 0) {
                        person->player->aggression--;
                    }
                    if (person->player->dirtiness > 1 && random_below(person->professionalism) != 0) {
                        person->player->dirtiness--;
                    }
                    result_2 = random_below(person->loyalty + 5);
                    if (result_2 < random_below(6) + value_2) {
                        if (is_favourite_person_of(person, club->manager) != 0) {
                            remove_favourite_person(person, club->manager);
                            ((StaffContracts *)contract)->add_concern(0x1000);
                            return;
                        }
                        add_disliked_person(person, club->manager, 1);
                        ((StaffContracts *)contract)->add_concern(0x1000);
                        return;
                    }
                } else if (response == 1) {
                    if (other_club != 0) {
                        manager = other_club->manager;
                        if (manager != 0) {
                            add_disliked_person(manager, club->manager, 1);
                        }
                    }
                    aggression_2 = person->player->aggression;
                    if (aggression_2 < 20 && random_below(aggression_2) == 0) {
                        person->player->aggression++;
                    }
                    if (person->player->dirtiness < 20 && random_below(person->professionalism) == 0) {
                        person->player->dirtiness++;
                    }
                    if (person->sportsmanship > 1 && random_below(person->professionalism) == 0) {
                        person->sportsmanship--;
                    }
                    result = random_below(person->loyalty);
                    if (result > random_below(10)) {
                        if (is_disliked_person_of(person, club->manager) != 0) {
                            remove_disliked_person(person, club->manager);
                        } else {
                            add_favourite_person(person, club->manager, 1);
                        }
                        add_player_response_news(person, club, 130, 0);
                    }
                    if (other_club != 0 && other_club->manager != 0 && random_below(person->professionalism) < value + 5) {
                        add_disliked_person(person, other_club->manager, 1);
                        return;
                    }
                } else if (response == 3) {
                    aggression = player->aggression;
                    if (aggression < 20 && random_below(aggression) == 0) {
                        person->player->aggression++;
                    }
                    if (person->player->dirtiness < 20 && random_below(person->professionalism) == 0) {
                        person->player->dirtiness++;
                    }
                }
            }
        }
    }
}
