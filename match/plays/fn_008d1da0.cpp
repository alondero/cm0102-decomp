#include "game.h"
struct T {
    s32 fn_007875e0(s32);
    s8 collect_clubs_for_person(s32, s32, s32, s8);  // fn_008d1da0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

s8 T::collect_clubs_for_person(s32 person, s32 mask, s32 out_clubs, s8 max_clubs)
{
    s32 self = (s32)this;
    s8 count;
    s8 next;
    s8 i;
    s8 j;
    s8 count_2;
    Club *club;
    Person *person_2;
    Competition *division;
    s32 value;
    s32 unused;
    s32 value_2;
    s32 value_3;
    Nation *nation;
    s32 value_4;
    s32 unused_2;
    Person *contract;
    Continent *continent;
    Nation *nation_2;
    Club *club_2;
    Continent *continent_2;
    Nation *nation_3;
    Nation *nation_4;
    s32 value_5;
    Nation *nation_5;
    s32 value_6;
    Continent *continent_3;
    Nation *nation_6;
    Continent *continent_4;
    s32 value_7;
    s32 value_8;
    Person *contract_2;
    s16 current_rep;
    NonPlayer *non_player;
    Player *player;
    s16 home_rep;
    Player *player_2;
    s16 world_rep;
    double number;
    double weighted_stat;
    Player *player_3;
    s32 value_9;
    Person *contract_3;
    Person *own_contract;
    s32 item;
    Person *contract_4;
    Club *club_3;
    s32 unused_3;
    s32 unused_4;
    count = 0;
    List list;
    if ((s8)(mask & 2) != 0) {
        if (club_of((Person *)person) != 0) {
            club_3 = club_of((Person *)person);
            if (((T *)g_00b7431c)->fn_007875e0((s32)club_3) != 0) {
                contract_4 = contract_manager_2->find_contract((Person *)person);
                found_contract = contract_4;
                if (contract_4 != 0) {
                    count = 1;
                    *(s32 *)out_clubs = (s32)&clubs[(s32)contract_4->first_name];
                } else {
                    count = 1;
                    *(s32 *)out_clubs = 0;
                }
            }
        }
    }
    if ((s8)(mask & 8) != 0) {
        ((ShortlistManager *)*(s32 *)(self + 2134))->collect_person_interest((Person *)person, (LinkedList *)&list, 1, 1, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        item = ((LinkedList *)&list)->next_item();
        if (item != 0) {
            do {
                if (((T *)g_00b7431c)->fn_007875e0((s32)&clubs[*(s32 *)(item + 4)]) != 0) {
                    if (count >= max_clubs) {
                        REPORT_ERROR(transfer_manager_source, 0x3aa4);
                    } else {
                        ((s32 *)out_clubs)[count++] = (s32)&clubs[*(s32 *)(item + 4)];
                    }
                }
                item = ((LinkedList *)&list)->next_item();
            } while (item != 0);
        }
    }
    if ((s8)(mask & 16) != 0) {
        division = 0;
        own_contract = contract_manager_2->find_contract((Person *)person);
        found_contract = own_contract;
        if (own_contract != 0) {
            division = 0;
            if (((Bits0_6 *)(s32)&own_contract->nation_contract_expires.leap)->field != 5) {
                division = 0;
                if (&clubs[(s32)own_contract->first_name] != 0) {
                    value = (s32)club_unless_5((Person *)person);
                    division = (Competition *)*(s32 *)(value + 87);
                }
            }
        }
        player = (Player *)*(s32 *)(person + 97);
        current_rep = 0;
        home_rep = 0;
        world_rep = 0;
        if (player != 0) {
            current_rep = player->current_reputation;
            home_rep = player->home_reputation;
            world_rep = player->world_reputation;
        } else {
            non_player = (NonPlayer *)*(s32 *)(person + 105);
            if (non_player != 0) {
                current_rep = non_player->current_reputation;
                home_rep = non_player->home_reputation;
                world_rep = non_player->world_reputation;
            }
        }
        if ((mask & 512) != 0) {
            if (world_rep > 0x251c) {
                value_8 = 1;
                value_2 = 0;
                nation = 0;
                continent = 0;
                nation_4 = 0;
                value_6 = 0;
                continent_3 = 0;
                value_7 = 0;
                goto L96_l;
            }
            if (world_rep > 0x2328) {
                nation_6 = (Nation *)*(s32 *)(person + 26);
                continent_3 = 0;
                if (nation_6 == 0) {
                    goto L37_l;
                }
            } else {
                if (home_rep <= 0x206c && current_rep <= 0x206c) {
                    if (player != 0 && ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 2, 18, 6.5) > 9.25 - (double)current_rep * 0.00015 && *(s16 *)(*(s32 *)(person + 97) + 11) > 3000 && (s8)(mask & 128) != 0) {
                        goto L47_l;
                    }
                    value_2 = 0;
                    nation = 0;
                    continent = 0;
                    nation_4 = 0;
                    value_6 = 0;
                    continent_3 = 0;
                    value_7 = 0;
                    value_8 = 0;
                    if ((s8)(mask & 64) != 0) {
                        value_2 = 0;
                        nation = 0;
                        continent = 0;
                        nation_4 = 0;
                        value_6 = 0;
                        continent_3 = 0;
                        value_7 = 0;
                        value_8 = 0;
                        if (division != 0) {
                            value_9 = division->reputation * 750;
                            if (value_9 <= 0x1388) {
                                value_9 = 0x1388;
                            }
                            if (current_rep <= value_9) {
                                player_3 = (Player *)*(s32 *)(person + 97);
                                value_2 = 0;
                                nation = 0;
                                continent = 0;
                                nation_4 = 0;
                                value_6 = 0;
                                continent_3 = 0;
                                value_7 = 0;
                                value_8 = 0;
                                if (player_3 != 0) {
                                    weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_3, 2, 18, 6.5);
                                    number = (double)current_rep * 0.00015;
                                    goto L61_l;
                                }
                                goto L96_l;
                            }
                            goto L62_l;
                        }
                        goto L96_l;
                    }
                    goto L96_l;
                }
                value_6 = 1;
                nation_4 = 0;
                if (home_rep > 0x206c) {
                    nation_4 = (Nation *)*(s32 *)(person + 26);
                }
                value_2 = 0;
                nation = 0;
                continent = 0;
                continent_3 = 0;
                value_7 = 0;
                value_8 = 0;
                if (current_rep > 0x206c) {
                    goto L88_l;
                }
                value_6 = 1;
                goto L96_l;
            }
        } else {
            if (world_rep > 0x23f0) {
                value_8 = 1;
                value_2 = 0;
                nation = 0;
                continent = 0;
                nation_4 = 0;
                value_6 = 0;
                continent_3 = 0;
                value_7 = 0;
                goto L96_l;
            }
            if (world_rep > 0x206c) {
                nation_6 = (Nation *)*(s32 *)(person + 26);
                continent_3 = 0;
                if (nation_6 == 0) {
                    goto L37_l;
                }
            } else {
                if (home_rep <= 0x1c20 && current_rep <= 0x1c20) {
                    if (player != 0 && ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 2, 18, 6.5) > 9.25 - (double)current_rep * 0.00025 && *(s16 *)(*(s32 *)(person + 97) + 11) > 3000 && (s8)(mask & 128) != 0) {
                        goto L47_l;
                    }
                    value_2 = 0;
                    nation = 0;
                    continent = 0;
                    nation_4 = 0;
                    value_6 = 0;
                    continent_3 = 0;
                    value_7 = 0;
                    value_8 = 0;
                    if ((s8)(mask & 64) != 0) {
                        value_2 = 0;
                        nation = 0;
                        continent = 0;
                        nation_4 = 0;
                        value_6 = 0;
                        continent_3 = 0;
                        value_7 = 0;
                        value_8 = 0;
                        if (division != 0) {
                            if (current_rep > division->reputation * 350 && current_rep > 2500) {
                                goto L62_l;
                            }
                            player_2 = (Player *)*(s32 *)(person + 97);
                            value_2 = 0;
                            nation = 0;
                            continent = 0;
                            nation_4 = 0;
                            value_6 = 0;
                            continent_3 = 0;
                            value_7 = 0;
                            value_8 = 0;
                            if (player_2 != 0) {
                                weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_2, 2, 18, 6.5);
                                number = (double)current_rep * 0.00025;
                                goto L61_l;
                            }
                            goto L96_l;
                        }
                        goto L96_l;
                    }
                    goto L96_l;
                }
                value_6 = 1;
                nation_4 = 0;
                if (home_rep > 0x1c20) {
                    nation_4 = (Nation *)*(s32 *)(person + 26);
                }
                value_2 = 0;
                nation = 0;
                continent = 0;
                continent_3 = 0;
                value_7 = 0;
                value_8 = 0;
                if (current_rep > 0x1c20) {
                    goto L88_l;
                }
                value_6 = 1;
                goto L96_l;
            }
        }
        continent_3 = nation_6->continent;
    L37_l:;
        ;
        club_2 = (Club *)*(s32 *)(person + 57);
        continent = 0;
        if (club_2 != 0) {
            nation_2 = club_2->nation;
            continent = 0;
            if (nation_2 != 0) {
                continent = nation_2->continent;
            }
        }
        value_7 = 1;
        value_2 = 0;
        nation = 0;
        nation_4 = 0;
        value_6 = 0;
        value_8 = 0;
        goto L96_l;
    L47_l:;
        ;
        value_6 = 1;
        contract_3 = contract_manager_2->find_contract((Person *)person);
        found_contract = contract_3;
        value_2 = 0;
        nation = 0;
        continent = 0;
        nation_4 = 0;
        continent_3 = 0;
        value_7 = 0;
        value_8 = 0;
        if (contract_3 != 0) {
            value_2 = 0;
            nation = 0;
            continent = 0;
            nation_4 = 0;
            value_6 = 1;
            continent_3 = 0;
            value_7 = 0;
            value_8 = 0;
            if (((Bits0_6 *)(s32)&contract_3->nation_contract_expires.leap)->field != 5) {
                value_2 = 0;
                nation = 0;
                continent = 0;
                nation_4 = 0;
                value_6 = 1;
                continent_3 = 0;
                value_7 = 0;
                value_8 = 0;
                if (&clubs[(s32)contract_3->first_name] != 0) {
                    contract = contract_manager_2->find_contract((Person *)person);
                    found_contract = contract;
                    if (contract != 0 && ((Bits0_6 *)(s32)&contract->nation_contract_expires.leap)->field != 5) {
                        nation = clubs[(s32)contract->first_name].nation;
                        value_2 = 0;
                        continent = 0;
                        nation_4 = 0;
                        value_6 = 1;
                        continent_3 = 0;
                        value_7 = 0;
                        value_8 = 0;
                        goto L96_l;
                    }
                    nation = (Nation *)*(s32 *)83;
                    value_2 = 0;
                    continent = 0;
                    nation_4 = 0;
                    value_6 = 1;
                    continent_3 = 0;
                    value_7 = 0;
                    value_8 = 0;
                    goto L96_l;
                }
                goto L96_l;
            }
            goto L96_l;
        }
        goto L96_l;
    L61_l:;
        ;
        value_2 = 0;
        nation = 0;
        continent = 0;
        nation_4 = 0;
        value_6 = 0;
        continent_3 = 0;
        value_7 = 0;
        value_8 = 0;
        if (weighted_stat <= 9.0 - number) {
            goto L96_l;
        }
    L62_l:;
        ;
        value_2 = 1;
        nation = 0;
        continent = 0;
        nation_4 = 0;
        value_6 = 0;
        continent_3 = 0;
        value_7 = 0;
        value_8 = 0;
        goto L96_l;
    L88_l:;
        ;
        contract_2 = contract_manager_2->find_contract((Person *)person);
        found_contract = contract_2;
        value_2 = 0;
        nation = 0;
        continent = 0;
        continent_3 = 0;
        value_7 = 0;
        value_8 = 0;
        if (contract_2 != 0) {
            value_2 = 0;
            nation = 0;
            continent = 0;
            continent_3 = 0;
            value_7 = 0;
            value_8 = 0;
            if (((Bits0_6 *)(s32)&contract_2->nation_contract_expires.leap)->field != 5) {
                value_2 = 0;
                nation = 0;
                continent = 0;
                continent_3 = 0;
                value_7 = 0;
                value_8 = 0;
                if (&clubs[(s32)contract_2->first_name] != 0) {
                    value_4 = (s32)club_unless_5((Person *)person);
                    nation = (Nation *)*(s32 *)(value_4 + 83);
                    value_2 = 0;
                    continent = 0;
                    continent_3 = 0;
                    value_7 = 0;
                    value_8 = 0;
                }
            }
        }
    L96_l:;
        ;
        count_2 = 0;
        while (count_2 < 16) {
            if (count == max_clubs) {
                REPORT_ERROR(transfer_manager_source, 0x3b43);
                break;
            }
            person_2 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - count_2 * 110 - 110);
            if (person_2->classification != 0) {
                club = person_2->club;
                if (club != 0) {
                    nation_5 = person_2->nation;
                    nation_3 = club->nation;
                    if (nation_5 != 0) {
                        continent_4 = nation_5->continent;
                    } else {
                        continent_4 = 0;
                    }
                    if (nation_3 != 0) {
                        continent_2 = nation_3->continent;
                    } else {
                        continent_2 = 0;
                    }
                    if ((s8)value_8 == 0) {
                        if ((s8)value_7 != 0) {
                            if (continent_4 == 0 || continent_4 != continent_3 && continent_4 != continent) {
                                if (continent_2 != 0) {
                                    if (continent_2 != continent_3) {
                                        if (continent_2 != continent) {
                                            goto L143_l;
                                        }
                                    }
                                } else {
                                    goto L143_l;
                                }
                            }
                        } else {
                            if ((s8)value_6 != 0) {
                                if (nation_5 != 0) {
                                    if (nation_5 == nation_4 || nation_5 == nation) {
                                        goto L123_l;
                                    }
                                }
                                if (nation_3 == 0 || nation_3 != nation_4 && nation_3 != nation) {
                                    if (nation_5 != 0) {
                                        value_5 = *(s32 *)nation_5;
                                        value_3 = g_009cf2e4;
                                        if (value_5 == value_3 && (nation_4 != 0 && *(s32 *)nation_4 == g_009cf45c || nation != 0 && *(s32 *)nation == g_009cf45c)) {
                                            ((s32 *)out_clubs)[count] = (s32)club;
                                            goto L142_l;
                                        }
                                        if (value_5 == g_009cf45c) {
                                            if (nation_4 != 0 && *(s32 *)nation_4 == value_3) {
                                                goto L138_l;
                                            }
                                            if (nation != 0) {
                                                if (*(s32 *)nation == value_3) {
                                                    goto L138_l;
                                                }
                                            }
                                        }
                                    }
                                    goto L143_l;
                                }
                            L123_l:;
                                ;
                                ((s32 *)out_clubs)[count] = (s32)club;
                                goto L142_l;
                            }
                            if ((s8)value_2 != 0 && club->division == division) {
                                ((s32 *)out_clubs)[count] = (s32)club;
                                goto L142_l;
                            }
                            goto L143_l;
                        }
                    }
                L138_l:;
                    ;
                    ((s32 *)out_clubs)[count] = (s32)club;
                L142_l:;
                    ;
                    count++;
                }
            }
        L143_l:;
            ;
            count_2++;
        }
    }
    i = 0;
    if (count - 1 > 0) {
        do {
            next = i + 1;
            if (next < count) {
                j = next;
                do {
                    if (((s32 *)out_clubs)[i] == ((s32 *)out_clubs)[j]) {
                        ((s32 *)out_clubs)[j] = ((s32 *)out_clubs)[count-- - 1];
                    }
                    j++;
                } while (j < count);
            }
            i = next;
        } while (next < count - 1);
    }
    return count;
}
