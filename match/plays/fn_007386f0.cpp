#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

u32 Media::change_board_confidence(Club *club, Person *person, s16 topic, s16 change, s8 response, s32 reset)
{
    s32 is_disliked_person_of_2;
    s16 value;
    s32 value_2;
    ManagerManager *manager_manager_2;
    s32 value_3;
    double number;
    s16 delta;
    s32 value_4;
    double number_2;
    double number_3;
    s16 old_value;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    Player *player;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 value_13;
    double number_4;
    double *player_stats_2;
    s8 recent_form_rating;
    Player *player_2;
    s32 value_14;
    s8 value_15;
    s32 contract;
    s8 value_16;
    s8 value_17;
    s16 value_18;
    Person *chairman;
    ManagerManager *manager_manager_3;
    if (club == 0) {
        old_value = 0;
    } else {
        old_value = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 6);
    }
    delta = (s32)((double)(s16)((old_value - 0x1770) / 20 + change) * 0.75);
    if (is_favourite_person_of(club->manager, club->chairman) != 0) {
        if (delta < 0) {
            number_2 = (double)delta * 0.5;
            goto L12_l;
        }
        number_3 = (double)delta;
    } else {
        is_disliked_person_of_2 = is_disliked_person_of(club->manager, club->chairman);
        if (is_disliked_person_of_2 != 0) {
            if (delta > 0) {
                number_2 = (double)delta * 0.5;
                goto L12_l;
            }
            number_3 = (double)delta;
        } else {
            goto L13_l;
        }
    }
    number_2 = number_3 + number_3;
L12_l:;
    ;
    value_4 = (s32)number_2;
    delta = value_4;
    is_disliked_person_of_2 = value_4;
L13_l:;
    ;
    if (delta < -1000) {
        number = (double)(delta + 1000) * 0.2 - 1000.0;
    } else if (delta > 1000) {
        number = (double)(delta - 1000) * 0.2 + 1000.0;
    } else {
        goto L18_l;
    }
    value_3 = (s32)number;
    delta = value_3;
    is_disliked_person_of_2 = value_3;
