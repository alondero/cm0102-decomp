#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00b7431c;
void before() {}

void Injury::send_recovery_news(Person *player, s8 is_return, s8 type, s32 force, s16 days)
{
    Continent *continent;
    Nation *nation;
    Club *club;
    s16 result;
    s32 value;
    s32 value_2;
    s8 value_3;
    Person *manager;
    Person *manager_2;
    s8 loyalty;
    s8 loyalty_2;
    s8 work_rate;
    Player *player_2;
    s8 temperament;
    s8 ambition;
    s8 ambition_2;
    s8 work_rate_2;
    Player *player_3;
    s8 temperament_2;
    s32 result_2;
    s32 result_3;
    s16 limit;
    s32 result_4;
    s8 loyalty_3;
    Person *manager_3;
    s8 value_4;
    s8 value_5;
    s32 contract;
    s32 value_6;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    Club *club_2;
    if (player != 0) {
        if ((s8)force == 0) {
            club_2 = player->club;
            if (club_2 == 0 || ((T *)g_00b7431c)->fn_007875e0((s32)club_2) == 0) {
                return;
            }
        }
        Message message(2001, 0);
        ((NewsObject *)&message)->set_value(0, is_return);
        ((NewsObject *)&message)->set_value(1, type);
        ((NewsObject *)&message)->set_value(2, player->id);
        ((NewsObject *)&message)->set_value(3, player->first_name->id);
        ((NewsObject *)&message)->set_value(4, player->second_name->id);
        ((NewsObject *)&message)->set_value(5, player->common_name->id);
        ((NewsObject *)&message)->set_value(6, player->date_of_birth.day);
        ((NewsObject *)&message)->set_value(7, (u16)player->date_of_birth.year);
        ((NewsObject *)&message)->set_value(8, days);
        club = player->club;
        value_3 = -1;
        value_2 = 0;
        if (*(s8 *)((u32)injury_categories + type * 13) == 12) {
            result = random_below(0x7d00);
            if (type == 81) {
                value_4 = 0;
                contract = (s32)contract_manager_2->find_contract(player);
                if (contract != 0 && player->player != 0) {
                    if (club != 0) {
                        if ((*(s32 *)(contract + 69) & 0x20000) != 0) {
                            result_7 = random_below(player->professionalism);
                            value_4 = 0;
                            if (result_7 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(0x20000);
                                value_4 = 1;
                            }
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 32) != 0) {
                            result_6 = random_below(player->professionalism);
                            if (result_6 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(32);
                                value_4 = 1;
                            }
                        }
                        if ((s8)(*(s8 *)(contract + 69) & 64) != 0) {
                            result_5 = random_below(player->professionalism);
                            if (result_5 > random_below(25)) {
                                ((StaffContracts *)contract)->clear_complaint(64);
                                value_4 = 1;
                                goto L23_l;
                            }
                        }
                        if (value_4 == 0 && random_below(player->professionalism) == 0) {
                            goto L35_l;
                        }
                    L23_l:;
                        ;
                        value_5 = *(s8 *)(contract + 68);
                        value_6 = value_5 + 15;
                        if (value_6 > 100) {
                            *(s8 *)(contract + 68) = 100;
                        } else if (value_6 < -100) {
                            *(s8 *)(contract + 68) = -100;
                        } else {
                            *(s8 *)(contract + 68) = value_5 + 15;
                        }
                        if (value_4 != 0) {
                            manager_3 = club->manager;
                            if (manager_3 != 0 && is_disliked_person_of(player, manager_3) != 0) {
                                remove_disliked_person(player, club->manager);
                            }
                            value_3 = 2;
                            if (club->manager != 0) {
                                value_3 = 2;
                                if (random_below(player->loyalty) > 5) {
                                    add_favourite_person(player, club->manager, 1);
                                    value_3 = 2;
                                }
                            }
                            goto L40_l;
                        }
                    L35_l:;
                        ;
                        if (g_00ad9c6c != 0) {
                            loyalty_3 = player->loyalty;
                            if (loyalty_3 < 12) {
                                result_4 = random_below(loyalty_3);
                                if (result_4 < random_below(5)) {
                                    ((Awol *)(T *)g_00ad9c6c)->send_person_awol(player, club, 4);
                                    return;
                                }
                            }
                        }
                        value_3 = 0;
                    L40_l:;
                        ;
                        limit = player->professionalism + player->loyalty;
                        if (player->player->current_reputation > 0x1c52) {
                            limit -= 5;
                        }
                        result_3 = random_below(limit);
                        value_2 = 1;
                        if (result_3 < random_below(20)) {
                            result_2 = random_below(4);
                            switch (result_2) {
                            default:
                                temperament_2 = player->temperament;
                                if (temperament_2 > 1) {
                                    player->temperament = temperament_2 - 1;
                                }
                                player_3 = player->player;
                                work_rate_2 = player_3->work_rate;
                                value_2 = 1;
                                if (work_rate_2 > 1) {
                                    player_3->work_rate = work_rate_2 - 1;
                                    value_2 = 1;
                                }
                                goto L86_l;
                            case 1:
                                ambition_2 = player->ambition;
                                if (ambition_2 < 20) {
                                    player->ambition = ambition_2 + 1;
                                }
                                break;
                            case 0:
                                ambition = player->ambition;
                                if (ambition < 20) {
                                    player->ambition = ambition + 1;
                                }
                                temperament = player->temperament;
                                if (temperament > 1) {
                                    player->temperament = temperament - 1;
                                }
                                player_2 = player->player;
                                work_rate = player_2->work_rate;
                                if (work_rate > 1) {
                                    player_2->work_rate = work_rate - 1;
                                }
                                break;
                            }
                            loyalty_2 = player->loyalty;
                            value_2 = 1;
                            if (loyalty_2 > 1) {
                                player->loyalty = loyalty_2 - 1;
                                value_2 = 1;
                            }
                        }
                        goto L86_l;
                    }
                }
                value_2 = 1;
                value_3 = 0;
                goto L86_l;
            }
            if (is_return == 0) {
                if (type == 77) {
                    if (result == 0) {
                        value_3 = 2;
                        *(s8 *)(player->id * 31 + (s32)this->field_0 + 18) = -1;
                        *(s8 *)(player->id * 31 + (s32)this->field_0 + 19) = 0;
                        loyalty = player->loyalty;
                    } else if (result < 5) {
                        value_3 = 1;
                        *(s8 *)(player->id * 31 + (s32)this->field_0 + 19) = 0;
                        if (player->loyalty > 15) {
                            loyalty = player->ambition;
                            value_3 = 1;
                        } else {
                            goto L85_l;
                        }
                    } else {
                        value_3 = 0;
                        if (player->temperament < 5) {
                            value_2 = 255;
                            if (club != 0) {
                                manager = club->manager;
                                if (manager != 0 && is_favourite_person_of(player, manager) != 0) {
                                    remove_favourite_person(player, club->manager);
                                }
                                value_2 = 255;
                                if (club->manager != 0) {
                                    value_2 = 255;
                                    if (random_below(player->temperament) == 0) {
                                        add_disliked_person(player, club->manager, 1);
                                        value_2 = 255;
                                    }
                                }
                            }
                            goto L86_l;
                        }
                        value_3 = 0;
                        goto L85_l;
                    }
                    if (loyalty > 10) {
                        value_2 = 1;
                        if (club != 0) {
                            manager_2 = club->manager;
                            if (manager_2 != 0 && is_disliked_person_of(player, manager_2) != 0) {
                                remove_disliked_person(player, club->manager);
                            }
                            value_2 = 1;
                            if (club->manager != 0) {
                                value_2 = 1;
                                if (random_below(player->loyalty) > 5) {
                                    add_favourite_person(player, club->manager, 1);
                                    value_2 = 1;
                                }
                            }
                        }
                    }
                } else {
                    value_3 = -1;
                }
            } else {
                if (type == 79) {
                    if (result < 0x7530) {
                        value_3 = 2;
                        *(s8 *)(player->id * 31 + (s32)this->field_0 + 18) = -1;
                        *(s8 *)(player->id * 31 + (s32)this->field_0 + 19) = 0;
                        goto L100_l;
                    }
                    if (random_below(5) == 0) {
                        value = player->id * 31 + (s32)this->field_0 + 19;
                        value_3 = 3;
                        *(s8 *)value += random_below(4) + 1;
                        goto L100_l;
                    }
                } else {
                    value_3 = -1;
                    if (type == 78) {
                        if (result < 0x733c) {
                            value_3 = 2;
                            *(s8 *)(player->id * 31 + (s32)this->field_0 + 18) = -1;
                            goto L93_l;
                        }
                        if (result >= 0x7530) {
                            value_3 = 0;
                            goto L100_l;
                        }
                    } else {
                        goto L100_l;
                    }
                }
                value_3 = 1;
            L93_l:;
                ;
                *(s8 *)(player->id * 31 + (s32)this->field_0 + 19) = 0;
            L100_l:;
                ;
                *(s8 *)(player->id * 79 + (s32)person_contract_index + 12) = *(s8 *)(player->id * 79 + (s32)person_contract_index + 12) & 254;
            }
        }
    L85_l:;
        ;
    L86_l:;
        ;
        ((NewsObject *)&message)->set_value(9, value_3);
        ((NewsObject *)&message)->set_value(10, (s8)value_2);
        if (club != 0) {
            nation = club->nation;
        } else {
            nation = player->nation;
        }
        if (nation != 0) {
            continent = nation->continent;
        } else {
            continent = 0;
        }
        ((NewsObject *)(T *)g_00b7431c)->send_to_scope((char *)&message, club, 0, nation, continent, force);
    }
}
