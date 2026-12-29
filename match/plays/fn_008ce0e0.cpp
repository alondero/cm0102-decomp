#include "game.h"
struct T {
    s8 get_player_happiness_level(s32, s32);  // fn_004ca470
    s64 find_contract_with_club(s32, s32);  // fn_004cf5f0
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;

void TransferManager::change_contract_happiness(Person *person, Club *club, s32 new_value, s32 out_flag, s8 reason, s8 options, s32 clear_flag)
{
    u8 whole_frame[512];
    StaffContracts *record;
    s64 contract;
    s32 is_professional;
    s8 age_limit;
    s8 morale_d;
    s32 dropped_f;
    u32 choice;
    s8 value;
    s8 mood;
    s32 value_2;
    s16 value_3;
    s32 current_injury;
    Player *player;
    u8 squad_status;
    s32 roll;
    s8 new_morale;
    s32 value_4;
    s32 unused;
    s64 computed_value;
    s8 value_5;
    u8 flags;
    s32 player_2;
    s8 adjusted;
    s8 happiness;
    s8 mood_2;
    s8 mood_3;
    s8 morale_c;
    s8 morale;
    s32 morale_ptr;
    s32 value_6;
    s8 old_reason;
    s32 value_7;
    s32 dropped_e;
    s32 dropped_b;
    s32 raised_c;
    s8 old_morale_b;
    s32 dropped_d;
    s8 old_morale;
    s32 dropped_c;
    s32 raised_b;
    s32 dropped;
    s32 raised;
    u32 reason_index;
    s32 lowered;
    is_professional = 0;
    if (club != 0) {
        is_professional = 0;
        if (*(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(club) + 357) == 1) {
            is_professional = 1;
        }
    }
    contract = ((T *)contract_manager_2)->find_contract_with_club((s32)person, (s32)club);
    record = (StaffContracts *)(s32)contract;
    if (record == 0) {
        REPORT_ERROR(transfer_manager_source, 0x2f0c);
        return;
    }
    player_2 = (s32)record;
    if (((Bits0_6 *)(s32)&record->contract_type)->field == 2) {
        player_2 = (s32)person->player;
        if (player_2 != 0) {
            if (is_professional != 0) {
                computed_value = contract_manager_2->calculate_player_value(person, (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57), 0, -1, 1);
                player_2 = (s32)computed_value;
                if (new_value > player_2) {
                    goto L10_l;
                }
            }
            person->value = new_value;
        }
    }
L10_l:;
    ;
    if (reason == 7) {
        if ((s8)(record->squad_status & 240) != 112) {
            happiness = record->happiness;
            player_2 = (u8)happiness;
            lowered = happiness - 100;
            if (lowered > 100) {
                record->happiness = 100;
            } else if (lowered < -100) {
                record->happiness = -100;
            } else {
                adjusted = happiness - 100;
                player_2 = (u8)adjusted;
                record->happiness = adjusted;
            }
        }
    } else if (reason == -1) {
        goto L160_l;
    }
    flags = *(u8 *)&record->squad_status;
    old_reason = flags & 240;
    if (old_reason == 0) {
        reason_index = reason - 1;
        switch ((s32)reason_index) {
        case 0:
            morale_ptr = (s32)&record->mood;
            if ((s8)(options & 3) == 0) {
                raised = *(s8 *)morale_ptr + 100;
                if (raised > 100) {
                    record->mood = 100;
                    goto L85_l;
                }
                if (raised < -100) {
                    record->mood = -100;
                    goto L85_l;
                }
                new_morale = *(s8 *)morale_ptr + 100;
                goto L84_l;
            }
            dropped = *(s8 *)morale_ptr - 100;
            if (dropped > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                goto L85_l;
            }
            if (dropped < -100) {
                record->mood = -100;
                *(s32 *)out_flag = 1;
                goto L85_l;
            }
            record->mood = *(s8 *)morale_ptr - 100;
            *(s32 *)out_flag = 1;
            goto L85_l;
        case 1:
            morale = record->mood;
            if ((s8)(options & 3) == 0) {
                raised_b = morale + 50;
                if (raised_b > 100) {
                    record->mood = 100;
                    goto L85_l;
                }
                if (raised_b < -100) {
                    record->mood = -100;
                    goto L85_l;
                }
                new_morale = morale + 50;
                goto L84_l;
            }
            dropped_b = morale - 100;
            if (dropped_b > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                goto L85_l;
            }
            break;
        case 3:
            if ((s8)(options & 3) != 0) {
                old_morale = record->mood;
                dropped_c = old_morale - 100;
                if (dropped_c > 100) {
                    record->mood = 100;
                    *(s32 *)out_flag = 1;
                } else {
                    if (dropped_c < -100) {
                        record->mood = -100;
                        *(s32 *)out_flag = 1;
                    } else {
                        record->mood = old_morale - 100;
                        *(s32 *)out_flag = 1;
                    }
                }
            }
            goto L85_l;
        case 4:
            if ((s8)(options & 1) != 0) {
                old_morale_b = record->mood;
                dropped_d = old_morale_b - 50;
                if (dropped_d > 100) {
                    record->mood = 100;
                    *(s32 *)out_flag = 1;
                } else {
                    if (dropped_d < -100) {
                        record->mood = -100;
                        *(s32 *)out_flag = 1;
                    } else {
                        record->mood = old_morale_b - 50;
                        *(s32 *)out_flag = 1;
                    }
                }
            }
            goto L85_l;
        case 2:
            morale = record->mood;
            if ((s8)(options & 3) == 0) {
                raised_c = morale + 25;
                if (raised_c > 100) {
                    record->mood = 100;
                    goto L85_l;
                }
                if (raised_c < -100) {
                    record->mood = -100;
                    goto L85_l;
                }
                new_morale = morale + 25;
                goto L84_l;
            }
            dropped_b = morale - 100;
            if (dropped_b > 100) {
                record->mood = 100;
                *(s32 *)out_flag = 1;
                goto L85_l;
            }
            break;
        case 5:
            morale_c = record->mood;
            dropped_e = morale_c - 20;
            if (dropped_e > 100) {
                record->mood = 100;
                goto L85_l;
            }
            if (dropped_e < -100) {
                record->mood = -100;
                goto L85_l;
            }
            new_morale = morale_c - 20;
            goto L84_l;
        case 6:
            mood_3 = record->mood;
            value_7 = mood_3 - 100;
            if (value_7 > 100) {
                record->mood = 100;
                goto L85_l;
            }
            if (value_7 < -100) {
                record->mood = -100;
                goto L85_l;
            }
            new_morale = mood_3 - 100;
            goto L84_l;
        default:
            goto L85_l;
        }
        if (dropped_b < -100) {
            record->mood = -100;
            *(s32 *)out_flag = 1;
            goto L85_l;
        }
        record->mood = morale - 100;
        *(s32 *)out_flag = 1;
        goto L85_l;
    }
    value_5 = flags >> 4;
    if (value_5 < reason) {
        value_4 = (u16)value_5 * 25 - (u16)reason * 25;
        if (old_reason == 48 && reason == 4) {
            value_4 = -50;
        } else if ((s16)value_4 < -125) {
            value_4 = -125;
        }
        mood_2 = record->mood;
        value_6 = mood_2 + (s8)value_4;
        if (value_6 > 100) {
            record->mood = 100;
            goto L85_l;
        }
        if (value_6 < -100) {
            record->mood = -100;
            goto L85_l;
        }
        new_morale = mood_2 + value_4;
    } else {
        goto L85_l;
    }
L84_l:;
    ;
    record->mood = new_morale;
L85_l:;
    ;
    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&g_00dd6ec8, g_00dd6ecc) >= 7) {
        if (reason == 1) {
            if ((record->field_45 & 0x4000) != 0) {
                record->clear_complaint(0x4000);
            } else {
                goto L159_l;
            }
        } else {
            squad_status = *(u8 *)&record->squad_status;
            if ((s8)(squad_status & 240) != 0 && (s8)(squad_status >> 4) < reason) {
                age_limit = 32;
                if (person->loyalty > random_below(3) + 15) {
                    age_limit = 31;
                } else if (person->loyalty < random_below(3) + 5) {
                    age_limit = 33;
                }
                if (person->professionalism > random_below(3) + 15) {
                    age_limit--;
                } else if (person->professionalism < random_below(3) + 5) {
                    age_limit++;
                }
                player = person->player;
                if (player != 0) {
                    if (player->goalkeeper > 15) {
                        age_limit++;
                    }
                    if (player != 0 && player->attacker > 15) {
                        age_limit--;
                    }
                }
                current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(person);
                if (current_injury != 0) {
                    value_3 = *(s16 *)(current_injury + 44);
                    if (value_3 > 180) {
                        age_limit -= 8;
                    } else if (value_3 > 90 && person->professionalism > 5) {
                        age_limit -= 5;
                    }
                    if (value_3 > 30) {
                        age_limit -= 2;
                    }
                }
                value = record->squad_status & 240;
                if (value == 16 && *(s8 *)&person->year_of_birth < age_limit) {
                    if (reason != 2 && (random_below(person->professionalism) == 0 || random_below(person->loyalty) == 0 || random_below(5) == 0)) {
                        post_staff_complaint_news(person, club);
                        record->add_complaint(0x4000, 0);
                        mood = record->mood;
                        value_2 = mood - 5;
                        if (value_2 > 100) {
                            record->mood = 100;
                            goto L159_l;
                        }
                        if (value_2 < -100) {
                            record->mood = -100;
                            goto L159_l;
                        }
                        record->mood = mood - 5;
                        goto L159_l;
                    }
                    if (random_below(5) == 0 && random_below(person->ambition) != 0) {
                        goto L158_l;
                    }
                    goto L159_l;
                }
                if (reason == 3 && value == 32 && club->reputation >= 0x1676) {
                    goto L159_l;
                }
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&record->start_date, record->field_29) >= person->ambition * 5 + 30) {
                    choice = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)record) - 1;
                    switch ((s32)choice) {
                    case 0:
                        if (random_below(person->professionalism) != 0 && random_below(person->loyalty) != 0 && random_below(3) != 0) {
                            goto L159_l;
                        }
                        record->add_complaint(512, 0);
                        morale_d = record->mood;
                        dropped_f = morale_d - 10;
                        if (dropped_f > 100) {
                            record->mood = 100;
                            goto L159_l;
                        }
                        if (dropped_f < -100) {
                            record->mood = -100;
                            goto L159_l;
                        }
                        record->mood = morale_d - 10;
                        goto L159_l;
                    case 1:
                        if (random_below(10) == 0) {
                            goto L159_l;
                        }
                        break;
                    case 2:
                    case 3:
                        if (*(s8 *)&person->year_of_birth < age_limit && random_below(5) != 0 && person->ambition > 10) {
                            if (random_below(person->professionalism) != 0) {
                                roll = random_below(person->loyalty);
                                goto L93_l;
                            }
                            goto L158_l;
                        }
                        goto L159_l;
                    case 4:
                        if (person->ambition > 15 && random_below(3) != 0 && (random_below(person->professionalism) == 0 || random_below(person->loyalty) == 0)) {
                            goto L158_l;
                        }
                        goto L159_l;
                    default:
                        goto L159_l;
                    }
                } else {
                    goto L158_l;
                }
            } else {
                goto L159_l;
            }
        }
        if (random_below(person->professionalism) != 0) {
            roll = random_below(person->loyalty);
        } else {
            goto L158_l;
        }
    L93_l:;
        ;
        if (roll != 0) {
            goto L159_l;
        }
    L158_l:;
        ;
        record->add_complaint(512, 0);
    }
L159_l:;
    ;
    ((Bits4_4 *)(s32)&record->squad_status)->field = reason;
L160_l:;
    ;
    if (clear_flag != 0 && is_professional == 0) {
        record->flags = record->flags & 251;
    }
    this->player_search->withdraw_person_interest(person, 0);
    this->player_search->alert_clubs_to_player(person, 0);
}
