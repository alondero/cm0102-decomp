#include "game.h"
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
struct T {

};

void GameConfig::check_players_going_awol()
{
    s32 left;
    s32 person_count_2;
    Person *person;
    s32 start;
    s8 professionalism;
    s32 club_contract;
    Club *club_now;
    s32 unused;
    s8 patience;
    Club **joined_club;
    s8 score;
    s8 work_rate;
    Player *player;
    s8 professionalism_2;
    Club *club;
    Person *contract;
    TrainingManager *player_schedule;
    person_count_2 = person_count;
    left = person_count_2 / 250;
    start = random_below(person_count_2 - left - 1);
    person = (Person *)(*(s32 *)g_00ae23bc + start * 110);
    if (left > 0) {
        do {
            if (person->player != 0 && person->club_job == 11) {
                contract = contract_manager_2->find_contract(person);
                found_contract = contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->first_name];
                    if (club != 0 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) == 0) {
                        player_schedule = training_manager->get_player_schedule(person);
                        if (player_schedule != 0 && player_schedule->field_15 != 0 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) != 2) {
                            player = person->player;
                            professionalism_2 = person->professionalism;
                            work_rate = player->work_rate;
                            score = player->leadership + *(s8 *)&person->year_of_birth + professionalism_2 + work_rate;
                            if (professionalism_2 == 1) {
                                score -= 5;
                            }
                            if (work_rate == 1) {
                                score -= 5;
                            }
                            if (is_disliked_person_of(club->manager, person) != 0) {
                                score -= 5;
                            }
                            if (is_favourite_person_of(club->manager, person) != 0) {
                                score += 2;
                            }
                            patience = person->professionalism;
                            if (patience < 8 && person->player->leadership < 8 && score < 43) {
                                joined_club = (Club **)&person->joined_club;
                                if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 30) {
                                    patience += 100;
                                } else if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 90) {
                                    patience += 50;
                                } else if (((DbFiles *)&game_date)->get_days_since(*joined_club, (Person *)joined_club[1]) < 180) {
                                    patience += 25;
                                }
                                if (random_below(patience) == 0) {
                                    goto L40_l;
                                }
                            }
                            if (person->professionalism < 10) {
                                club_now = club_of(person);
                                club_contract = contract_manager_2->find_contract_with_club(person, club_now);
                                if (club_contract != 0) {
                                    if (((*(s32 *)(club_contract + 69) & 0x8000) == 0 || random_below(person->professionalism) != 0) && ((*(s32 *)(club_contract + 69) & 0x30000) == 0 || random_below(person->professionalism) != 0)) {
                                        professionalism = person->professionalism;
                                        if (professionalism >= 5 || (*(s32 *)(club_contract + 69) & 0x7800) == 0 || random_below(professionalism) != 0) {
                                            goto L41_l;
                                        }
                                    }
                                } else {
                                    goto L41_l;
                                }
                            } else {
                                goto L41_l;
                            }
                        L40_l:;
                            ;
                            ((Awol *)(T *)g_00ad9c6c)->check_return_fitness(person);
                        }
                    }
                }
            }
        L41_l:;
            ;
            person++;
            left--;
        } while (left != 0);
    }
}
