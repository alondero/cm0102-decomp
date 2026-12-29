#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 get_wealth_rating();  // fn_005986b0
    s32 fn_00867b50();
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
struct Bits32_0_4 {
    u32 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
struct fn_0085e410 { u8 body[0x50]; fn_0085e410(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

u32 TransferOffer::set_up_offer(Person *person, Club *club, s32 terms, s32 unused_value, s8 is_loan, s32 out_message)
{
    struct Frame {
        u8 unused[2];
        s16 value;
        u8 unused_2[8];
        s32 part_c;
        s32 value_2;
        u8 unused_3[524];
    } frame;
    s32 self = (s32)this;
    char frame__36[10];
    char frame__0[40];
    s32 value_3;
    s32 home_reputation;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 result;
    s32 value_9;
    s32 value_10;
    s32 home_reputation_2;
    s32 value_11;
    s32 value_12;
    u8 text[7];
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double values[1];
    u8 text_2[14];
    s32 result_2;
    s32 unused_4;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s32 allowed;
    char *text_3;
    s32 own_club;
    s32 unused_5;
    s32 refused;
    s32 contract;
    Date *expiry_date;
    Person *person_2;
    char *text_4;
    Club *club_2;
    s32 unused_6;
    Club *club_3;
    s32 player_value;
    s32 value_21;
    s32 asking_price;
    s32 value_22;
    Club *club_4;
    double number;
    s32 total_value;
    float number_2;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    double number_3;
    float number_4;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    Club *club_5;
    s8 value_30;
    s8 value_31;
    s16 value_32;
    s8 result_3;
    double number_5;
    double number_6;
    s32 national_job_nation;
    s16 reputation;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s32 best_player_offer;
    s32 value_36;
    s32 value_37;
    s8 value_38;
    s32 result_4;
    s8 value_39;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s8 value_45;
    s32 result_5;
    double number_7;
    double number_8;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s8 value_50;
    s32 result_6;
    s32 national_job_nation_2;
    s16 reputation_2;
    s8 value_51;
    Club *club_6;
    s32 limit;
    s32 result_7;
    s8 value_52;
    s8 value_53;
    s16 value_54;
    s8 value_55;
    s32 result_8;
    s32 national_job_nation_3;
    s16 reputation_3;
    Nation *nation;
    double number_9;
    double number_10;
    Club *club_7;
    s32 value_56;
    double number_11;
    u32 value_57;
    double number_12;
    u32 value_58;
    s32 nation_2;
    s32 value_59;
    s32 value_60;
    s32 player_value_2;
    s32 value_61;
    s32 value_62;
    Player *player;
    s8 value_63;
    char *text_5;
    char *text_6;
    s32 unused_7;
    s32 can_afford_to_approach_2;
    s8 value_64;
    s32 contract_nation_status;
    Club *transfer_funds;
    s32 value_65;
    s32 item;
    TransferOffer *old_offer;
    LinkedList *linked_list;
    Person *person_3;
    s32 unused_8;
    Club *club_8;
    s32 unused_9;
    LinkedList *linked_list_2;
    s32 unused_10;
    s32 value_66;
    s32 unused_11;
    s32 unused_12;
    s32 value_67;
    s32 value_68;
    Date *date;
    s8 value_69;
    s64 value_70;
    s32 value_71;
    s32 value_72;
    s32 unused_13;
    s32 unused_14;
    value_36 = 0;
    value_3 = -1;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 340);
    } else {
        if (person->player != 0 && terms != 0 && (u8)(*(s8 *)(terms + 36) & 30) < 8 && person->player->current_reputation > random_below(3000) + 4000) {
            if (club_of(person) != 0) {
                value_72 = (s32)club_of(person);
                if (*(s32 *)(value_72 + 87) == (s32)club->division && random_below(20) == 0) {
                    *(s8 *)(self + 45) = 1;
                    goto L15_l;
                }
            }
        }
        *(s8 *)(self + 45) = 0;
    L15_l:;
        ;
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = *(s32 *)club;
        *(s32 *)(self + 12) = *(s32 *)person;
        contract = (s32)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract(person);
        *(s8 *)(self + 47) = is_loan;
        if (terms != 0) {
            value_71 = *(s8 *)terms;
        } else {
            value_71 = 11;
        }
        *(s8 *)(self + 17) = value_71;
        *(s32 *)(self + 40) = -1;
        *(s32 *)(self + 36) = -1;
        value_69 = *(s8 *)(self + 48) & 240;
        value_70 = *(s64 *)(self + 49) & 0xfffffff0i64;
        *(s8 *)(self + 31) = 0;
        *(s64 *)(self + 49) = value_70;
        *(s8 *)(self + 57) = 10;
        *(s32 *)(self + 58) = 0;
        *(s8 *)(self + 62) = 10;
        *(s8 *)(self + 63) = 0;
        *(s8 *)(self + 64) = 0;
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 16) = 0;
        *(s8 *)(self + 46) = 0;
        *(s8 *)(self + 48) = value_69;
        *(s32 *)(self + 27) = 0;
        value_29 = 0;
        value_28 = 0;
        if (out_message != 0) {
            *(s32 *)out_message = 0;
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            old_offer = ((TransferManager *)(T *)g_00de1f54)->find_offer_from_club(person, club, 1);
            if (old_offer != 0 && old_offer->loan_flag == 0 && *(s8 *)(self + 47) == 0) {
                *(s32 *)self = *(s32 *)old_offer;
                *(s32 *)(self + 4) = (s32)old_offer->exchange_list;
                *(s32 *)(self + 8) = (s32)old_offer->buying_club_id;
                *(s32 *)(self + 12) = (s32)old_offer->person_id;
                *(s8 *)(self + 16) = old_offer->field_10;
                date = (Date *)((s32)old_offer + 18);
                *(s8 *)(self + 17) = old_offer->job;
                ((ClubRecords2 *)(self + 18))->copy_date(date);
                *(s8 *)(self + 26) = old_offer->schedule_period;
                *(s32 *)(self + 27) = (s32)old_offer->fee;
                *(s8 *)(self + 31) = old_offer->loan_flag;
                *(s32 *)(self + 32) = (s32)old_offer->offer_id;
                *(s32 *)(self + 36) = (s32)old_offer->field_24;
                *(s32 *)(self + 40) = old_offer->slot_index;
                *(s8 *)(self + 44) = old_offer->status;
                *(s8 *)(self + 45) = old_offer->field_2d;
                *(s8 *)(self + 46) = old_offer->refusal_count;
                *(s8 *)(self + 47) = old_offer->field_2f;
                ((SBits0_4 *)(self + 48))->field = ((SBits0_4 *)(s32)&old_offer->completion_timing)->field;
                value_68 = (s32)&old_offer->appearance_fee;
                ((Bits32_0_4 *)(self + 49))->field = ((Bits32_0_4 *)(s32)&old_offer->field_31)->field;
                *(s32 *)(self + 53) = *(s32 *)value_68;
                value_67 = (s32)&old_offer->field_3a;
                *(s8 *)(self + 57) = *(s8 *)(value_68 + 4);
                *(s32 *)(self + 58) = *(s32 *)value_67;
                *(s8 *)(self + 62) = *(s8 *)(value_67 + 4);
                *(s8 *)(self + 63) = old_offer->field_3f;
                *(s8 *)(self + 64) = old_offer->instalments;
                if (person->player != 0 && terms != 0 && (u8)(*(s8 *)(terms + 36) & 30) < 8 && person->player->current_reputation > random_below(3000) + 4000) {
                    if (club_of(person) != 0) {
                        value_66 = (s32)club_of(person);
                        if (*(s32 *)(value_66 + 87) == (s32)club->division && random_below(3) == 0) {
                            *(s8 *)(self + 45) = 1;
                            goto L37_l;
                        }
                    }
                }
                *(s8 *)(self + 45) = 0;
            L37_l:;
                ;
                *(s32 *)(self + 40) = -1;
                *(s32 *)(self + 36) = -1;
                *(s8 *)(self + 16) = 0;
                *(s8 *)(self + 44) = 0;
                *(s8 *)(self + 46) = 0;
                ((Bits32_0_4 *)(self + 49))->field = 0;
                ((Bits0_4 *)(self + 48))->field = 0;
                *(s8 *)(self + 47) = 0;
                *(s32 *)self = 0;
                if (*(s32 *)(self + 4) != 0) {
                    List list;
                    linked_list_2 = (LinkedList *)(u32)(new fn_0068d020());
                    *(s32 *)(self + 4) = (s32)linked_list_2;
                    old_offer->exchange_list->field_a = old_offer->exchange_list->field_2;
                    item = old_offer->exchange_list->next_item();
                    if (item != 0) {
                        do {
                            person_3 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110);
                            club_8 = club_of(person_3);
                            if (club_8 == club && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_second_contract(person_3) == 0) {
                                if (club_is_5(person_3) == 0 && person_3->club_job == 11) {
                                    if (((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person_3, 0, 0) != 0 || ((TransferManager *)(T *)g_00de1f54)->find_club_exchange_offers(person_3, (LinkedList *)&list) != 0) {
                                        if (*(s16 *)&list == 1) {
                                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                            if (*(s32 *)person != *(s32 *)(*(s32 *)((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)((LinkedList *)&list)->next_item()) + 12)) {
                                                goto L55_l;
                                            }
                                        } else {
                                            goto L55_l;
                                        }
                                    }
                                    *(s32 *)&frame__0 = *(s32 *)item;
                                    *(s16 *)((u8 *)&frame__0 + 4) = *(s16 *)(item + 4);
                                    linked_list = (LinkedList *)*(s32 *)(self + 4);
                                    *(s8 *)((u8 *)&frame__0 + 6) = *(s8 *)(item + 6);
                                    *(s8 *)((u8 *)&frame__0 + 4) = 0;
                                    linked_list->append_item((u32)(u8 *)&frame__0, 7);
                                }
                            }
                        L55_l:;
                            ;
                            item = old_offer->exchange_list->next_item();
                        } while (item != 0);
                    }
                    value_65 = *(s32 *)(self + 4);
                    if (*(s16 *)value_65 == 0) {
                        if (value_65 != 0) {
                            ((CompScreens *)value_65)->delete_all_items();
                            delete_object(value_65);
                        }
                        *(s32 *)(self + 4) = 0;
                    }
                }
            } else {
                *(s32 *)(self + 27) = person->value;
                transfer_funds = (Club *)((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0);
                if (*(s32 *)(self + 27) > (s32)transfer_funds) {
                    *(s32 *)(self + 27) = (s32)transfer_funds;
                }
            }
        } else {
            can_afford_to_approach_2 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->can_afford_to_approach(terms, (Person *)contract, club, (u32)&frame.part_c);
            if (can_afford_to_approach_2 != 0) {
                contract_nation_status = ((TransferManager *)(T *)g_00de1f54)->get_contract_nation_status(person);
                if (contract_nation_status == 0) {
                    goto L66_l;
                }
            }
            contract_nation_status = 1;
        L66_l:;
            ;
            if (terms != 0 && contract_nation_status != 0) {
                if (contract != 0 && *(s8 *)terms == 11) {
                    value_64 = ((Bits0_6 *)(contract + 53))->field;
                    if (value_64 != 1 && value_64 != 3 && value_64 != 5 && can_afford_to_approach_2 == 0) {
                        goto L82_l;
                    }
                }
                if (out_message != 0) {
                    text_6 = (char *)(u32)(new fn_0085e410());
                    *(s32 *)out_message = (s32)text_6;
                    if (((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->offer_new_contract(person, club, text_6, -1, 1.0, 2) == 0) {
                        text_5 = (char *)*(s32 *)out_message;
                        if (text_5 != 0) {
                            delete_object((s32)text_5);
                        }
                    } else {
                        *(s8 *)(self + 47) = 1;
                        goto L309_l;
                    }
                }
                goto L355_l;
            }
        L82_l:;
            ;
            club_2 = club_of(person);
            if (terms != 0) {
                value_63 = *(s8 *)terms;
                if (value_63 == 11) {
                    player = person->player;
                    if (player != 0) {
                        if (value_63 == value_63 && player != 0) {
                            if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                asking_price = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->get_asking_price(club_2, club, person);
                                value_37 = 0;
                                if (has_first_contract_flag(person, 0) != 0) {
                                    value_61 = asking_price - 0x16e360;
                                    value_62 = asking_price / 3;
                                    if (value_62 > value_61) {
                                        value_3 = value_62;
                                        value_37 = 0;
                                    } else {
                                        value_3 = value_61;
                                        value_37 = 0;
                                    }
                                }
                                goto L98_l;
                            }
                            asking_price = (s32)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->calculate_asking_price(club_2, club, person, 0, 1, 1);
                            value_37 = asking_price - (s32)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->calculate_asking_price(club_2, club, person, 0, 1, 0);
                            goto L98_l;
                        }
                    } else {
                        goto L355_l;
                    }
                }
            }
            asking_price = 0;
            value_37 = 0;
        L98_l:;
            ;
            if (contract != 0 && ((T *)contract)->fn_00867b50() != 0) {
                value_22 = *(s32 *)(contract + 33);
                if (asking_price > value_22) {
                    ((Bits32_0_4 *)(self + 49))->field = 1;
                    asking_price = value_22;
                }
            }
            if (terms != 0 && *(s8 *)terms == 11) {
                player_value = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->calculate_transfer_offer(club, person, (Person *)terms, (u32)&frame.value_2, -1, 1);
            } else {
                player_value = 0;
            }
            if (terms != 0 && *(s8 *)terms == 11) {
                if (club_2 != 0) {
                    value_36 = 0;
                    if (((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2) != 0) {
                        value_36 = 0;
                        if (*(s8 *)(((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2) + 357) == 1) {
                            if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                                if (player_value < ((T *)*(s32 *)(u8 *)&contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0)) {
                                    player_value_2 = player_value;
                                } else {
                                    player_value_2 = ((T *)*(s32 *)(u8 *)&contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0);
                                }
                                if (asking_price < player_value_2) {
                                    value_36 = 1;
                                    player_value = asking_price;
                                    goto L127_l;
                                }
                                if (player_value >= ((T *)*(s32 *)(u8 *)&contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0)) {
                                    player_value = ((T *)*(s32 *)(u8 *)&contract_manager_2)->calculate_player_value((s32)person, (s32)club_2, 0, -1, 0);
                                    value_36 = 1;
                                    goto L127_l;
                                }
                            } else {
                                value_21 = person->value;
                                value_60 = player_value;
                                if (player_value >= value_21) {
                                    value_60 = value_21;
                                }
                                if (asking_price < value_60) {
                                    value_36 = 1;
                                    player_value = asking_price;
                                    goto L127_l;
                                }
                                if (player_value >= value_21) {
                                    player_value = value_21;
                                }
                            }
                            value_36 = 1;
                        }
                    }
                }
            } else {
                value_36 = 0;
            }
        L127_l:;
            ;
            *(s32 *)(self + 27) = asking_price;
            if (club_2 != 0 && *(s32 *)(self + 27) > random_below(0xf4240)) {
                value_59 = g_009cf2e4;
                *(s32 *)((u8 *)&frame__0 + 16) = 0;
                *(s32 *)((u8 *)&frame__0 + 20) = 0x40000000;
                nation_2 = *(s32 *)club->nation;
                if (nation_2 == value_59 || nation_2 == g_009cf45c) {
                    *(s32 *)((u8 *)&frame__0 + 16) = 0;
                    *(s32 *)((u8 *)&frame__0 + 20) = 0x3fe80000;
                }
                value_58 = ((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wealth_rating() + 2;
                switch ((s32)value_58) {
                case 4:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                case 3:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 2:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 0:
                    number_12 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                default:
                    goto L140_l;
                }
                *(double *)((u8 *)&frame__0 + 16) = number_12;
            L140_l:;
                ;
                value_57 = ((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2))->get_wealth_rating() + 2;
                switch ((s32)value_57) {
                case 4:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 2.5;
                    break;
                case 3:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 1.5;
                    break;
                case 2:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.8;
                    break;
                case 1:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.4;
                    break;
                case 0:
                    number_11 = *(double *)((u8 *)&frame__0 + 16) * 0.1;
                    break;
                default:
                    number_11 = *(double *)((u8 *)&frame__0 + 16);
                    break;
                }
                if (number_11 > 3.0) {
                    *(s8 *)(self + 64) = 24;
                    player_value = (s32)((double)player_value * 1.6666666666666667);
                    *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.6666666666666667);
                    unused_value = (s32)((double)unused_value * 1.6666666666666667);
                } else {
                    if (number_11 > 2.4) {
                        *(s8 *)(self + 64) = 18;
                        player_value = (s32)((double)player_value * 1.4285714285714286);
                        *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.4285714285714286);
                        unused_value = (s32)((double)unused_value * 1.4285714285714286);
                    } else {
                        if (number_11 > 1.6) {
                            *(s8 *)(self + 64) = 12;
                            player_value = (s32)((double)player_value * 1.25);
                            *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.25);
                            unused_value = (s32)((double)unused_value * 1.25);
                        } else if (number_11 > 1.0) {
                            *(s8 *)(self + 64) = 6;
                            player_value = (s32)((double)player_value * 1.1111111111111112);
                            *(s32 *)(self + 27) = (s32)((double)*(s32 *)(self + 27) * 1.1111111111111112);
                            unused_value = (s32)((double)unused_value * 1.1111111111111112);
                        }
                    }
                }
            }
            club_3 = (Club *)player_value;
            value_25 = unused_value;
            if (unused_value > -1) {
                club_7 = (Club *)*(s32 *)(self + 27);
                value_28 = 0;
                club_3 = (Club *)player_value;
                value_25 = unused_value;
                if (unused_value < (s32)club_7) {
                    value_56 = value_3;
                    if (value_56 > -1) {
                        if (value_56 < (s32)club_7) {
                            club_7 = (Club *)value_56;
                        }
                        *(s32 *)(self + 27) = (s32)club_7;
                        *(s8 *)(self + 64) = 0;
                        value_28 = 0;
                        club_3 = (Club *)player_value;
                        value_25 = unused_value;
                        if ((s32)club_7 > unused_value) {
                            *(s32 *)(self + 27) = unused_value;
                            value_28 = 0;
                            club_3 = (Club *)player_value;
                            value_25 = unused_value;
                        }
                    } else {
                        number_10 = (double)unused_value;
                        *(s32 *)(self + 27) = unused_value;
                        values[0] = (double)asking_price;
                        if (number_10 * 1.4 >= values[0]) {
                            number_9 = number_10 * 1.2;
                            if (number_9 >= values[0] || value_37 == 0) {
                                if (unused_value >= 0x186a0) {
                                    value_28 = 0;
                                    club_3 = (Club *)player_value;
                                    value_25 = unused_value;
                                    if (number_9 < values[0]) {
                                        value_28 = 0;
                                        club_3 = (Club *)player_value;
                                        value_25 = unused_value;
                                        if (terms != 0) {
                                            value_28 = 0;
                                            club_3 = (Club *)player_value;
                                            value_25 = unused_value;
                                            if (*(s8 *)terms == 11) {
                                                nation = person->nation;
                                                value_28 = 0;
                                                club_3 = (Club *)player_value;
                                                value_25 = unused_value;
                                                if (nation != 0) {
                                                    reputation_3 = nation->reputation;
                                                    if (reputation_3 > 0x1388) {
                                                        value_29 = 0;
                                                        if (*(u8 *)&person->international_caps < 5) {
                                                            home_reputation = person->player->home_reputation;
                                                            value_4 = reputation_3;
                                                            if ((double)home_reputation * 0.7692307692307692 <= (double)value_4) {
                                                                national_job_nation_3 = (s32)person->national_job_nation;
                                                                value_29 = 0;
                                                                if (national_job_nation_3 != 0) {
                                                                    value_29 = 0;
                                                                    if (is_youth_national_team((Club *)national_job_nation_3) == 0) {
                                                                        goto L182_l;
                                                                    }
                                                                } else {
                                                                    goto L182_l;
                                                                }
                                                            }
                                                            value_29 = 0;
                                                            if (*(s8 *)&person->year_of_birth < random_below(4) + 25) {
                                                                value_29 = 1;
                                                                if (person->international_caps == 0 && random_below(5) == 0) {
                                                                    value_5 = random_below(6) + 5;
                                                                    *(s32 *)(self + 58) = (s32)(((double)value_5 * (double)*(s32 *)(self + 27)) * 0.01);
                                                                    *(s8 *)(self + 62) = 1;
                                                                } else {
                                                                    value_6 = random_below(11) + 5;
                                                                    *(s32 *)(self + 58) = (s32)(((double)value_6 * (double)*(s32 *)(self + 27)) * 0.01);
                                                                    *(s8 *)(self + 62) = 10;
                                                                    value_29 = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                L182_l:;
                                                    ;
                                                    if (*(s32 *)(self + 58) < random_below(*(s32 *)(self + 27) / 8) && (s8)(*(s8 *)(terms + 36) & 30) == 10 && random_below(2) != 0) {
                                                        value_29 = 1;
                                                        *(s8 *)(self + 57) = (random_below(5) + 1) * 10;
                                                        result_8 = random_below(11);
                                                        value_55 = *(s8 *)(self + 57);
                                                        value_7 = result_8 + 5;
                                                        value_8 = value_55;
                                                        *(s32 *)(self + 53) = (s32)(((double)value_7 * (double)*(s32 *)(self + 27)) / (100.0 - (double)value_8 * 0.6666666666666666));
                                                    }
                                                    club_3 = (Club *)player_value;
                                                    value_25 = unused_value;
                                                    if (*(s32 *)(self + 53) + *(s32 *)(self + 58) < random_below(*(s32 *)(self + 27) / 8)) {
                                                        if ((s8)(*(s8 *)(terms + 36) & 30) != 10) {
                                                            club_3 = (Club *)player_value;
                                                            value_25 = unused_value;
                                                            if (*(s8 *)&person->year_of_birth >= -random_below(20) + 28) {
                                                                goto L192_l;
                                                            }
                                                        }
                                                        value_29 = 1;
                                                        value_53 = (random_below(5) + 1) * 5;
                                                        value_54 = (s8)(random_below(5) + 1) * 5;
                                                        value_52 = value_54;
                                                        if (value_53 < (s8)value_54) {
                                                            value_52 = value_53;
                                                        }
                                                        *(s8 *)(self + 63) = value_52;
                                                        value_25 = unused_value;
                                                        club_3 = (Club *)player_value;
                                                    }
                                                L192_l:;
                                                    ;
                                                    value_28 = value_29;
                                                    if (*(s32 *)(self + 58) == 0) {
                                                        value_28 = value_29;
                                                        if (*(s32 *)(self + 53) == 0) {
                                                            value_28 = value_29;
                                                            if (*(s8 *)(self + 63) == 0) {
                                                                result_7 = random_below((s32)((double)*(s32 *)(terms + 3) * 0.67));
                                                                limit = *(s32 *)(terms + 11);
                                                                result = result_7;
                                                                if (random_below(limit) > result) {
                                                                    value_29 = 1;
                                                                    *(s8 *)(self + 57) = (random_below(5) + 1) * 10;
                                                                    value_9 = random_below(11) + 5;
                                                                    club_6 = (Club *)*(s32 *)(self + 27);
                                                                    value_10 = *(s8 *)(self + 57);
                                                                    *(s32 *)(self + 53) = (s32)(((double)value_9 * (double)(s32)club_6) / (100.0 - (double)value_10 * 0.6666666666666666));
                                                                }
                                                                goto L238_l;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    goto L239_l;
                                }
                                value_28 = 0;
                                club_3 = (Club *)player_value;
                                value_25 = unused_value;
                                goto L239_l;
                            }
                        }
                        if (terms != 0 && *(s8 *)terms == 11) {
                            value_51 = *(s8 *)(terms + 36) & 30;
                            if (value_51 != 10 && (value_51 != 8 || *(s8 *)&person->year_of_birth >= 28) && value_37 == 0) {
                                goto L355_l;
                            }
                            value_29 = 1;
                            reputation_2 = person->nation->reputation;
                            if (reputation_2 > 0x1388 && person->international_caps == 0) {
                                home_reputation_2 = person->player->home_reputation;
                                *(s32 *)text = reputation_2;
                                if ((double)home_reputation_2 * 0.7692307692307692 <= (double)*(s32 *)text) {
                                    national_job_nation_2 = (s32)person->national_job_nation;
                                    if (national_job_nation_2 == 0 || is_youth_national_team((Club *)national_job_nation_2) == 0) {
                                        *(s8 *)(self + 57) = (random_below(5) + 1) * 10;
                                        result_6 = random_below(11);
                                        value_50 = *(s8 *)(self + 57);
                                        value_11 = result_6 + 10;
                                        value_12 = value_50;
                                        *(s32 *)(self + 53) = (s32)(((double)value_11 * (double)*(s32 *)(self + 27)) / (100.0 - (double)value_12 * 0.6666666666666666));
                                        value_35 = random_below(6) * 5;
                                        value_34 = random_below(6) * 5;
                                        if ((double)value_37 > values[0] * 0.75) {
                                            if (value_35 > value_34) {
                                                value_34 = value_35;
                                            }
                                            *(s8 *)(self + 63) = value_34;
                                            value_49 = asking_price;
                                            if (asking_price <= 0x2710) {
                                                value_49 = 0x2710;
                                            }
                                            value_47 = *(s32 *)(self + 53) * value_37;
                                            value_48 = *(s8 *)(self + 57) * 0x7530 + asking_price;
                                            if (value_48 < value_47 / value_49) {
                                                *(s32 *)(self + 53) = value_48;
                                                goto L237_l;
                                            }
                                            value_46 = asking_price;
                                            if (asking_price <= 0x2710) {
                                                value_46 = 0x2710;
                                            }
                                            *(s32 *)(self + 53) = value_47 / value_46;
                                            goto L237_l;
                                        }
                                        goto L243_l;
                                    }
                                }
                                number_7 = (double)*(s32 *)(self + 27) * 0.75;
                                number_8 = (double)value_37;
                                *(double *)text_2 = number_8;
                                *(double *)text = number_8 * 0.85;
                                if (number_7 <= *(double *)text) {
                                    number_7 = *(double *)text;
                                }
                                *(s32 *)(self + 58) = (s32)number_7;
                                *(s8 *)(self + 62) = 10;
                                *(s8 *)(self + 57) = (random_below(3) + 3) * 10;
                                result_5 = random_below(11);
                                value_45 = *(s8 *)(self + 57);
                                value_13 = result_5 + 5;
                                value_14 = value_45;
                                *(s32 *)(self + 53) = (s32)(((double)value_13 * (double)*(s32 *)(self + 27)) / (100.0 - (double)value_14 * 0.6666666666666666));
                                value_40 = random_below(6) * 5;
                                value_39 = random_below(6) * 5;
                                if (values[0] * 0.75 < *(double *)text_2) {
                                    if (value_40 > value_39) {
                                        value_39 = value_40;
                                    }
                                    *(s8 *)(self + 63) = value_39;
                                    value_44 = asking_price;
                                    if (asking_price <= 0x2710) {
                                        value_44 = 0x2710;
                                    }
                                    value_42 = *(s32 *)(self + 53) * value_37;
                                    value_43 = *(s8 *)(self + 57) * 0x7530 + asking_price;
                                    if (value_43 < value_42 / value_44) {
                                        *(s32 *)(self + 53) = value_43;
                                        goto L237_l;
                                    }
                                    value_41 = asking_price;
                                    if (asking_price <= 0x2710) {
                                        value_41 = 0x2710;
                                    }
                                    *(s32 *)(self + 53) = value_42 / value_41;
                                    goto L237_l;
                                }
                                if (value_40 < value_39) {
                                    value_39 = value_40;
                                }
                                *(s8 *)(self + 63) = value_39;
                                goto L237_l;
                            }
                            *(s8 *)(self + 57) = (random_below(3) + 3) * 10;
                            result_4 = random_below(11);
                            value_38 = *(s8 *)(self + 57);
                            value_15 = result_4 + 5;
                            value_16 = value_38;
                            *(s32 *)(self + 53) = (s32)(((double)value_15 * (double)*(s32 *)(self + 27)) / (100.0 - (double)value_16 * 0.6666666666666666));
                            value_35 = (random_below(5) + 1) * 5;
                            value_34 = (random_below(5) + 1) * 5;
                            if ((double)value_37 > values[0] * 0.75) {
                                if (value_35 <= value_34) {
                                    goto L236_l;
                                }
                            } else {
                                goto L243_l;
                            }
                        L235_l:;
                            ;
                            value_34 = value_35;
                        L236_l:;
                            ;
                            *(s8 *)(self + 63) = value_34;
                        L237_l:;
                            ;
                            value_25 = unused_value;
                            goto L238_l;
                        L243_l:;
                            ;
                            if (value_35 < value_34) {
                                goto L235_l;
                            }
                            goto L236_l;
                        }
                        goto L355_l;
                    L238_l:;
                        ;
                        club_3 = (Club *)player_value;
                        value_28 = value_29;
                    }
                }
            }
        L239_l:;
            ;
            best_player_offer = ((TransferManager *)(T *)g_00de1f54)->find_best_player_offer(person, club);
            if (best_player_offer != 0 && *(s8 *)(best_player_offer + 44) == 2 && value_36 == 0) {
                total_value = ((TransferOffer2 *)best_player_offer)->get_total_value(0, 0, 0, 1);
            } else {
                total_value = -1;
            }
            club_5 = (Club *)*(s32 *)(self + 27);
            value_17 = (s32)club_5;
            if ((s32)club_3 <= (s32)club_5 && (double)player_value >= (double)value_17 * 0.8) {
                if ((double)value_17 < (double)total_value * 1.2) {
                    goto L315_l;
                }
            } else {
                *(double *)text_2 = (double)player_value;
                number = (double)value_17;
                if (number * 0.75 >= *(double *)text_2 && value_28 == 0 && terms != 0 && *(s8 *)terms == 11) {
                    if (number * 0.4 <= *(double *)text_2) {
                        value_33 = *(s8 *)(terms + 36) & 30;
                        if (value_33 != 10 && (value_33 != 8 || *(s8 *)&person->year_of_birth >= 28)) {
                            goto L315_l;
                        }
                        reputation = person->nation->reputation;
                        if (reputation > 0x1388 && person->international_caps == 0) {
                            if ((double)person->player->home_reputation * 0.7692307692307692 <= (double)reputation) {
                                national_job_nation = (s32)person->national_job_nation;
                                if (national_job_nation == 0 || is_youth_national_team((Club *)national_job_nation) == 0) {
                                    *(s8 *)(self + 57) = (random_below(5) + 1) * 10;
                                    number_6 = (double)(random_below(11) + 10) * (double)*(s32 *)(self + 27);
                                    number_5 = (double)*(s8 *)(self + 57);
                                    goto L266_l;
                                }
                            }
                            *(s32 *)(self + 58) = (s32)((double)*(s32 *)(self + 27) * 0.75);
                            *(s8 *)(self + 62) = 10;
                            *(s8 *)(self + 57) = (random_below(5) + 3) * 10;
                            number_6 = (double)(random_below(11) + 5) * (double)*(s32 *)(self + 27);
                            number_5 = (double)*(s8 *)(self + 57);
                        L266_l:;
                            ;
                            *(s32 *)(self + 53) = (s32)(number_6 / (100.0 - number_5 * 0.6666666666666666));
                            value_31 = random_below(6) * 5;
                            result_3 = random_below(6);
                        } else {
                            *(s8 *)(self + 57) = (random_below(3) + 3) * 10;
                            *(s32 *)(self + 53) = (s32)(((double)(random_below(11) + 5) * (double)*(s32 *)(self + 27)) / (100.0 - (double)*(s8 *)(self + 57) * 0.6666666666666666));
                            value_31 = (random_below(5) + 1) * 5;
                            result_3 = random_below(5) + 1;
                        }
                        value_32 = result_3 * 5;
                        value_30 = value_32;
                        if (value_31 < (s8)value_32) {
                            value_30 = value_31;
                        }
                        *(s8 *)(self + 63) = value_30;
                        goto L355_l;
                    }
                    goto L315_l;
                }
                if ((s32)club_3 < (s32)club_5) {
                    if ((s32)club_5 < value_25 && terms != 0) {
                        value_24 = terms + 3;
                        value_23 = *(s32 *)value_24;
                        if (*(s32 *)value_24 != 0 && value_28 == 0 && *(s8 *)terms == 11) {
                            number_2 = (double)*(s32 *)(terms + 11) / (double)value_23;
                            if (number_2 < 0.05) {
                                number_2 = 0.05000000074505806;
                            }
                            if (number_2 > 0.75) {
                                number_2 = 0.75;
                            }
                            if (random_below(2) != 0) {
                                value_27 = (s8)(s32)((10.0 / number_2) * 0.10000000149011612) * 10;
                                if (value_27 < 20) {
                                    value_27 = 20;
                                } else if (value_27 > 100) {
                                    value_27 = 100;
                                }
                                *(s8 *)(self + 57) = value_27;
                                value_26 = (s8)value_27 / 10 * 10;
                                if (value_26 < 10) {
                                    value_26 = 10;
                                } else if (value_26 > 50) {
                                    value_26 = 50;
                                }
                                *(s8 *)(self + 57) = value_26;
                                number_3 = (double)(value_25 - *(s32 *)(self + 27)) * number_2;
                                number_4 = (double)((s8)value_26 * 0x7530);
                                if (number_3 >= number_4) {
                                    number_3 = number_4;
                                }
                                *(s32 *)(self + 53) = (s32)number_3;
                            } else {
                                club_3 = (Club *)((s32)club_3 + (s32)(((double)(value_25 - *(s32 *)(self + 27)) * number_2) * 0.5));
                            }
                            if ((s32)club_3 > asking_price) {
                                club_3 = (Club *)asking_price;
                            }
                        }
                    }
                    *(s32 *)(self + 27) = (s32)club_3;
                } else {
                    *(double *)text_2 = (double)total_value * 1.2;
                    if (number < *(double *)text_2) {
                        club_4 = (Club *)(s32)*(double *)text_2;
                        *(s32 *)(self + 27) = (s32)club_4;
                        if ((s32)club_4 > (s32)club_3) {
                            goto L315_l;
                        }
                    }
                }
            }
            if (((Finance3 *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_transfer_funds(person, 0, 0, 1, 0) < *(s32 *)(self + 27)) {
                goto L355_l;
            }
            if (contract != 0 && ((T *)contract)->fn_00867b50() != 0) {
                if ((double)*(s32 *)(self + 27) * 1.05 > (double)*(s32 *)(contract + 33)) {
                    *(s32 *)(self + 53) = 0;
                    *(s32 *)(self + 58) = 0;
                    *(s8 *)(self + 63) = 0;
                    *(s32 *)(self + 27) = *(s32 *)(contract + 33);
                }
            } else if (terms == 0 || *(s8 *)terms == 11) {
                ((TransferOffer *)self)->add_offer_clauses(person, club_2, club);
            }
        }
    L309_l:;
        ;
        if (unused_value != -1) {
            if (unused_value < 0x1388 && person->value > 0) {
                unused_value = 0x1388;
            } else if (unused_value <= -1) {
                goto L319_l;
            }
            if (*(s32 *)(self + 27) > unused_value) {
                goto L315_l;
            }
        }
    L319_l:;
        ;
        person_2 = (Person *)*(s32 *)&g_00ae2c94;
        *(s32 *)((u8 *)&frame__36 + 2) = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__36 + 6) = (s32)person_2;
        if (out_message != 0 && *(s32 *)out_message != 0 && is_player_job(person->club_job) != 0 && contract != 0) {
            expiry_date = (Date *)(contract + 45);
            ((Bits0_4 *)(self + 48))->field = 3;
            ((ClubRecords2 *)(u32)((u8 *)&frame__36 + 2))->copy_date(expiry_date);
            refused = ((Person *)contract)->is_recently_joined(club, 0, 0);
            if (refused == 0) {
                *(s32 *)(self + 27) = ((TransferManager *)(T *)g_00de1f54)->get_compensation_amount(person, club, refused);
                ((Bits0_4 *)(self + 48))->field = 5;
            }
        }
        own_club = (s32)club_unless_5(person);
        allowed = ((TransferManager *)(T *)g_00de1f54)->is_transfer_window_open(club, (Date *)(u32)((u8 *)&frame__36 + 2), person, own_club, 1, (u32)&frame.value);
        if (allowed == 0 && frame.value != 9) {
            if (out_message != 0) {
                text_3 = (char *)*(s32 *)out_message;
                if (text_3 != 0) {
                    delete_object((s32)text_3);
                }
                *(s32 *)out_message = 0;
            }
            goto L355_l;
        }
        if ((out_message == 0 || *(s32 *)out_message == 0) && is_player_job(person->club_job) != 0 && allowed != 0) {
            value_18 = *(s8 *)(self + 48) & 240;
        } else if (is_player_job(person->club_job) != 0) {
            value_19 = *(s8 *)(self + 48);
            value_20 = value_19 & 15;
            if (value_20 == 0) {
                value_18 = value_19 & 241 | 1;
            } else if (value_20 == 3) {
                value_18 = value_19 & 244 | 4;
            } else {
                goto L346_l;
            }
        } else {
            goto L346_l;
        }
        *(s8 *)(self + 48) = value_18;
    L346_l:;
        ;
        if (club_unless_5(person) == 0) {
            *(s8 *)(self + 47) = 1;
        }
        if (*(s8 *)(self + 47) != 0 && ((Bits0_4 *)(self + 48))->field != 5) {
            *(s32 *)(self + 27) = ((TransferManager *)(T *)g_00de1f54)->get_compensation_amount(person, club, 1);
        }
        result_2 = 1;
        return result_2;
    L315_l:;
        ;
        if (out_message != 0) {
            text_4 = (char *)*(s32 *)out_message;
            if (text_4 != 0) {
                delete_object((s32)text_4);
            }
            *(s32 *)out_message = 0;
        }
    }
L355_l:;
    ;
    result_2 = 0;
    return result_2;
}
