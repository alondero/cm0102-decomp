#include "game.h"
extern "C" u8 g_00ae23bc[];

void scramble_database_people()
{
    s32 other_index;
    Person *other_person;
    u8 international_caps;
    u8 international_goals;
    Player *player;
    s8 result;
    Player *player_2;
    s8 result_2;
    s32 index;
    PersonName *common_name;
    s32 count;
    PersonName *common_names_2;
    s32 result_3;
    Person *person;
    Person *people;
    s32 common_name_count_2;
    PersonName *person_name;
    PersonName *second;
    PersonName *first;
    Nation *nation;
    swap_random_players();
    people = (Person *)*(s32 *)g_00ae23bc;
    person = people;
    for (index = 0; index < person_count; index = index + 1, person = person + 1) {
        nation = person->nation;
        if (nation != 0) {
            first = pick_first_name(nation);
            if (first != 0 && *(s8 *)first != 0) {
                person->first_name = first;
            }
            second = pick_second_name(person->nation);
            if (second != 0 && *(s8 *)second != 0) {
                person->second_name = second;
            }
            result_3 = g_009b59b4;
            if (result_3 == -1) {
                common_name_count_2 = common_name_count;
                count = 0;
                if (common_name_count_2 > 0) {
                    common_names_2 = common_names;
                    person_name = common_names_2;
                    do {
                        if (*(s8 *)person_name == 0) {
                            g_009b59b4 = count;
                            if (count == -1) {
                                break;
                            }
                            common_name = &common_names_2[count];
                            goto L18_l;
                        }
                        count++;
                        person_name++;
                    } while (count < common_name_count_2);
                }
                result_3 = random_below(common_name_count_2);
            }
            common_name = &common_names[result_3];
        L18_l:;
            ;
            person->common_name = common_name;
        }
    }
    shuffle_squad_attributes();
    other_person = (Person *)*(s32 *)g_00ae23bc;
    for (other_index = 0; other_index < person_count; other_index = other_index + 1, other_person = other_person + 1) {
        if (other_person->nation != 0) {
            player_2 = other_person->player;
            if (player_2 != 0) {
                if (other_person->international_caps != 0) {
                    if (get_age_on_date(other_person, (u32)&game_date) < 20) {
                        other_person->international_caps = 0;
                        goto L45_l;
                    }
                    if (get_age_on_date(other_person, (u32)&game_date) < 30 && other_person->player->current_ability < 80) {
                        other_person->international_caps = 0;
                        goto L45_l;
                    }
                    if (get_age_on_date(other_person, (u32)&game_date) < 26 && other_person->player->home_reputation < 0x128e) {
                        other_person->international_caps = 0;
                        goto L45_l;
                    }
                    if (get_age_on_date(other_person, (u32)&game_date) < 25 && *(u8 *)&other_person->international_caps > 10) {
                        result = random_below(5);
                    } else {
                        result_2 = random_below(*(u8 *)&other_person->international_caps);
                        other_person->international_caps -= result_2;
                        goto L45_l;
                    }
                } else if (player_2->current_ability > 140 && *(s8 *)&other_person->year_of_birth > 20 && random_below(4) == 0) {
                    result = random_below(3);
                } else {
                    goto L45_l;
                }
                other_person->international_caps = result;
            L45_l:;
                ;
                international_goals = *(u8 *)&other_person->international_goals;
                if (international_goals != 0) {
                    international_caps = *(u8 *)&other_person->international_caps;
                    if (international_caps == 0) {
                        other_person->international_goals = international_caps;
                    } else {
                        if (international_goals > 4) {
                            player = other_person->player;
                            if (player->attacker != 20 && player->attacking_midfielder != 20) {
                                other_person->international_goals = 1;
                                goto L59_l;
                            }
                        }
                        if (international_goals > international_caps) {
                            if (other_person->player->attacker != 20) {
                                other_person->international_goals = 0;
                            } else {
                                other_person->international_goals = random_below(*(u8 *)&other_person->international_caps);
                            }
                        } else if (random_below(3) != 0) {
                            other_person->international_goals += -1 - random_below(*(u8 *)&other_person->international_goals);
                        } else {
                            other_person->international_goals += random_below(3) + 1;
                        }
                    }
                }
            L59_l:;
                ;
                if (other_person->international_caps == 0) {
                    other_person->international_goals = 0;
                }
                other_person->wage = 0;
                other_person->value = 0;
            }
        }
    }
}
