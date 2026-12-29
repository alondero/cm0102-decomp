#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

u32 ShortlistManager::try_match_open_slot(Person *person, Club *club, s32 asking_price, s32 commit)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[4];
        s32 part_c;
        u8 unused_3[8];
        s32 values[2];
    } frame;
    Person *rival;
    s32 rival_id;
    s32 slot;
    s32 record;
    s32 i;
    s16 weeks;
    s32 injury;
    Injury *injury_2;
    double factor;
    s32 value_2;
    s32 value_3;
    Club *offer;
    Club *player_value;
    Club *current_club;
    s32 unused_4;
    s32 budget;
    s16 value_4;
    s32 current_injury;
    s32 value_5;
    double number;
    s32 value_6;
    s32 value_7;
    Club *asking_price_2;
    Club *club_2;
    Person *contract;
    ContractManager *contract_manager_2_2;
    Club *rival_offer;
    s8 value_8;
    s16 reputation_seen_by;
    Nation *nation;
    Club *club_3;
    s8 value_9;
    s32 target_id;
    s16 positions;
    Club *club_4;
    s32 unused_5;
    char *text;
    current_club = club_of(person);
    record = club->id * 9 + (s32)this->club_budgets;
    positions = get_player_position_mask(person->player);
    if ((s8)(positions & 2) != 0) {
        positions = positions | 4;
    }
    if ((s8)(positions & 8) != 0) {
        positions = positions | 16;
    }
    if ((s8)(positions & 32) != 0) {
        positions = positions | 16;
    }
    if ((s8)(positions & 128) != 0) {
        positions = positions | 256;
    }
    if ((s16)(positions & 2048) != 0) {
        positions = positions | 1024;
    }
    if (*(s8 *)(record + 4) == 1 && *(u8 *)(record + 8) < 100) {
        text = this->field_0;
        if (text != 0) {
            frame.values[0] = person->id;
            if (club != 0) {
                frame.values[1] = club->id;
            } else {
                frame.values[1] = -1;
            }
            if (here::fn_00946464((u32)frame.values, (s32)text, this->interest_count, 8, (u32)compare_interest_entries) != 0) {
                return 1;
            }
        }
        club_4 = club_of(person);
        if (can_join_nation_club(person, club_4, club) != 0 && ((TransferManager *)(T *)g_00de1f54)->can_person_be_approached(person, club, 0, 1) != 0) {
            slot = *(s32 *)record;
            i = 0;
            while (i < 40) {
                if (((Bits0_1 *)(slot + 36))->field == 0 && *(s8 *)slot == 11 && *(s32 *)(slot + 23) == -1 && (s16)(*(s16 *)(slot + 1) & positions) == *(s16 *)(slot + 1)) {
                    target_id = *(s32 *)(slot + 15);
                    if ((target_id != *(s32 *)(slot + 19) || target_id == -1) && ((T *)&game_date)->fn_00456740(*(s32 *)(slot + 27), *(s32 *)(slot + 31)) != 0) {
                        value_9 = *(s8 *)(slot + 36) & 30;
                        if (value_9 == 10) {
                            if (*(s8 *)&person->year_of_birth <= 24) {
                                if (value_9 == value_9) {
                                    nation = club->nation;
                                    if (nation != person->nation) {
                                        club_3 = person->club;
                                        if (club_3 == 0 || club_3->nation != nation) {
                                            if (person->player->current_reputation >= 0x1388) {
                                                reputation_seen_by = get_reputation_seen_by(person, club->manager, 0);
                                                if (reputation_seen_by < random_below(1000) + 500) {
                                                    goto L88_l;
                                                }
                                            } else {
                                                goto L88_l;
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto L88_l;
                            }
                        }
                        if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, club, 1) != 0) {
                            value_8 = *(s8 *)(slot + 36) & 30;
                            if (value_8 != 2 && value_8 != 4 && value_8 != 6) {
                                goto L88_l;
                            }
                        }
                        rival_id = *(s32 *)(slot + 15);
                        if (rival_id != -1) {
                            budget = *(s32 *)(slot + 3);
                            rival = (Person *)(*(s32 *)g_00ae23bc + rival_id * 110);
                            rival_offer = (Club *)calculate_transfer_offer(club, rival, (Person *)slot, (u32)&frame.value, budget, 1);
                            contract_manager_2_2 = contract_manager_2;
                            frame.values[0] = (s32)rival_offer;
                            contract = contract_manager_2_2->find_contract(rival);
                            found_contract = contract;
                            if (contract != 0) {
                                club_2 = &clubs[(s32)contract->first_name];
                                if (club_2 != 0) {
                                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                        asking_price_2 = (Club *)contract_manager_2->get_asking_price(club_2, club, rival);
                                    } else {
                                        asking_price_2 = contract_manager_2->calculate_asking_price(club_2, club, rival, 0, 1, 1);
                                    }
                                    goto L56_l;
                                }
                            }
                            asking_price_2 = 0;
                        L56_l:;
                            ;
                            value_7 = club->reputation * club->reputation;
                            frame.values[0] = (s32)asking_price_2 - frame.values[0];
                            value_6 = frame.values[0];
                            frame.values[0] = value_7 / 10;
                            number = 1.0 - (double)value_6 / (double)frame.values[0];
                            if (number < 0.01) {
                                number = 0.01;
                            } else {
                                if (number > 3.0) {
                                    number = 3.0;
                                } else if (number <= 1.0) {
                                    goto L62_l;
                                }
                                number = number * 0.3333333333333333 + 0.67;
                            }
                        L62_l:;
                            ;
                            value_5 = (s32)((double)frame.value * number);
                            frame.value = value_5;
                            if (value_5 < *(s32 *)(slot + 3)) {
                                if (value_5 <= budget) {
                                    frame.value = budget;
                                }
                                current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(rival);
                                if (current_injury != 0) {
                                    value_4 = *(s16 *)(current_injury + 44);
                                    if (value_4 > 15) {
                                        frame.value -= (value_4 - 15) * (value_4 - 15);
                                    }
                                }
                            } else {
                                goto L88_l;
                            }
                        } else {
                            budget = *(s32 *)(slot + 3);
                            rival = 0;
                            frame.value = budget;
                        }
                        offer = (Club *)calculate_transfer_offer(club, person, (Person *)slot, (u32)&frame.part_c, budget, 0);
                        if (current_club != 0 && ((Finance *)(T *)g_00ae2a38)->get_club_finances(current_club) != 0 && *(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(current_club) + 357) == 1) {
                            if (is_managed_by_human(current_club, 0, 1, 0, 0) != 0) {
                                if ((s32)offer >= ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)current_club, 0, -1, 0)) {
                                    player_value = (Club *)((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)current_club, 0, -1, 0);
                                } else {
                                    goto L77_l;
                                }
                            } else {
                                player_value = (Club *)person->value;
                                if ((s32)offer < (s32)player_value) {
                                    goto L77_l;
                                }
                            }
                            offer = player_value;
                        }
                    L77_l:;
                        ;
                        value_3 = club->reputation * club->reputation;
                        frame.values[0] = asking_price - (s32)offer;
                        value_2 = frame.values[0];
                        frame.values[0] = value_3 / 10;
                        factor = 1.0 - (double)value_2 / (double)frame.values[0];
                        if (factor < 0.01) {
                            factor = 0.01;
                        } else {
                            if (factor > 3.0) {
                                factor = 3.0;
                            } else if (factor <= 1.0) {
                                goto L83_l;
                            }
                            factor = factor * 0.3333333333333333 + 0.67;
                        }
                    L83_l:;
                        ;
                        injury_2 = (Injury *)g_00b63d28;
                        frame.part_c = (s32)((double)frame.part_c * factor);
                        injury = injury_2->get_current_injury(person);
                        if (injury != 0) {
                            weeks = *(s16 *)(injury + 44);
                            if (weeks > 15) {
                                frame.part_c -= (weeks - 15) * (weeks - 15);
                            }
                        }
                        if (frame.part_c >= frame.value && rate_player_interest(person, club, 1, 0, ((Bits1_4 *)(slot + 36))->field, 0) >= 2.75) {
                            if (commit != 0) {
                                *(s32 *)(slot + 15) = person->id;
                                if (rival != 0) {
                                    update_shortlist_entry(rival, club, 3, 0);
                                }
                                add_shortlist_entry(person, club);
                            }
                            return 1;
                        }
                    }
                }
            L88_l:;
                ;
                slot += 37;
                i++;
            }
        }
    }
    return 0;
}