L18_l:;
    ;
    manager_manager_2 = manager_manager;
    if (club != 0) {
        *(s16 *)(club->id * 73 + (s32)manager_manager_2->club_records + 6) += delta;
        value_2 = club->id * 73 + (s32)manager_manager_2->club_records + 6;
        value = *(s16 *)value_2;
        if (value < 1) {
            is_disliked_person_of_2 = 1;
        } else if (value > 0x2710) {
            is_disliked_person_of_2 = 0x2710;
        } else {
            is_disliked_person_of_2 = value;
        }
        *(s16 *)value_2 = is_disliked_person_of_2;
    }
    if (delta < -500 || delta > 500) {
        Message message(3040, 0);
        ((NewsObject *)&message)->set_value(0, 1);
        ((NewsObject *)&message)->set_value(1, topic);
        ((NewsObject *)&message)->set_value(2, response);
        ((NewsObject *)&message)->set_value(3, random_below(4));
        ((NewsObject *)&message)->set_value(4, club->id);
        manager_manager_3 = manager_manager;
        if (delta < -750 && (club == 0 || *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 6) < 0x1194)) {
            ((NewsObject *)&message)->set_value(5, 5);
        } else if (delta < 0) {
            if (club != 0 && *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 6) > 0x186a) {
                ((NewsObject *)&message)->set_value(5, 9);
            } else {
                ((NewsObject *)&message)->set_value(5, 4);
            }
        } else if (delta > 750 && club != 0 && *(s16 *)(club->id * 73 + (s32)manager_manager_3->club_records + 6) > 0x186a) {
            ((NewsObject *)&message)->set_value(5, 2);
        } else {
            ((NewsObject *)&message)->set_value(5, 3);
        }
        ((NewsObject *)&message)->set_value(6, club->manager->id);
        ((NewsObject *)&message)->set_value(7, club->manager->first_name->id);
        ((NewsObject *)&message)->set_value(8, club->manager->second_name->id);
        ((NewsObject *)&message)->set_value(9, club->manager->common_name->id);
        if (person != 0) {
            ((NewsObject *)&message)->set_value(10, person->id);
            ((NewsObject *)&message)->set_value(11, person->first_name->id);
            ((NewsObject *)&message)->set_value(12, person->second_name->id);
            ((NewsObject *)&message)->set_value(13, person->common_name->id);
            if (is_favourite_person_of(person, club->chairman) != 0) {
                value_8 = 15;
                ((NewsObject *)&message)->set_value(14, 6);
            } else if (is_disliked_person_of(person, club->chairman) != 0) {
                ((NewsObject *)&message)->set_value(14, 7);
                value_8 = 15;
            } else {
                ((NewsObject *)&message)->set_value(14, 8);
                value_8 = 15;
            }
        } else {
            value_8 = 11;
            ((NewsObject *)&message)->set_value(10, -1);
        }
        chairman = club->chairman;
        if (chairman != 0) {
            ((NewsObject *)&message)->set_value(value_8, chairman->id);
            ((NewsObject *)&message)->set_value((s8)(value_8 + 1), club->chairman->first_name->id);
            ((NewsObject *)&message)->set_value((s8)(value_8 + 2), club->chairman->second_name->id);
            value_7 = value_8 + 4;
            ((NewsObject *)&message)->set_value((s8)(value_8 + 3), club->chairman->common_name->id);
        } else {
            value_7 = value_8 + 1;
            ((NewsObject *)&message)->set_value(value_8, -1);
        }
        if (club == 0) {
            value_18 = 0;
        } else {
            value_18 = *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 6);
        }
        value_16 = value_7 + 1;
        ((NewsObject *)&message)->set_value(value_7, value_18);
        if (reset != 0) {
            value_17 = value_7 + 2;
            ((NewsObject *)&message)->set_value(value_16, 1);
            if (club == 0) {
                value_6 = value_7 + 3;
                ((NewsObject *)&message)->set_value(value_17, 0);
            } else {
                value_6 = value_7 + 3;
                ((NewsObject *)&message)->set_value(value_17, *(s16 *)(club->id * 73 + (s32)manager_manager->club_records + 14));
            }
        } else {
            value_6 = value_7 + 2;
            ((NewsObject *)&message)->set_value(value_16, 0);
        }
        value_14 = 0;
        if (person != 0) {
            value_14 = 0;
            if (person->player != 0) {
                contract = (s32)contract_manager_2->find_contract(person);
                value_14 = 0;
                if (contract != 0) {
                    value_14 = 0;
                    if (*(s8 *)&person->year_of_birth > 25) {
                        value_15 = *(s8 *)(contract + 79) & 240;
                        if (value_15 != 32) {
                            value_14 = 0;
                            if (value_15 != 16) {
                                goto L80_l;
                            }
                        }
                        value_14 = 1;
                    }
                }
            }
        }
    L80_l:;
        ;
        ((NewsObject *)&message)->set_value(value_6, value_14);
        value_13 = 0;
        if (person != 0) {
            player_2 = person->player;
            value_13 = 0;
            if (player_2 != 0) {
                recent_form_rating = ((PlayerStats *)player_stats)->get_recent_form_rating(player_2);
                player_stats_2 = (double *)player_stats;
                if (player_stats_2[3] != 0.0) {
                    number_4 = player_stats_2[2] / player_stats_2[3];
                } else {
                    number_4 = 6.8;
                }
                value_13 = 0;
                if ((double)recent_form_rating > number_4 * 5.0) {
                    value_13 = 1;
                }
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 1), (s8)value_13);
        value_12 = 0;
        if (person != 0) {
            value_12 = 0;
            if (person->loyalty > 14) {
                value_12 = 1;
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 2), value_12);
        value_11 = 0;
        if (person != 0) {
            value_11 = 0;
            if (person->professionalism > 14) {
                value_11 = 1;
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 3), value_11);
        value_10 = 0;
        if (person != 0) {
            value_10 = 0;
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 1500) {
                value_10 = 1;
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 4), (s8)value_10);
        value_9 = 0;
        if (person != 0) {
            value_9 = 0;
            if (((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 0, -1, 0) > 0x44aa20) {
                value_9 = 1;
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 5), (s8)value_9);
        value_5 = 0;
        if (person != 0) {
            player = person->player;
            value_5 = 0;
            if (player != 0) {
                value_5 = 0;
                if (player->current_ability > 140) {
                    value_5 = 1;
                }
            }
        }
        ((NewsObject *)&message)->set_value((s8)(value_6 + 6), value_5);
        is_disliked_person_of_2 = (s32)((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, club);
    }
    return is_disliked_person_of_2;
}
