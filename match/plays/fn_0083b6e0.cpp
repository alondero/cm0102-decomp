#include "game.h"
struct T {
    s32 fn_0054c8e0(s32, s32);
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ShortlistManager::allot_transfer_budget(Club *club)
{
    struct Frame {
        u8 unused[4];
        s32 values[2];
        s32 list_c[2];
        u8 unused_2[4];
    } frame;
    s32 left;
    s32 remaining;
    s32 value;
    s32 value_2;
    s32 record;
    char *club_budgets;
    s32 value_3;
    s32 value_4;
    s32 spent;
    s32 amount;
    s8 needed;
    s32 value_5;
    s32 budget;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 offer_slot;
    s32 value_9;
    s8 list_c;
    s32 slot_count;
    s8 i;
    StaffContracts *contract;
    Person *person;
    Person *person_2;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    Person *person_3;
    s32 value_14;
    s32 squad_status;
    Club *club_2;
    s32 unused_3;
    s32 value_15;
    s32 value_16;
    double number;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 total_fee;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    u8 value_25;
    s8 count;
    s32 value_26;
    s32 value_27;
    s8 kind;
    Person *value_28;
    s32 count_2;
    s32 slot;
    s32 value_29;
    u32 value_30;
    s8 value_31;
    u32 value_32;
    s8 open_count;
    Finance3 *finance;
    needed = 0;
    count = 0;
    slot_count = 8;
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0 && is_human_club(club) == 0) {
        finance = (Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
        if (finance != 0) {
            budget = finance->get_transfer_funds(0, 0, 0, 1, 0);
            if (budget < 0) {
                budget = 0;
            }
            club_budgets = this->club_budgets;
            value_3 = club->id * 9;
            record = value_3 + (s32)club_budgets;
            if (*(s8 *)(value_3 + (s32)club_budgets + 4) == 1) {
                here::fn_00945333(*(s32 *)record, 40, 37, (u32)compare_shortlist_slots);
                value_23 = *(s32 *)record;
                i = 0;
                open_count = 0;
                total_fee = 0;
                value_5 = budget;
                do {
                    value_22 = i * 37 + value_23;
                    if (*(s32 *)(value_22 + 15) == -1) {
                        if (*(s8 *)value_22 == 11) {
                            open_count++;
                            if (open_count == 4) {
                                slot_count = (u8)(i + 1);
                            }
                            value_5 = budget;
                        }
                        needed++;
                        total_fee += *(s32 *)(value_22 + 11);
                    }
                    list_c = slot_count;
                    i++;
                } while (i < list_c);
                if (list_c > 0) {
                    spent = 0;
                    value_29 = 0;
                    count_2 = list_c;
                    do {
                        slot = value_29 + *(s32 *)record;
                        if (*(s32 *)(slot + 15) == -1) {
                            value_31 = *(s8 *)slot;
                            if (value_31 == 11) {
                                value_32 = (u8)((u8)*(s8 *)(slot + 36) >> 1 & 15) - 2;
                                switch ((s32)value_32) {
                                case 0:
                                case 1:
                                    amount = value_5 / (needed * 2);
                                    goto L34_l;
                                case 2:
                                    amount = value_5 / (needed * 4);
                                    goto L34_l;
                                case 3:
                                    break;
                                default:
                                    goto L35_l;
                                }
                            } else {
                                if (*(s32 *)(slot + 19) == -1) {
                                    value_30 = value_31 - 6;
                                    switch ((s32)value_30) {
                                    case 0:
                                    case 2:
                                        if (club->professional_status == 1) {
                                            goto L26_l;
                                        }
                                        break;
                                    case 1:
                                        if (club->professional_status == 1) {
                                            amount = value_5 / (needed * 1000);
                                            goto L34_l;
                                        }
                                        break;
                                    case 3:
                                        if (club->professional_status == 1) {
                                            amount = value_5 / (needed * 20);
                                            goto L34_l;
                                        }
                                        break;
                                    case 4:
                                        if (club->professional_status == 1) {
                                            amount = value_5 / (needed * 20);
                                            goto L34_l;
                                        }
                                        break;
                                    default:
                                        goto L35_l;
                                    }
                                    amount = 0;
                                    goto L34_l;
                                }
                                goto L35_l;
                            }
                        L26_l:;
                            ;
                            amount = value_5 / (needed * 10);
                        L34_l:;
                            ;
                            *(s32 *)(slot + 7) = amount;
                            spent += amount;
                        }
                    L35_l:;
                        ;
                        value_29 += 37;
                        count_2--;
                    } while (count_2 != 0);
                    list_c = slot_count;
                } else {
                    spent = 0;
                }
                left = value_5 - spent;
                remaining = left;
                if (list_c > 0) {
                    value_4 = 0;
                    frame.list_c[0] = list_c;
                    remaining = left;
                    do {
                        value_8 = *(s32 *)record;
                        kind = *(s8 *)(value_4 + value_8);
                        value_7 = value_4 + value_8;
                        if (kind == 11 || *(s32 *)(value_7 + 19) <= -1) {
                            value_6 = *(s32 *)(value_7 + 15);
                            if (value_6 <= -1 && kind != 7) {
                                value_28 = (Person *)*(s32 *)(value_7 + 23);
                                if ((s32)value_28 > -1) {
                                    if (value_6 == -1) {
                                        *(s32 *)(value_7 + 23) = value_6;
                                    } else if (kind == 11) {
                                        offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot(value_28)->id;
                                        if (offer_slot != 0) {
                                            left = remaining - *(s32 *)(offer_slot + 27);
                                            remaining = left;
                                        }
                                    } else {
                                        left = remaining - *(s32 *)(*(s32 *)g_00ae23bc + value_6 * 110 + 82);
                                        remaining = left;
                                    }
                                } else {
                                    if (club->professional_status != 1 && kind != 11) {
                                        *(s32 *)(value_7 + 7) = 0;
                                        value_17 = 1;
                                    } else {
                                        value_26 = 1000;
                                        if (spent >= 1000) {
                                            value_26 = spent;
                                        }
                                        value_27 = *(s32 *)(value_7 + 7);
                                        frame.values[0] = value_27;
                                        *(s32 *)(value_7 + 7) = value_27 - (s32)((double)frame.values[0] / (double)value_26 * (double)left * -0.5);
                                        value_17 = 1;
                                        remaining = left;
                                    }
                                    value_20 = *(s32 *)record;
                                    value_19 = value_4 + value_20;
                                    value_25 = *(s8 *)(value_4 + value_20 + 36) & 30;
                                    if (value_25 <= 6) {
                                        if (count < 3) {
                                            value_17 = 1;
                                            if (value_25 <= 6) {
                                                value_21 = 1;
                                                count++;
                                                if (total_fee >= 1) {
                                                    value_21 = total_fee;
                                                }
                                                value_24 = *(s32 *)(value_19 + 11);
                                                frame.values[0] = 1;
                                                if (value_24 >= 1) {
                                                    frame.values[0] = value_24;
                                                }
                                                number = (double)left / (double)value_21 * (double)frame.values[0];
                                                goto L70_l;
                                            }
                                        } else {
                                            goto L71_l;
                                        }
                                    }
                                    frame.values[0] = value_17;
                                    if (total_fee >= value_17) {
                                        frame.values[0] = total_fee;
                                    }
                                    value_18 = *(s32 *)(value_19 + 11);
                                    if (value_18 >= value_17) {
                                        value_17 = value_18;
                                    }
                                    number = (double)left / (double)frame.values[0] * (double)value_17 * 0.5;
                                L70_l:;
                                    ;
                                    *(s32 *)(value_19 + 7) += (s32)number;
                                L71_l:;
                                    ;
                                    *(s8 *)(value_4 + *(s32 *)record + 36) = *(s8 *)(value_4 + *(s32 *)record + 36) & 254;
                                    bid_for_slot_target(value_4 + *(s32 *)record, club, 0);
                                    value_2 = *(s32 *)record;
                                    value = *(s32 *)(value_4 + value_2 + 15);
                                    value_16 = value_4 + value_2;
                                    if (value > -1 && ((Bits0_1 *)(value_16 + 36))->field == 0) {
                                        left = remaining + (s32)((double)*(s32 *)(*(s32 *)g_00ae23bc + value * 110 + 82) * -1.3);
                                        remaining = left;
                                    }
                                    total_fee -= *(s32 *)(value_16 + 11);
                                }
                            }
                        }
                        value_4 += 37;
                        value_15 = frame.list_c[0] -= 1;
                    } while (value_15 != 0);
                    list_c = slot_count;
                }
                if (list_c < 40) {
                    while (1) {
                        if (remaining > 0) {
                            value_12 = list_c * 37;
                            value_13 = *(s32 *)record;
                            value_11 = value_13 + value_12;
                            if (*(s8 *)(value_13 + value_12) == 11) {
                                value_10 = *(s32 *)(value_11 + 15);
                                if (value_10 > -1 && *(s32 *)(value_11 + 23) == -1) {
                                    person_3 = (Person *)*(s32 *)g_00ae23bc;
                                    person_2 = &person_3[value_10];
                                    person = person_2;
                                    if (person_2->club == club) {
                                        club_2 = club_of(person);
                                        if (club_2 != club && has_contract_status_flags_database(person, 0) == 0) {
                                            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                                            if (contract != 0) {
                                                squad_status = (s8)((Bits4_4 *)&contract->squad_status)->field;
                                            } else {
                                                squad_status = 4;
                                            }
                                            if (rate_player_interest(person, club, 1, 0, squad_status, 0) >= 3.15) {
                                                if (contract != 0) {
                                                    value_14 = -random_below(10) + 20;
                                                    remaining = left;
                                                    if (((T *)contract)->get_days_until_expiry() < value_14) {
                                                        goto L101_l;
                                                    }
                                                }
                                                if (((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person, 0, 0) != 0) {
                                                    left = remaining;
                                                    goto L101_l;
                                                }
                                                if (contract != 0) {
                                                    *(Words2 *)(s32)frame.list_c = *(Words2 *)((T *)&game_date)->fn_0054c8e0((u32)frame.values, random_below(100) + 30);
                                                    if (date_later((u32)frame.list_c, (s32)&contract->start_date) != 0) {
                                                        left = remaining;
                                                        goto L101_l;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            list_c++;
                            if (list_c >= 40) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    return;
                L101_l:;
                    ;
                    value_9 = list_c * 37;
                    *(s32 *)(*(s32 *)record + value_9 + 11) = *(s32 *)(*(s32 *)record + value_9 + 3);
                    *(s32 *)(value_9 + *(s32 *)record + 7) = left;
                }
            }
        }
    }
}
