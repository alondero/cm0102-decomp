#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b63d28;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00540980(s32, s32);
}
struct T {

};

void ContractManager::apply_match_to_contracts(s32 match, char *match_stats_2)
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[12];
        s32 out_info;
        u8 unused_2[16];
        char text[200];
        char text_2[204];
        u8 unused_3[4];
    } frame;
    s8 count;
    s32 count_2;
    Club *contract;
    Club *club;
    Person *person;
    Person **person_2;
    s8 short_name;
    s32 value_3;
    s8 club_link_kind;
    Person *is_managed_by_human_2;
    Club *linked_club;
    s8 short_name_2;
    double number;
    double *player_stats_2;
    Person *person_3;
    s32 value_4;
    s32 value_5;
    double number_2;
    double number_3;
    s32 reputation;
    double number_4;
    double number_5;
    s32 reputation_2;
    s8 count_3;
    s8 count_4;
    s32 value_6;
    s8 count_5;
    Person *person_4;
    s32 value_7;
    MatchScreens *match_screens;
    s32 value_8;
    s8 value_9;
    s8 value_10;
    s32 contract_2;
    s8 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    Club *club_2;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 minute_went_off;
    s8 minute_came_on;
    s8 value_20;
    s32 value_21;
    s8 value_22;
    double number_6;
    double number_7;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    char *person_contract_index_2;
    s32 value_26;
    s8 *pointer;
    Finance2 *club_finances;
    s32 value_27;
    s16 *count_6;
    s32 value_28;
    u8 value_29;
    s32 value_30;
    u8 value_31;
    s8 value_32;
    Competition *competition;
    double number_8;
    double number_9;
    s32 reputation_3;
    double number_10;
    double number_11;
    s32 reputation_4;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    if (*(s8 *)(match + 64) != 0 && *(s8 *)(match + 65) != 0) {
        value_36 = *(s8 *)(match + 71);
        if (value_36 != -1) {
            value_35 = *(s8 *)(match + 72);
            if (value_36 > value_35) {
                frame.value = 1;
                frame.value_2 = 0;
                goto L12_l;
            }
            if (value_36 < value_35) {
                frame.value = 0;
                frame.value_2 = 1;
                goto L12_l;
            }
        } else {
            value_34 = *(s8 *)(match + 67);
            value_33 = *(s8 *)(match + 68);
            if (value_34 > value_33) {
                frame.value = 1;
                frame.value_2 = 0;
                goto L12_l;
            }
            if (value_34 < value_33) {
                frame.value = 0;
                frame.value_2 = 1;
                goto L12_l;
            }
        }
        frame.value_2 = 0;
        frame.value = 0;
    L12_l:;
        ;
        memcpy((s32 *)frame.text, (s32 *)(*(s32 *)(match + 28) + 215), 200);
        memcpy((s32 *)frame.text_2, (s32 *)(*(s32 *)(match + 32) + 215), 200);
        count_3 = 0;
        while (count_3 < 2) {
            if (count_3 == 0) {
                club_2 = (Club *)*(s32 *)(match + 28);
            } else {
                club_2 = (Club *)*(s32 *)(match + 32);
            }
            if (get_linked_club(club_2, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                if (*(s8 *)(match + 58) == 1) {
                    if (count_3 == 0) {
                        reputation_4 = club_2->reputation;
                        number_10 = (double)reputation_4 * 1.25;
                        number_11 = (double)(reputation_4 + 1500);
                        if (number_10 <= number_11) {
                            number_10 = number_11;
                        }
                        if (number_10 <= (double)*(s16 *)(*(s32 *)(match + 32) + 128)) {
                        } else {
                            goto L125_l;
                        }
                    } else if (count_3 == 1) {
                        reputation_3 = club_2->reputation;
                        number_8 = (double)reputation_3 * 1.25;
                        number_9 = (double)(reputation_3 + 1500);
                        if (number_8 <= number_9) {
                            number_8 = number_9;
                        }
                        if (number_8 > (double)*(s16 *)(*(s32 *)(match + 28) + 128)) {
                            goto L125_l;
                        }
                    }
                }
                club_finances = (Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2);
                count_4 = 0;
                value_8 = (s32)match_stats_2 + count_3 * 1573;
                match_screens = (MatchScreens *)(value_8 + 400);
                pointer = (s8 *)(value_8 + 450);
                count_6 = (s16 *)(value_8 + 340);
                while (count_4 < 20) {
                    value_7 = *(s32 *)match_screens;
                    if (value_7 != -1 && match_screens->club_id != -1) {
                        person_4 = (Person *)(*(s32 *)g_00ae23bc + value_7 * 110);
                        if (person_4 == 0 || *(s32 *)person_4 < person_count) {
                            if (is_human_club(club_2) != 0) {
                                contract_2 = 0;
                            } else {
                                contract_2 = find_contract_with_club(person_4, club_2);
                                if (contract_2 != 0) {
                                    competition = (Competition *)*(s32 *)(match + 20);
                                    if (competition == 0 || ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) == 0 && *(s32 *)match != g_009cf684) {
                                        value_32 = ((Bits0_6 *)(contract_2 + 53))->field;
                                        if (value_32 != 6 && value_32 != 5) {
                                            value_31 = *(u8 *)&match_screens->field_21;
                                            if (value_31 != 0) {
                                                value_30 = *(s32 *)(contract_2 + 16);
                                                if (value_30 > 0) {
                                                    club_finances->add_expense_3(value_31 * value_30);
                                                }
                                            }
                                            value_29 = *(u8 *)&match_screens->field_27;
                                            if (value_29 != 0) {
                                                value_28 = *(s32 *)(contract_2 + 20);
                                                if (value_28 > 0) {
                                                    club_finances->add_expense_3(value_29 * value_28);
                                                }
                                            }
                                            if (*count_6 == 1 && match_screens->field_22 != 0) {
                                                value_27 = *(s32 *)(contract_2 + 24);
                                                if (value_27 > 0) {
                                                    club_finances->add_expense_3(*(u8 *)&match_screens->field_27 * value_27);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    goto L123_l;
                                }
                            }
                            if (count_4 < 11) {
                                minute_went_off = match_screens->minute_went_off;
                                if (minute_went_off <= -1) {
                                    minute_went_off = 90;
                                }
                            } else {
                                minute_came_on = match_screens->minute_came_on;
                                if (minute_came_on > -1) {
                                    minute_went_off = -minute_came_on + 90 > 0 ? -minute_came_on + 90 : 0;
                                } else {
                                    minute_went_off = 0;
                                }
                            }
                            if (count_4 < 11 || *pointer != -1) {
                                if (is_human_club(club_2) != 0) {
                                    *(s8 *)(*(s32 *)person_4 * 79 + (s32)person_contract_index + 9) += minute_went_off * 10 / 90;
                                    value_26 = *(s32 *)person_4 * 79;
                                    person_contract_index_2 = person_contract_index;
                                    value_25 = value_26 + (s32)person_contract_index_2 + 9;
                                    if (*(s8 *)(value_26 + (s32)person_contract_index_2 + 9) > 100) {
                                        *(s8 *)value_25 = 100;
                                    }
                                } else {
                                    value_20 = *(s8 *)(contract_2 + 61);
                                    value_19 = minute_went_off * 10 / 90;
                                    value_21 = value_19;
                                    if (value_20 > 50) {
                                        value_24 = value_20 + value_21;
                                        if (value_24 > 100) {
                                            *(s8 *)(contract_2 + 61) = 100;
                                            goto L71_l;
                                        }
                                        if (value_24 < -100) {
                                            *(s8 *)(contract_2 + 61) = -100;
                                            goto L71_l;
                                        }
                                        value_18 = value_20 + value_19;
                                    } else if (value_20 + value_21 > 50) {
                                        value_18 = 50;
                                    } else {
                                        value_18 = value_20 + value_19;
                                        if (value_18 > 100) {
                                            *(s8 *)(contract_2 + 61) = 100;
                                            goto L71_l;
                                        }
                                        if (value_18 < -100) {
                                            *(s8 *)(contract_2 + 61) = -100;
                                            goto L71_l;
                                        }
                                    }
                                    *(s8 *)(contract_2 + 61) = value_18;
                                }
                            }
                        L71_l:;
                            ;
                            if (is_human_club(club_2) == 0 && (*(s32 *)match < 0 || ((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) == 0)) {
                                if (count_4 >= 11 || minute_went_off <= 30 && match_screens->field_1f == 0 && match_screens->field_20 >= 70) {
                                    value_23 = *(s8 *)(contract_2 + 68);
                                    number_6 = (double)minute_went_off;
                                    number_7 = (double)random_below(30) + (45.0 - (double)value_23 * 0.30303030303030304);
                                    if (number_7 - (double)random_below(30) > number_6) {
                                        *(s8 *)(contract_2 + 63) = 0;
                                        value_17 = *(s8 *)(contract_2 + 62);
                                        if (value_17 != 100) {
                                            *(s8 *)(contract_2 + 62) = value_17 + 1;
                                        }
                                        value_15 = *(s8 *)(contract_2 + 61);
                                        value_16 = value_15 - 4;
                                        if (value_16 > 100) {
                                            *(s8 *)(contract_2 + 61) = 100;
                                        } else if (value_16 < -100) {
                                            *(s8 *)(contract_2 + 61) = -100;
                                        } else {
                                            *(s8 *)(contract_2 + 61) = value_15 - 4;
                                        }
                                        lower_happiness_left_out(person_4, club_2, contract_2);
                                        goto L100_l;
                                    }
                                }
                                *(s8 *)(contract_2 + 62) = 0;
                                value_22 = *(s8 *)(contract_2 + 63);
                                if (value_22 != 100) {
                                    *(s8 *)(contract_2 + 63) = value_22 + 1;
                                }
                                if (*(s8 *)(contract_2 + 63) >= 5 && is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                    here::fn_00540980((s32)person_4, 1);
                                    raise_happiness_after_playing(person_4, club_2, (StaffContracts *)contract_2);
                                } else {
                                    raise_happiness_after_playing(person_4, club_2, (StaffContracts *)contract_2);
                                }
                            }
                        L100_l:;
                            ;
                            value_13 = count_3 * 4;
                            if (*(s32 *)((u32)&frame.value + value_13) != 0) {
                                if (random_below(-person_4->ambition + 21) < 4 && contract_2 != 0) {
                                    value_11 = *(s8 *)(contract_2 + 68);
                                    value_14 = value_11 + 3;
                                    if (value_14 > 100) {
                                        *(s8 *)(contract_2 + 68) = 100;
                                        goto L117_l;
                                    }
                                    if (value_14 < -100) {
                                        *(s8 *)(contract_2 + 68) = -100;
                                        goto L117_l;
                                    }
                                    value_9 = value_11 + 3;
                                } else {
                                    goto L117_l;
                                }
                            } else if (*(s32 *)((u32)&frame.value_2 - value_13) != 0 && random_below(-person_4->ambition + 21) < 4 && contract_2 != 0) {
                                value_10 = *(s8 *)(contract_2 + 68);
                                value_12 = value_10 - 3;
                                if (value_12 > 100) {
                                    *(s8 *)(contract_2 + 68) = 100;
                                    goto L117_l;
                                }
                                if (value_12 < -100) {
                                    *(s8 *)(contract_2 + 68) = -100;
                                    goto L117_l;
                                }
                                value_9 = value_10 - 3;
                            } else {
                                goto L117_l;
                            }
                            *(s8 *)(contract_2 + 68) = value_9;
                        L117_l:;
                            ;
                            value_6 = count_3 * 50;
                            count_5 = 0;
                            while (count_5 < 50) {
                                if (*(s32 *)((u32)frame.text + count_5 * 4 + value_6 * 4) == (s32)person_4) {
                                    *(s32 *)((u32)frame.text + count_5 * 4 + value_6 * 4) = 0;
                                    break;
                                }
                                count_5++;
                            }
                        }
                    }
                L123_l:;
                    ;
                    count_4++;
                    count_6++;
                    pointer += 73;
                    match_screens = (MatchScreens *)((s32)match_screens + 73);
                }
            }
        L125_l:;
            ;
            count_3++;
        }
        count = 0;
        while (count < 2) {
            if (count == 0) {
                club = (Club *)*(s32 *)(match + 28);
            } else {
                club = (Club *)*(s32 *)(match + 32);
            }
            linked_club = get_linked_club(club, 0, 1);
            if (*(s8 *)(match + 58) == 1) {
                if (count == 0) {
                    reputation_2 = club->reputation;
                    number_4 = (double)reputation_2 * 1.25;
                    number_5 = (double)(reputation_2 + 1500);
                    if (number_4 <= number_5) {
                        number_4 = number_5;
                    }
                    if (number_4 <= (double)*(s16 *)(*(s32 *)(match + 32) + 128)) {
                    } else {
                        goto L175_l;
                    }
                } else if (count == 1) {
                    reputation = club->reputation;
                    number_2 = (double)reputation * 1.25;
                    number_3 = (double)(reputation + 1500);
                    if (number_2 <= number_3) {
                        number_2 = number_3;
                    }
                    if (number_2 > (double)*(s16 *)(*(s32 *)(match + 28) + 128)) {
                        goto L175_l;
                    }
                }
            }
            person_2 = (Person **)((u32)frame.text + count * 200);
            count_2 = 50;
            while (count_2 != 0) {
                person = *person_2;
                if (person != 0 && *(s32 *)person < person_count && person->player != 0 && is_human_club(club) == 0) {
                    contract = (Club *)find_contract_with_club(person, club);
                    if (contract != 0 && (*(s32 *)match == -2 || ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(person, *(s32 *)(match + 20), 1, 0) == 0) && ((Injury *)(T *)g_00b63d28)->get_injury_state(person) == 0 && competition_manager->get_international_duty_team(person, &game_date, club, 0, 0) == 0) {
                        value_5 = *(s32 *)person;
                        if (value_5 < person_count) {
                            value_4 = *(s32 *)(value_5 * 79 + (s32)person_contract_index + 4);
                            if (value_4 >= 0 && value_4 * 80 + *(s32 *)this != 0) {
                                goto L173_l;
                            }
                        }
                        if (count == 0) {
                            person_3 = (Person *)*(s32 *)(match + 32);
                        } else {
                            person_3 = (Person *)*(s32 *)(match + 28);
                        }
                        player_stats_2 = (double *)player_stats;
                        if (player_stats_2[3] != 0.0) {
                            number = player_stats_2[2] / player_stats_2[3];
                        } else {
                            number = 6.8;
                        }
                        update_player_reputation(0, person, club, person_3, (Preferences *)match, number - 0.05, 0, 0);
                        short_name_2 = contract->short_name[6];
                        contract->short_name[7] = 0;
                        if (short_name_2 != 100) {
                            contract->short_name[6] = short_name_2 + 1;
                        }
                        if (contract->short_name[6] >= (s8)(linked_club != 0 ? 14 : 8)) {
                            is_managed_by_human_2 = (Person *)is_managed_by_human(club, 0, 1, 0, 0);
                            if (is_managed_by_human_2 == 0 && get_linked_club(club, is_managed_by_human_2, 1) == 0) {
                                club_link_kind = get_club_link_kind(person, club);
                                if (club_link_kind == 2 || club_link_kind == 4) {
                                    recall_or_move_staff(person, club, 0);
                                }
                            }
                        }
                        short_name = contract->short_name[5];
                        value_3 = short_name - 8;
                        if (value_3 > 100) {
                            contract->short_name[5] = 100;
                        } else if (value_3 < -100) {
                            contract->short_name[5] = -100;
                        } else {
                            contract->short_name[5] = short_name - 8;
                        }
                        lower_happiness_left_out(person, club, (s32)contract);
                    }
                }
            L173_l:;
                ;
                person_2++;
                count_2--;
            }
        L175_l:;
            ;
            count++;
        }
    }
}
