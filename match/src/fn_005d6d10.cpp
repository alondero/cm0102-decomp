#include "game.h"
extern "C" u8 g_00ae23bc[];

void update_squad_relationships()
{
    Person *person;
    StaffContracts *coach_contract;
    Person *other;
    Club *club_now;
    Person *teammate;
    Person **squad;
    Person *second_person;
    Club *club;
    Person *first_person;
    Club *club_2;
    s32 left = 10;
    while (left != 0) {
        s32 index = random_below(club_count);
        club = &clubs[index];
        first_person = club->squad[random_below(50)];
        second_person = club->squad[random_below(50)];
        if (first_person != 0 && second_person != 0 && first_person != second_person && random_below(first_person->professionalism) == 0) {
            if (is_disliked_person_of(second_person, first_person) != 0) {
                remove_disliked_person(first_person, second_person);
                if (club_of(first_person) != 0) {
                    s32 value = (s32)club_of(first_person);
                    s32 value_2 = (s32)club_of(second_person);
                    if (value == value_2) {
                        club_2 = club_of(first_person);
                        s32 contract = contract_manager_2->find_contract_with_club(first_person, club_2);
                        if (contract != 0 && (*(s32 *)(contract + 69) & 2048) != 0) {
                            post_staff_apology_news(first_person, second_person);
                        }
                    }
                }
            } else {
                if (random_below(3) == 0) {
                    add_disliked_person(first_person, second_person, 1);
                } else {
                    if (random_below(3) == 0) {
                        add_favourite_person(first_person, second_person, 1);
                    } else {
                        remove_favourite_person(first_person, second_person);
                    }
                }
            }
        }
        left--;
    }
    if (game_date.day % 50 != 0) {
        person = (Person *)*(s32 *)g_00ae23bc;
        s32 end = (s32)&person[person_count] - 1870;
        if ((u32)person < end) {
            do {
                if (person->player != 0 && person->preferences != 0) {
                    club_now = club_of(person);
                    if (club_now != 0) {
                        coach_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(club_now->squad[10], club_now);
                        s32 named_895 = (s32)&person->pressure;
                        if (coach_contract != 0 && (random_below(person->professionalism + 5) == 0 || random_below(person->temperament + 5) == 0 || random_below(*(s8 *)named_895 + 5) == 0)) {
                            s32 loyalty = person->loyalty;
                            s32 score = person->professionalism + *(s8 *)named_895 + loyalty + person->sportsmanship + *(s8 *)&person->year_of_birth;
                            if (random_below(loyalty) == 0) {
                                score -= 3;
                            }
                            if (random_below(*(s8 *)named_895) == 0) {
                                score -= 5;
                            }
                            if (coach_contract->field_45 != 0 || random_below(100) == 0) {
                                if (random_below(person->professionalism) == 0) {
                                    score -= 15;
                                }
                                if (random_below(person->temperament) == 0) {
                                    score -= 15;
                                }
                            }
                            s16 current_reputation = person->player->current_reputation;
                            if (current_reputation > 0x1194 && current_reputation > club_now->reputation) {
                                score -= 5;
                            }
                            if (random_below(score) < 1 && person->preferences != 0) {
                                s32 slot = 0;
                                squad = club_now->squad;
                                while (slot < 50) {
                                    teammate = *squad;
                                    if (person != teammate && teammate != 0 && is_disliked_person_of(teammate, person) != 0) {
                                        other = club_now->squad[slot];
                                        if (other != 0 && game_date.day % 14 + *(s32 *)person == 0) {
                                            if (other == club_now->manager) {
                                                post_friction_news(person, other, 0);
                                                coach_contract->add_complaint(0x2000, 0);
                                                break;
                                            }
                                            if (other == club_now->assistant_manager) {
                                                post_friction_news(person, other, 1);
                                                coach_contract->add_complaint(0x1000, 0);
                                                break;
                                            }
                                            post_friction_news(person, other, 2);
                                            coach_contract->add_complaint(2048, 0);
                                            break;
                                        }
                                        break;
                                    }
                                    slot++;
                                    squad++;
                                }
                            }
                        }
                    }
                }
                person++;
            } while ((u32)person < end);
            return;
        }
    } else {
        for (s32 i = 0; i < club_count / 100; i++) {
            s32 result = random_below(club_count);
            complain_about_disliked_staff(&clubs[result]);
        }
    }
}
