#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

void Media::apply_squad_reaction(s16 topic, Person *person, Club *club, s32 rival_clubs, s8 rival_count)
{
    struct Frame {
        s32 out_players[53];
        char text[20];
    } frame;
    s32 count;
    s32 contract;
    s8 resistance;
    s8 temperament;
    Person *person_2;
    Person **person_3;
    NonPlayer *non_player;
    s32 result;
    s32 result_2;
    s32 strength;
    s32 contract_2;
    s32 impact;
    s32 value;
    s8 professionalism;
    s8 loyalty;
    s8 professionalism_2;
    Player *player;
    Person *assistant_manager;
    Person *manager;
    Person *manager_2;
    s32 result_3;
    Club *club_2;
    Competition *division;
    s32 value_2;
    s32 value_3;
    s32 unused;
    s32 count_2;
    impact = 10;
    if (club != 0 && person != 0) {
        if (does_club_favour_person(person, club) != 0) {
            impact = 5;
        } else if (does_club_dislike_person(person, club) != 0) {
            impact = 15;
        }
        count_2 = 0;
        if (rival_clubs != 0) {
            while (count_2 < rival_count) {
                club_2 = &clubs[*(s32 *)rival_clubs];
                value_3 = GLASGOW_CELTIC;
                if (*(s32 *)club == value_3 || *(s32 *)club == GLASGOW_RANGERS) {
                    value_2 = *(s32 *)club_2;
                    if (value_2 == value_3 || value_2 == GLASGOW_RANGERS) {
                        impact += 100;
                        goto L24_l;
                    }
                }
                if (get_table_clash_type(club, club_2) != 0) {
                    impact += 10;
                    count_2++;
                    rival_clubs += 4;
                    continue;
                }
                if (club == club_2->rivals[0] || club == club_2->rivals[1] || club == club_2->rivals[2]) {
                    impact += 15;
                    count_2++;
                    rival_clubs += 4;
                    continue;
                }
                division = club->division;
                if (division != 0 && *(s32 *)division != A_LOWER_DIVISION && division == club_2->division) {
                    impact += 5;
                    count_2++;
                    rival_clubs += 4;
                    continue;
                }
            L24_l:;
                ;
                count_2++;
                rival_clubs += 4;
            }
        }
        result_3 = random_below(impact);
        if (result_3 > random_below(10)) {
            add_club_disliked_person(club, person, 1);
        }
        if (has_contract_status_flags(person, 0) != 0) {
            strength = impact - 25;
        } else {
            contract_2 = contract_manager_2->find_contract_with_club(person, club);
            if (contract_2 == 0) {
                strength = impact - 15;
            } else {
                if (((StaffContracts *)contract_2)->get_expiry_urgency() != 0) {
                    impact -= 10;
                }
                strength = impact + (s8)(*(s8 *)(contract_2 + 61) / 10);
            }
        }
        if (strength < 5) {
            strength = 5;
        }
        get_combined_squad(club, (u32)frame.out_players, 0);
        frame.out_players[50] = (s32)club->chairman;
        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
            manager_2 = club->manager;
            if (manager_2 == 0 || is_player_job(manager_2->club_job) == 0) {
                manager = club->manager;
                goto L43_l;
            }
        }
        manager = 0;
    L43_l:;
        ;
        assistant_manager = club->assistant_manager;
        frame.out_players[51] = (s32)manager;
        frame.out_players[52] = (s32)assistant_manager;
        memcpy((s32 *)frame.text, (s32 *)club->coaches, 20);
        count = 57;
        person_3 = (Person **)frame.out_players;
        while (count != 0) {
            person_2 = *person_3;
            resistance = 10;
            if (person_2 != 0 && person_2 != person && person_2->preferences != 0) {
                non_player = person_2->non_player;
                if (non_player != 0) {
                    resistance = non_player->patience + 10;
                } else {
                    player = person_2->player;
                    if (player != 0) {
                        if (*(s8 *)&person->year_of_birth > 20 && *(s8 *)&person_2->year_of_birth < 23 && player->current_reputation < 0x109a) {
                            goto L107_l;
                        }
                        temperament = person_2->temperament;
                        resistance = temperament + 10;
                        if (*(s8 *)&person_2->year_of_birth < 20) {
                            resistance = temperament + 5;
                        }
                        professionalism_2 = person_2->professionalism;
                        if (professionalism_2 == 20) {
                            resistance++;
                        } else if (professionalism_2 == 1) {
                            if (has_contract_status_flags_2(person_2, 0) != 0) {
                                resistance -= 15;
                            } else {
                                resistance -= 10;
                            }
                            if ((*person_3)->player->current_reputation > 0x1676) {
                                resistance -= 10;
                            }
                        } else if (professionalism_2 < 6) {
                            if (has_contract_status_flags_2(person_2, 0) != 0) {
                                resistance -= 10;
                            } else {
                                resistance -= 5;
                            }
                            if ((*person_3)->player->current_reputation > 0x1676) {
                                resistance -= 5;
                            }
                        }
                    }
                }
                if (topic == 32 && (*person_3)->loyalty > 15 && (*person_3)->temperament < 6) {
                    resistance -= 5;
                }
                loyalty = (*person_3)->loyalty;
                if (loyalty > 15 && (*person_3)->professionalism != 20) {
                    resistance -= 2;
                } else if (loyalty < 5) {
                    resistance += 2;
                }
                if (topic == 30) {
                    professionalism = (*person_3)->professionalism;
                    if (professionalism > 15) {
                        if ((*person_3)->pressure >= 15) {
                            goto L82_l;
                        }
                    } else {
                        value = (s32)&(*person_3)->pressure;
                        if (professionalism < 6) {
                            if (*(s8 *)value < 6) {
                                resistance -= 10;
                                goto L82_l;
                            }
                            resistance -= 5;
                            goto L82_l;
                        }
                        if (*(s8 *)value < 15) {
                            resistance -= 3;
                            goto L82_l;
                        }
                    }
                    resistance--;
                }
            L82_l:;
                ;
                if (is_favourite_person_of(person, *person_3) != 0) {
                    resistance += 25;
                } else if (is_disliked_person_of(person, *person_3) != 0) {
                    resistance += (person->professionalism - 25);
                    if (resistance > 15) {
                        resistance = 15;
                    }
                }
                if (does_club_favour_person(person, club) != 0) {
                    resistance += 5;
                } else if (does_club_dislike_person(person, club) != 0) {
                    resistance -= 5;
                }
                if (resistance < 5) {
                    resistance = 5;
                }
                result_2 = random_below(strength);
                if (result_2 > random_below(resistance)) {
                    add_disliked_person(*person_3, person, 1);
                    contract = contract_manager_2->find_contract_with_club(*person_3, club);
                    if (contract != 0) {
                        result = random_below(resistance);
                        if (result < random_below(10)) {
                            if (topic != 30 && topic != 32 && random_below(resistance) != 0) {
                                ((StaffContracts *)contract)->add_concern(1);
                            } else {
                                ((StaffContracts *)contract)->add_complaint(2048, 0);
                            }
                        }
                    }
                }
            }
        L107_l:;
            ;
            person_3++;
            count--;
        }
    }
}
