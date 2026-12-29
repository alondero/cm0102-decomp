#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
#pragma pack(push, 1)
struct Offer {
    s32 at_0;
    u8 at_4[12];
    Date at_10;
    u8 at_18[2];
    s32 at_1a, at_1e;
    u8 at_22[7];
    Date at_29, at_31;
    s32 club;
    u8 at_3d;
    Date at_3e, at_46;
    u8 at_4e[19];
    s32 at_61, at_65, at_69;
};
#pragma pack(pop)
void before() {}
/* What 005407e0 judges: 0x6d bytes with five dates inside. */

s8 TransferManager::collect_interested_clubs(TransferOffer *offer_2, s32 mask, s32 out_clubs, s8 max_clubs)
{
    s32 out_info;
    s8 result;
    s32 count;
    s8 count_2;
    s8 count_3;
    s8 value;
    s32 value_2;
    Club *club_2;
    Club **write_count;
    s32 last;
    s32 value_3;
    s8 count_4;
    s8 unused;
    s32 count_5;
    Club **club_3;
    s8 i;
    Club *club_4;
    Person *person;
    Competition *division;
    Club *buying_club;
    s32 unused_2;
    s8 value_4;
    s8 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    Competition *division_2;
    Club *club_5;
    Person *person_2;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    Nation *nation;
    Nation *nation_2;
    Club *own_club;
    s32 unused_3;
    Nation *nation_3;
    s32 value_21;
    s32 value_22;
    Nation *nation_4;
    Nation *nation_5;
    s32 value_23;
    Continent *continent;
    Nation *nation_6;
    Continent *continent_2;
    Continent *continent_3;
    Nation *nation_7;
    Continent *continent_4;
    Nation *nation_8;
    Continent *continent_5;
    s32 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 national_job_nation;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 world_reputation;
    NonPlayer *non_player;
    Player *player;
    s32 value_31;
    s16 current_reputation;
    s32 value_32;
    s16 home_reputation;
    Player *player_2;
    Player *player_3;
    Player *player_4;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s8 job;
    Person *contract;
    s32 item;
    s32 value_37;
    Club *clubs_2;
    s32 item_2;
    s32 value_38;
    s32 offer_id;
    s8 value_39;
    LinkedList *linked_list;
    Club *linked_club;
    person_2 = (Person *)(*(s32 *)g_00ae23bc + (s32)offer_2->person_id * 110);
    own_club = club_unless_5(person_2);
    value_2 = 0;
    buying_club = &clubs[(s32)offer_2->buying_club_id];
    count_2 = 0;
    List list;
    value_26 = mask & 2;
    if (value_26 != 0) {
        count_2 = 0;
        value_2 = 0;
        if (own_club != 0) {
            count_2 = 0;
            value_2 = 0;
            if (((T *)g_00b7431c)->fn_007875e0((s32)own_club) != 0) {
                value_2 = 1;
                count_2 = 1;
                *(s32 *)out_clubs = (s32)own_club;
            }
        }
    }
    value = value_2;
    count_3 = value_2;
    value_27 = mask & 1;
    if (value_27 != 0) {
        count_3 = value;
        if (((T *)g_00b7431c)->fn_007875e0((s32)buying_club) != 0) {
            ((s32 *)out_clubs)[count_2++] = (s32)buying_club;
            count_3 = count_2;
        }
    }
    if ((s8)(mask & 4) != 0) {
        if (contract_manager_2->find_second_contract(person_2) != 0 && (buying_club == 0 || *(s32 *)(contract_manager_2->find_second_contract(person_2) + 4) != *(s32 *)buying_club)) {
            linked_club = get_linked_club(person_2->club, (Person *)&out_info, 1);
            if (linked_club != 0 && out_info == 0) {
                ((s32 *)out_clubs)[count_2] = (s32)linked_club;
            } else {
                ((s32 *)out_clubs)[count_2] = (s32)person_2->club;
            }
            count_2++;
            count_3 = count_2;
        }
        linked_list = (LinkedList *)*(s32 *)offer_2;
        if (linked_list != 0) {
            linked_list->field_a = linked_list->field_2;
            item_2 = ((LinkedList *)*(s32 *)offer_2)->next_item();
            if (item_2 != 0) {
                do {
                    offer_id = *(s32 *)item_2;
                    value_38 = ((s32 *)*(s32 *)this)[offer_id];
                    value_39 = *(s8 *)(value_38 + 44);
                    if (value_39 != 2 && value_39 != 3 && value_39 != 20) {
                        if (value_39 != 15) {
                            if (value_39 != 16 && value_39 != 4) {
                                goto L30_l;
                            }
                        } else {
                            goto L29_l;
                        }
                    }
                    if (value_39 != 15) {
                        goto L35_l;
                    }
                L29_l:;
                    ;
                    if (*(u8 *)(value_38 + 46) >= 3) {
                        goto L35_l;
                    }
                L30_l:;
                    ;
                    if (offer_id != (s32)offer_2->offer_id && ((T *)g_00b7431c)->fn_007875e0((s32)&clubs[*(s32 *)(value_38 + 8)]) != 0) {
                        if (count_2 >= max_clubs) {
                            REPORT_ERROR(transfer_manager_source, 0x3936);
                        } else {
                            ((s32 *)out_clubs)[count_2++] = (s32)&clubs[*(s32 *)(((s32 *)*(s32 *)this)[*(s32 *)item_2] + 8)];
                        }
                    }
                L35_l:;
                    ;
                    item_2 = ((LinkedList *)*(s32 *)offer_2)->next_item();
                } while (item_2 != 0);
                count_3 = count_2;
            }
        }
    }
    if ((s8)(mask & 8) != 0) {
        if (person_2->club != 0 && contract_manager_2->find_second_contract(person_2) != 0 && (buying_club == 0 || *(s32 *)(contract_manager_2->find_second_contract(person_2) + 4) != *(s32 *)buying_club)) {
            ((s32 *)out_clubs)[count_2++] = (s32)person_2->club;
            count_3 = count_2;
        }
        this->player_search->collect_person_interest(person_2, (LinkedList *)&list, 1, 1, 1);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        item = ((LinkedList *)&list)->next_item();
        if (item != 0) {
            do {
                clubs_2 = clubs;
                if (value_27 != 0 || &clubs_2[*(s32 *)(item + 4)] != buying_club) {
                    value_37 = *(s32 *)(item + 4);
                    if (value_37 != *(s32 *)buying_club && ((T *)g_00b7431c)->fn_007875e0((s32)&clubs_2[value_37]) != 0) {
                        if (count_2 >= max_clubs) {
                            REPORT_ERROR(transfer_manager_source, 0x3959);
                        } else {
                            ((s32 *)out_clubs)[count_2++] = (s32)&clubs[*(s32 *)(item + 4)];
                        }
                    }
                }
                item = ((LinkedList *)&list)->next_item();
            } while (item != 0);
            count_3 = count_2;
        }
    }
    if ((s8)(mask & 16) != 0 && ((s8)(mask & 32) == 0 || offer_2->field_2d != 0)) {
        home_reputation = 0;
        value_17 = 0;
        contract = this->player_search->find_shortlist_slot(buying_club, person_2, 0, 0);
        if (is_player_job(offer_2->job) != 0 && contract != 0 && (u8)(*(s8 *)&contract->national_job_nation & 30) < 6) {
            value_6 = 1;
            if ((s32)offer_2->fee >= 0xf4240) {
                goto L63_l;
            }
        }
        value_6 = 0;
    L63_l:;
        ;
        value_5 = value_6;
        value_7 = value_6;
        value_8 = value_6;
        value_9 = value_6;
        value_10 = value_6;
        value_11 = value_6;
        value_12 = value_6;
        value_13 = value_6;
        value_14 = value_6;
        value_15 = value_6;
        value_16 = value_6;
        value_4 = value_6;
        club_5 = person_2->club;
        division_2 = 0;
        if (club_5 != 0) {
            division_2 = club_5->division;
        }
        division = buying_club->division;
        player = person_2->player;
        current_reputation = 0;
        world_reputation = 0;
        if (player != 0) {
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            world_reputation = player->world_reputation;
        } else {
            non_player = person_2->non_player;
            if (non_player != 0) {
                current_reputation = non_player->current_reputation;
                home_reputation = non_player->home_reputation;
                world_reputation = non_player->world_reputation;
                job = offer_2->job;
                if (job == 9 || job == 8 || job == 10) {
                    current_reputation = (s32)((double)current_reputation * 0.25);
                    home_reputation = (s32)((double)home_reputation * 0.25);
                    world_reputation = (s32)((double)world_reputation * 0.25);
                }
            }
        }
        if (offer_2->field_2f == 0) {
            value_30 = (s32)(3000.0 - (double)offer_2->get_perceived_value(0, 0, 0, 0, 1) * 0.0006);
        } else {
            value_30 = 500;
        }
        value_29 = (s16)value_30;
        value_36 = value_29 + 0x23f0;
        if (value_36 >= 0x2616) {
            value_36 = 0x2616;
        }
        if (world_reputation > value_36) {
            value_25 = 1;
            nation = 0;
            nation_2 = 0;
            nation_3 = 0;
            value_23 = 0;
            continent = 0;
            continent_3 = 0;
            continent_4 = 0;
            value_24 = 0;
        } else {
            value_35 = value_29 + 0x206c;
            if (value_35 >= 0x2616) {
                value_35 = 0x2616;
            }
            if (world_reputation > value_35) {
                nation_8 = person_2->nation;
                continent_4 = 0;
                if (nation_8 != 0) {
                    continent_4 = nation_8->continent;
                }
                continent_3 = 0;
                if (own_club != 0) {
                    nation_7 = own_club->nation;
                    continent_3 = 0;
                    if (nation_7 != 0) {
                        continent_3 = nation_7->continent;
                    }
                }
                nation_6 = buying_club->nation;
                continent = 0;
                if (nation_6 != 0) {
                    continent = nation_6->continent;
                }
                value_24 = 1;
                value_17 = 0;
                nation = 0;
                nation_2 = 0;
                nation_3 = 0;
                value_23 = 0;
                value_25 = 0;
                value_4 = value_16;
            } else {
                value_28 = value_29 + 0x1c20;
                value_34 = value_28;
                if (value_28 >= 0x2616) {
                    value_34 = 0x2616;
                }
                if (home_reputation <= value_34) {
                    value_33 = value_28;
                    if (value_28 >= 0x2616) {
                        value_33 = 0x2616;
                    }
                    if (current_reputation <= value_33) {
                        player_4 = person_2->player;
                        if (player_4 != 0 && ((PlayerStats2 *)player_stats)->get_weighted_stat(player_4, 2, 18, 6.5) > 9.25 - (double)current_reputation * 0.00025 && current_reputation > 3000 && (s8)(mask & 128) != 0) {
                            value_23 = 1;
                            value_17 = 0;
                            nation = 0;
                            nation_2 = 0;
                            nation_3 = 0;
                            continent = 0;
                            continent_3 = 0;
                            continent_4 = 0;
                            value_24 = 0;
                            value_25 = 0;
                            value_4 = value_15;
                            if (own_club != 0) {
                                nation_2 = own_club->nation;
                                value_17 = 0;
                                nation = 0;
                                nation_3 = 0;
                                value_23 = 1;
                                continent = 0;
                                continent_3 = 0;
                                continent_4 = 0;
                                value_24 = 0;
                                value_25 = 0;
                                value_4 = value_14;
                            }
                            goto L133_l;
                        }
                        value_17 = 0;
                        nation = 0;
                        nation_2 = 0;
                        nation_3 = 0;
                        value_23 = 0;
                        continent = 0;
                        continent_3 = 0;
                        continent_4 = 0;
                        value_24 = 0;
                        value_25 = 0;
                        value_4 = value_13;
                        if ((s8)(mask & 64) != 0) {
                            value_19 = 0;
                            if (division_2 != 0) {
                                if (current_reputation <= division_2->reputation * 350 || current_reputation <= 2500) {
                                    player_3 = person_2->player;
                                    value_19 = 0;
                                    if (player_3 != 0) {
                                        value_19 = 0;
                                        if (((PlayerStats2 *)player_stats)->get_weighted_stat(player_3, 2, 18, 6.5) <= 9.0 - (double)current_reputation * 0.00025) {
                                            goto L109_l;
                                        }
                                    } else {
                                        goto L109_l;
                                    }
                                }
                                value_19 = 1;
                            }
                        L109_l:;
                            ;
                            value_18 = value_19;
                            value_17 = value_19;
                            nation = 0;
                            nation_2 = 0;
                            nation_3 = 0;
                            value_23 = 0;
                            continent = 0;
                            continent_3 = 0;
                            continent_4 = 0;
                            value_24 = 0;
                            value_25 = 0;
                            value_4 = value_12;
                            if (division != 0) {
                                { {
                                Offer offer;
                                offer.club = (s32)buying_club;
                                offer.at_1a = (s32)buying_club->nation;
                                player_2 = person_2->player;
                                offer.at_69 = 0;
                                offer.at_61 = 0;
                                offer.at_1e = 0;
                                offer.at_0 = 0;
                                if (get_reputation_seen_by(person_2, (Person *)&offer, player_2 == 0) > division->reputation * 350 && current_reputation > 1500) {
                                    value_6 = 1;
                                }
                                }
                                value_4 = value_6;
                                }
                                nation = 0;
                                nation_2 = 0;
                                nation_3 = 0;
                                value_23 = 0;
                                continent = 0;
                                continent_3 = 0;
                                continent_4 = 0;
                                value_24 = 0;
                                value_25 = 0;
                                value_17 = value_18;
                            }
                        }
                        goto L133_l;
                    }
                }
                value_32 = value_28;
                if (value_28 >= 0x2616) {
                    value_32 = 0x2616;
                }
                nation_3 = 0;
                if (home_reputation > value_32) {
                    nation_3 = person_2->nation;
                }
                value_31 = value_28;
                if (value_28 >= 0x2616) {
                    value_31 = 0x2616;
                }
                nation_2 = 0;
                if (current_reputation > value_31) {
                    nation_2 = 0;
                    if (own_club != 0) {
                        nation_2 = own_club->nation;
                    }
                }
                nation = buying_club->nation;
                value_17 = 0;
                value_23 = 1;
                continent = 0;
                continent_3 = 0;
                continent_4 = 0;
                value_24 = 0;
                value_25 = 0;
                value_4 = value_11;
                if (nation != nation_3) {
                    value_17 = 0;
                    value_23 = 1;
                    continent = 0;
                    continent_3 = 0;
                    continent_4 = 0;
                    value_24 = 0;
                    value_25 = 0;
                    value_4 = value_10;
                    if (nation != nation_2) {
                        if (value_28 >= 0x2616) {
                            value_28 = 0x2616;
                        }
                        if (world_reputation <= value_28) {
                            nation = buying_club->nation;
                            if (offer_2->get_perceived_value(0, 0, 0, 0, 1) < nation->league_standard * 0x7a120 - 0x4c4b40) {
                                national_job_nation = (s32)person_2->national_job_nation;
                                value_17 = 0;
                                value_23 = 1;
                                continent = 0;
                                continent_3 = 0;
                                continent_4 = 0;
                                value_24 = 0;
                                value_25 = 0;
                                value_4 = value_9;
                                if (national_job_nation == 0) {
                                    nation = 0;
                                    goto L133_l;
                                }
                                value_17 = 0;
                                value_23 = 1;
                                continent = 0;
                                continent_3 = 0;
                                continent_4 = 0;
                                value_24 = 0;
                                value_25 = 0;
                                value_4 = value_8;
                                if (*(u8 *)&person_2->international_caps <= 20) {
                                    nation = 0;
                                    goto L133_l;
                                }
                                value_17 = 0;
                                value_23 = 1;
                                continent = 0;
                                continent_3 = 0;
                                continent_4 = 0;
                                value_24 = 0;
                                value_25 = 0;
                                value_4 = value_7;
                                if (*(s16 *)(national_job_nation + 128) <= 0x157c) {
                                    nation = 0;
                                    goto L133_l;
                                }
                            }
                        }
                        value_17 = 0;
                        value_23 = 1;
                        continent = 0;
                        continent_3 = 0;
                        continent_4 = 0;
                        value_24 = 0;
                        value_25 = 0;
                        value_4 = value_5;
                    } else {
                        nation = 0;
                    }
                } else {
                    nation = 0;
                }
            }
        }
    L133_l:;
        ;
        i = 0;
        while (i < 16) {
            if (count_3 == max_clubs) {
                REPORT_ERROR(transfer_manager_source, 0x39f3);
                break;
            }
            person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - i * 110 - 110);
            if (person->classification != 0) {
                club_4 = person->club;
                if (club_4 != 0 && (value_27 != 0 || club_4 != buying_club) && (value_26 != 0 || club_4 != own_club)) {
                    nation_4 = person->nation;
                    nation_5 = club_4->nation;
                    if (nation_4 != 0) {
                        continent_5 = nation_4->continent;
                    } else {
                        continent_5 = 0;
                    }
                    if (nation_5 != 0) {
                        continent_2 = nation_5->continent;
                    } else {
                        continent_2 = 0;
                    }
                    if ((s8)value_25 == 0) {
                        if ((s8)value_24 != 0) {
                            if (continent_5 == 0 || continent_5 != continent_4 && continent_5 != continent_3 && continent_5 != continent) {
                                if (continent_2 != 0) {
                                    if (continent_2 != continent_4 && continent_2 != continent_3) {
                                        if (continent_2 != continent) {
                                            goto L192_l;
                                        }
                                    }
                                } else {
                                    goto L192_l;
                                }
                            }
                        } else if ((s8)value_23 != 0) {
                            if (nation_4 != 0) {
                                if (nation_4 == nation_3 || nation_4 == nation_2 || nation_4 == nation) {
                                    goto L191_l;
                                }
                            }
                            if (nation_5 == 0 || nation_5 != nation_3 && nation_5 != nation_2 && nation_5 != nation) {
                                if (nation_4 != 0) {
                                    value_22 = *(s32 *)nation_4;
                                    value_20 = g_009cf2e4;
                                    if (value_22 == value_20) {
                                        value_21 = g_009cf45c;
                                        if ((nation_3 == 0 || *(s32 *)nation_3 != value_21) && (nation_2 == 0 || *(s32 *)nation_2 != value_21)) {
                                            if (nation != 0 && *(s32 *)nation == value_21) {
                                                goto L191_l;
                                            }
                                        } else {
                                            goto L191_l;
                                        }
                                    } else {
                                        value_21 = g_009cf45c;
                                    }
                                    if (value_22 == value_21) {
                                        if ((nation_3 == 0 || *(s32 *)nation_3 != value_20) && (nation_2 == 0 || *(s32 *)nation_2 != value_20)) {
                                            if (nation == 0 || *(s32 *)nation != value_20) {
                                                goto L192_l;
                                            }
                                        }
                                    } else {
                                        goto L192_l;
                                    }
                                } else {
                                    goto L192_l;
                                }
                            }
                        } else if ((value_17 == 0 || club_4->division != division_2) && (value_4 == 0 || club_4->division != division)) {
                            goto L192_l;
                        }
                    }
                L191_l:;
                    ;
                    ((s32 *)out_clubs)[count_3++] = (s32)club_4;
                }
            }
        L192_l:;
            ;
            i++;
        }
        count_2 = count_3;
    }
    count = count_2;
    last = count - 1;
    if (last > 0) {
        value_3 = 0;
        count_4 = 1;
        do {
            if (((s32 *)out_clubs)[value_3] != 0 && count_4 < count_3) {
                count_5 = count - count_4;
                club_3 = (Club **)(out_clubs + count_4 * 4);
                do {
                    if (((s32 *)out_clubs)[(s8)(count_4 - 1)] == (s32)*club_3) {
                        *club_3 = 0;
                    }
                    club_3++;
                    count_5--;
                } while (count_5 != 0);
            }
            value_3 = count_4++;
        } while (value_3 < last);
    }
    result = 0;
    result = 0;
    if (count_3 > 0) {
        write_count = (Club **)out_clubs;
        do {
            club_2 = *write_count;
            if (club_2 != 0) {
                ((s32 *)out_clubs)[result++] = (s32)club_2;
            }
            write_count++;
            count--;
        } while (count != 0);
    }
    return result;
}
