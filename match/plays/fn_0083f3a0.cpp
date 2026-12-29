#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 BELGIUM;  // g_009cf244
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 SAUDI_ARABIA;  // g_009cf458
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 g_00adadfc;
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b63d8a[];
extern "C" u8 g_00b63d99[];
extern "C" s32 manager_manager;  // g_00b67a44
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 scout_manager;  // g_00b74448
extern "C" s32 g_00de1f54;
s32 is_human_club(s32);  // fn_0053b900
s32 get_acting_manager(s32);  // fn_0053ca90
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
s32 scale_staff_attribute(s32, s32);  // fn_00544410
s32 has_contract_status_flags(s32, s32);  // fn_00544520
s32 has_contract_status_flags_database(s32, s32);  // fn_00544590
void post_scout_watching_news(s32, s32);  // fn_00587220
s32 fn_00600a50(s32, s32, s32, s32, s32);  // is_managed_by_human
s32 get_best_coach(s32);  // fn_00600e90
s8 find_nation_slot_key_nation(s32);  // fn_00669340
s32 rate_player_for_selection(s32, s32, s32, s32, s32, s32);  // fn_006e6340
s32 random_below(s32);  // fn_0090cfc0
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void compare_interest_entries();  // fn_00757ea0
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s32 calculate_asking_price(s32, s32, s32, s32, s32, s32);  // fn_004d1600
    s32 get_asking_price(s32, s32, s32);  // fn_004d42d0
    Date fn_0054c8e0(s32);
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    s32 get_holiday_value(s32);  // fn_005fd210
    s8 get_match_option(s32, s32);  // fn_005fea50
    s32 get_current_injury(s32);  // fn_0062ed70
    s32 rate_manager_candidate(s32, s32, s32, s32);  // fn_0069d1b0
    s8 fn_0069fc60(s32);
    void add_transfer_bid_interest(s32, s32, s32, double);  // fn_00754740
    s32 fn_007875e0(s32);
    s32 fn_007f7490(s32, s32);  // is_person_searched
    s8 position_mask_to_index(s32);  // fn_0083bd00
    void bid_for_slot_target(s32, s32, s32);  // fn_0083f3a0
    s32 calculate_transfer_offer(s32, s32, s32, s32, s32, s32);  // fn_00840d80
    void add_shortlist_entry(s32, s32);  // fn_008423f0
    void update_shortlist_entry(s32, s32, s32, s32);  // fn_00843e10
    double rate_staff_job_interest(s32, s32, s32, s32, s32);  // fn_00844780
    double rate_player_interest(s32, s32, s32, s32, s32, s32);  // fn_00846920
    s8 judge_transfer_bid(s32, s32, s64, s32, s64, s32);  // fn_0084af00
    s8 judge_transfer_bid(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0084af00
    s8 can_join_nation_club(s32, s32, s32);  // fn_0084b180
    s32 reputation_times_job_factor(s32, s32, s32);  // fn_0084b230
    s32 can_afford_to_approach(s32, s32, s32, s32);  // fn_0084b6f0
    s16 get_days_until_expiry();  // fn_0085fa00
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
    s32 is_work_permit_needed(s32, s32, s32);  // fn_008c7560
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
    s32 can_person_be_approached(s32, s32, s32, s32);  // fn_008ce990
    s32 fn_008d0040(s32, s32, s32);  // can_loan_player
};

#pragma optimize("p", on)
void T::bid_for_slot_target(s32 slot, s32 club, s32 manager)
{
    u8 whole_frame[256];
    s32 self = (s32)this;
    u8 text[8];
    u8 text_2[8];
    u8 text_3[8];
    u8 text_4[8];





    s32 roll;
    s16 rep;
    s8 value;
    s8 value_2;
    s32 value_3;
    s32 asking_price;
    s32 value_4;
    s32 person;
    s32 person_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s8 result;
    s32 value_9;
    s32 club_2;
    s32 unused;
    s32 contract;
    s32 club_3;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 unused_2;
    s32 value_15;
    s32 unused_3;
    s32 unused_4;
    s32 budget;
    s32 value_16;
    double number;
    s32 flags;
    s32 value_17;
    double number_2;
    double result_2;
    u8 value_18;
    s32 value_19;
    s32 value_20;
    s8 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 fee;
    double number_3;
    s32 club_4;
    s8 value_25;
    double result_3;
    s32 value_26;
    s16 value_27;
    s32 current_injury;
    s8 value_28;
    s16 value_29;
    s32 current_injury_2;
    s32 value_30;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    s32 asking_price_2;
    s32 value_31;
    s32 result_4;
    s32 value_32;
    s32 value_33;
    s32 unused_5;
    double number_8;
    double number_9;
    s32 value_34;
    s32 value_35;
    double number_10;
    s8 value_36;
    s32 unused_6;
    s32 club_5;
    s32 unused_7;
    s64 least;
    s32 value_37;
    s32 value_38;
    s32 transfer_offer;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s16 reputation_seen_by;
    s16 reputation_seen_by_2;
    s8 value_44;
    s32 value_45;
    s16 value_46;
    s8 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 nation;
    s32 value_52;
    s32 is_person_searched;
    s32 club_6;
    s32 unused_8;
    s32 unused_9;
    s8 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s32 unused_10;
    s32 value_57;
    s32 contract_2;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 result_5;
    s32 contract_3;
    s32 value_63;
    s32 value_64;
    s32 person_3;
    s32 value_65;
    s32 flags_2;
    u8 value_66;
    s16 value_67;
    s16 value_68;
    s8 wealth_rating;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 is_managed_by_human;
    s32 value_72;
    s32 value_73;
    s32 threshold;
    s32 value_74;
    s8 window_index;
    s32 value_75;
    s32 scout;
    s32 staff;
    s32 person_4;
    s32 value_76;
    s16 reputation;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s8 window_shut;
    s32 value_80;
    s32 value_81;
    s32 nation_2;
    *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = 0;
    Search o_frame_5c;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 100;
    nation_2 = *(s32 *)(club + 83);
    if (nation_2 != 0) {
        window_index = find_nation_slot_key_nation(nation_2);
        value_77 = slot;
        if (*(s8 *)slot == 11) {
            value_3 = 1;
            value_77 = slot;
            if (window_index >= 0) {
                value_3 = 1;
                value_77 = slot;
                if (window_index < 35) {
                    value_74 = window_index * 72;
                    {
                    Date date = ((T *)((u32)g_00b63d8a + value_74))->fn_0054c8e0(28);
                    value_79 = (u32)&date;
                    value_77 = *(s32 *)value_79;
                    value_81 = *(s32 *)(value_79 + 4);
                    *(s32 *)(*(u8 (*)[12])(whole_frame + 56)) = value_77;
                    *(s32 *)((*(u8 (*)[12])(whole_frame + 56)) + 4) = value_81;
                    if (date_earlier((u32)(*(u8 (*)[12])(whole_frame + 56)), (u32)game_date) != 0) {
                        Date o_frame_3c = ((T *)((u32)g_00b63d99 + value_74))->fn_0054c8e0(28);
                        value_78 = (u32)&o_frame_3c;
                        value_77 = *(s32 *)value_78;
                        value_80 = *(s32 *)(value_78 + 4);
                        *(s32 *)(*(u8 (*)[12])(whole_frame + 56)) = value_77;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 56)) + 4) = value_80;
                        if (date_later((u32)(*(u8 (*)[12])(whole_frame + 56)), (u32)game_date) != 0) {
                            window_shut = 0;
                            goto L12_l;
                        }
                    }
                    window_shut = 1;
                L12_l:;
                    ;
                    }
                    value_3 = 1;
                    if (window_shut == 0) {
                        goto L14_l;
                    }
                } else {
                    goto L14_l;
                }
            } else {
                goto L14_l;
            }
        }
        value_3 = 0;
    L14_l:;
        ;
        reputation = *(s16 *)(club + 128);
        if (reputation < 3500) {
            *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = -((u16)reputation * 4) + 0x5e24;
        } else {
            value_76 = *(s32 *)*(s32 *)(club + 83);
            if (value_76 == BELGIUM || value_76 == HOLLAND || value_76 == SWEDEN || value_76 == DENMARK || value_76 == NORWAY) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 50;
            }
        }
        scout = club + 435;
        *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) = 7;
        do {
            person_4 = *(s32 *)scout;
            if (person_4 != 0) {
                staff = *(s32 *)(person_4 + 105);
                if (staff != 0) {
                    value_74 = (u16)(s8)scale_staff_attribute(staff, 6) * 2;
                    threshold = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) - value_74 - (u16)(s8)scale_staff_attribute(*(s32 *)(*(s32 *)scout + 105), 5) + 30;
                } else {
                    goto L31_l;
                }
            } else {
                value_75 = *(s32 *)(club + 87);
                if (value_75 != 0 && *(s32 *)(g_00adadfc + *(s32 *)value_75 * 4) != 0) {
                    threshold = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) + 10;
                } else {
                    threshold = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) + 5;
                }
            }
            *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = threshold;
        L31_l:;
            ;
            scout += 4;
            value_73 = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) -= 1;
        } while (value_73 != 0);
        value_72 = *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) / 10;
        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = value_72;
        if ((s16)value_72 < 2) {
            *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 2;
        }
        is_managed_by_human = fn_00600a50(club, 0, 1, 0, 0);
        if (is_managed_by_human == 0) {
            if (fn_00600a50(club, 1, 1, is_managed_by_human, is_managed_by_human) != 0) {
                *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = get_best_coach(club);
                if (((T *)g_00b63c98)->get_holiday_value(get_acting_manager(club)) != 0 && ((T *)g_00b63c98)->get_match_option(4, get_acting_manager(club)) == 1) {
                    return;
                }
            }
            if (*(s32 *)(slot + 23) == -1) {
                person = is_human_club(club);
                if (person == 0) {
                    value_16 = *(s32 *)(slot + 3);
                    result_4 = ((T *)self)->reputation_times_job_factor(club, *(s16 *)(slot + 1), ((Bits1_4 *)(slot + 36))->field);
                    value_69 = g_00ae2a38;
                    if (value_69 != 0) {
                        value_71 = *(s32 *)(club + 83);
                        if (value_71 != 0) {
                            value_70 = *(s32 *)value_71;
                            if (value_70 == ITALY || value_70 == ENGLAND || value_70 == GERMANY || value_70 == FRANCE || value_70 == SPAIN) {
                                wealth_rating = ((T *)((T *)value_69)->get_club_finances(club))->get_wealth_rating();
                                switch (wealth_rating) {
                                default:
                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = *(s16 *)(club + 128);
                                    number_7 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8);
                                    goto L58_l;
                                case 2:
                                    value_68 = *(s16 *)(club + 128);
                                    if (value_68 > 0x128e) {
                                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = value_68;
                                        number_6 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) * 0.0009523809523809524;
                                        goto L59_l;
                                    }
                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = value_68;
                                    number_6 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) * 0.0008888888888888889;
                                    goto L59_l;
                                case 1:
                                    value_67 = *(s16 *)(club + 128);
                                    if (value_67 > 0x186a) {
                                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = value_67;
                                        number_6 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) * 0.0008888888888888889;
                                        goto L59_l;
                                    }
                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = value_67;
                                    number_6 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) * 0.000851063829787234;
                                    goto L59_l;
                                }
                            }
                        }
                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = *(s16 *)(club + 128);
                        number_7 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8);
                    } else {
                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = *(s16 *)(club + 128);
                        number_7 = (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8);
                    }
                L58_l:;
                    ;
                    number_6 = number_7 * 0.0008;
                L59_l:;
                    ;
                    number_5 = number_6;
                    if (number_5 <= 1.0) {
                        number_5 = 1.0;
                    }
                    value_65 = *(s32 *)(slot + 19);
                    if (value_65 > -1) {
                        person_3 = *(s32 *)g_00ae23bc + value_65 * 110;
                        if (*(s8 *)slot == 11) {
                            value_66 = ((Bits1_4 *)(slot + 36))->field;
                            if (value_66 >= 2) {
                                if (value_66 > 3) {
                                    if (value_66 == 4) {
                                        flags_2 = 0x19c2;
                                        goto L70_l;
                                    }
                                } else {
                                    flags_2 = 0x18c2;
                                    if (fn_00600a50(club, 1, 1, 0, 0) != 0) {
                                        flags_2 = 0x8118c2;
                                    }
                                    goto L70_l;
                                }
                            }
                            flags_2 = 0x1902;
                        L70_l:;
                            ;
                            result_5 = rate_player_for_selection(person_3, *(s16 *)(slot + 1), flags_2, club, -1, *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 28));
                            value_64 = *(s32 *)contract_manager_2;
                            *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) = result_5;
                            contract_3 = ((T *)value_64)->find_contract_with_club(person_3, club);
                            if (contract_3 != 0) {
                                value_63 = *(s32 *)(contract_3 + 69);
                                if (value_63 == 0 || (value_63 & 256) == 0 && (s8)(value_63 & 1) == 0 && ((T *)contract_3)->get_days_until_expiry() >= 365) {
                                    goto L77_l;
                                }
                            }
                            if (result_5 >= value_16) {
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) = value_16;
                            }
                        L77_l:;
                            ;
                            number = (double)value_16;
                            *(double *)(*(u8 (*)[12])(whole_frame + 56)) = (double)*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) * 1.05;
                            if (number <= *(double *)(*(u8 (*)[12])(whole_frame + 56))) {
                                number = *(double *)(*(u8 (*)[12])(whole_frame + 56));
                            }
                            value_16 = (s32)number;
                        } else {
                            return;
                        }
                    }
                    if (*(s8 *)slot == 11) {
                        result = ((T *)self)->position_mask_to_index(*(s16 *)(slot + 1));
                        value_9 = (u8)result;
                    } else {
                        value_9 = 15;
                        result = 15;
                    }
                    value_62 = *(s32 *)(slot + 7);
                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = value_62;
                    if (value_62 <= 1) {
                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = 1;
                    }
                    value_10 = *(s8 *)slot;
                    if (((Bits0_1 *)(slot + 36))->field != 0) {
                        *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 7) = 1;
                        if (value_10 == 11) {
                            goto L88_l;
                        }
                    }
                    *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 7) = 0;
                L88_l:;
                    ;
                    if (manager != 0) {
                        value_61 = *(s32 *)self;
                        if (value_61 != 0) {
                            *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) = *(s32 *)manager;
                            if (club != 0) {
                                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = *(s32 *)club;
                            } else {
                                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = -1;
                            }
                            if (fn_00946464((u32)(*(u8 (*)[20])(whole_frame + 4)), value_61, *(s32 *)(self + 16), 8, (u32)compare_interest_entries) != 0) {
                                ((T *)self)->update_shortlist_entry(manager, club, 3, (s8)(value_10 != 11));
                            }
                            result = value_9;
                        }
                    }
                    if (result == 17) {
                        result = 1;
                        value_11 = 4;
                    } else if (result == 18) {
                        result = 8;
                        value_11 = 13;
                    } else if (result == 19) {
                        result = 5;
                        value_11 = 7;
                    } else if (result == 21) {
                        result = 11;
                        value_11 = 13;
                    } else if (result == 20) {
                        result = 14;
                        value_11 = 14;
                    } else {
                        value_11 = (u8)result;
                    }
                    if (result <= (s8)value_11) {
                        value_8 = *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 7) * 16;
                        is_person_searched = 0;
                        budget = value_16;
                        do {
                            value_7 = *(s32 *)(self + result * 4 + value_8 * 4 + 24);
                            if (*(s32 *)value_7 == -1) {
                                break;
                            }
                            value_12 = *(s32 *)(self + result * 4 + 152);
                            *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) = 0;
                            if (value_12 > 0) {
                                do {
                                    value_6 = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) * 3;
                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = 0;
                                    value_5 = value_7 + value_6 * 4;
                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = value_5;
                                    person_2 = *(s32 *)g_00ae23bc + *(s32 *)value_5 * 110;
                                    if (person_2 != manager && *(s32 *)person_2 < *(s32 *)person_count - 16 && *(s8 *)(person_2 + 61) != 5 && *(s8 *)(person_2 + 40) != 5) {
                                        if (*(s32 *)(person_2 + 105) != 0) {
                                            value_60 = manager_manager;
                                            if (value_60 != 0 && ((T *)value_60)->fn_0069fc60(person_2) != 0) {
                                                goto L373_l;
                                            }
                                        }
                                        if (value_10 == 11) {
                                            if (fn_00600a50(club, 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->get_holiday_value(get_acting_manager(club)) != 0) {
                                                is_person_searched = ((T *)scout_manager)->fn_007f7490(person_2, get_acting_manager(club));
                                                if (((T *)g_00b63c98)->get_match_option(4, get_acting_manager(club)) == 2 && is_person_searched == 0) {
                                                    goto L373_l;
                                                }
                                                value_5 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12);
                                            }
                                            if (*(s8 *)(person_2 + 61) == 11 && (*(s32 *)(person_2 + 36) == 0 || *(s8 *)(person_2 + 40) != 5) && *(s32 *)(person_2 + 97) != 0 && (s8)(*(s8 *)(*(s32 *)person_2 * 79 + person_contract_index + 11) & 48) != 16) {
                                                value_59 = *(s32 *)(person_2 + 26);
                                                if (value_59 != 0 && *(s32 *)value_59 == SAUDI_ARABIA) {
                                                    goto L373_l;
                                                }
                                                value_58 = *(s8 *)(slot + 36);
                                                if ((s8)(value_58 & 30) == 10 && *(s8 *)(person_2 + 24) > 23) {
                                                    goto L373_l;
                                                }
                                                if ((s8)(value_58 & 1) == 0) {
                                                    if ((double)*(s32 *)(value_5 + 8) * 1.3 <= (double)*(s32 *)(slot + 7)) {
                                                    } else {
                                                        goto L373_l;
                                                    }
                                                } else if (*(s32 *)(person_2 + 57) == 0 || *(s32 *)(value_5 + 8) > 0) {
                                                    if (has_contract_status_flags_database(person_2, 0) == 0) {
                                                        goto L373_l;
                                                    }
                                                }
                                            } else {
                                                goto L373_l;
                                            }
                                        } else if (*(s32 *)(person_2 + 105) != 0) {
                                            contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
                                            *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = contract_2;
                                            if (contract_2 != 0 && ((Bits0_6 *)(contract_2 + 53))->field == 2) {
                                                value_57 = ((T *)contract_2)->get_days_until_expiry() * *(s32 *)(contract_2 + 12) / 7;
                                            } else {
                                                value_57 = 0;
                                            }
                                            if (value_57 >= *(s32 *)(slot + 7) || value_57 > *(s16 *)(club + 128) * 10 + 0x1388) {
                                                goto L373_l;
                                            }
                                        } else {
                                            goto L373_l;
                                        }
                                        if (*(s32 *)(person_2 + 57) != club) {
                                            value_56 = club_of(person_2);
                                            if (value_56 != club && ((Bits0_4 *)(*(s32 *)person_2 * 79 + person_contract_index + 11))->field < 10) {
                                                if (value_10 == 11 && *(s32 *)(person_2 + 57) != 0) {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 148)) = *(Words2 *)(u32)&(((T *)(u32)game_date)->fn_0054c8e0(200));
                                                    if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 148)), person_2 + 62) != 0) {
                                                        *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
                                                        if (*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) != 0 && (s8)(*(s8 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) + 79) & 240) != 112 && *(s32 *)(*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) + 69) == 0 && has_contract_status_flags(person_2, 0) == 0) {
                                                            goto L373_l;
                                                        }
                                                    }
                                                }
                                                value_55 = *(s32 *)person_2;
                                                if (((Bits0_4 *)(value_55 * 79 + person_contract_index + 11))->field != 0) {
                                                    value_54 = *(s32 *)self;
                                                    if (value_54 != 0) {
                                                        *(s32 *)(*(u8 (*)[12])(whole_frame + 56)) = value_55;
                                                        if (club != 0) {
                                                            *(s32 *)((*(u8 (*)[12])(whole_frame + 56)) + 4) = *(s32 *)club;
                                                        } else {
                                                            *(s32 *)((*(u8 (*)[12])(whole_frame + 56)) + 4) = -1;
                                                        }
                                                        if (fn_00946464((u32)(*(u8 (*)[12])(whole_frame + 56)), value_54, *(s32 *)(self + 16), 8, (u32)compare_interest_entries) != 0) {
                                                            goto L373_l;
                                                        }
                                                    }
                                                }
                                                if (((T *)self)->can_join_nation_club(person_2, *(s32 *)(person_2 + 57), club) != 0) {
                                                    if (((T *)g_00de1f54)->is_work_permit_needed(person_2, club, 1) != 0) {
                                                        value_53 = *(s8 *)(slot + 36) & 30;
                                                        if (value_53 != 2 && value_53 != 4 && value_53 != 6) {
                                                            goto L373_l;
                                                        }
                                                    }
                                                    if (((Bits0_1 *)(slot + 36))->field == 0 || *(s32 *)(person_2 + 57) != 0 && ((T *)g_00de1f54)->fn_008d0040(club, person_2, 0) != 0) {
                                                        if (((Bits0_1 *)(slot + 36))->field != 0) {
                                                            if (club_of(person_2) != 0) {
                                                                club_6 = club_of(person_2);
                                                                if (fn_00600a50(club_6, 0, 1, 0, 0) != 0 && (s8)(*(s8 *)(((T *)*(s32 *)contract_manager_2)->find_contract(person_2) + 78) & 2) == 0) {
                                                                    goto L373_l;
                                                                }
                                                            }
                                                        }
                                                        if (((T *)g_00de1f54)->get_agreed_future_move(person_2, 0) == 0) {
                                                            if (is_person_searched == 0) {
                                                                value_39 = *(s32 *)person_2 + *(s32 *)club;
                                                                if (value_39 % *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) != 0) {
                                                                    nation = *(s32 *)(club + 83);
                                                                    if (nation != *(s32 *)(person_2 + 26) && *(s8 *)(person_2 + 34) == 0) {
                                                                        value_52 = *(s32 *)(person_2 + 57);
                                                                        if (value_52 == 0 || *(s32 *)(value_52 + 83) != nation) {
                                                                            if (*(s8 *)(person_2 + 24) < 23 && is_foreign_player(person_2, nation, 1) != 0) {
                                                                                value_51 = *(s32 *)(person_2 + 97);
                                                                                if (value_51 != 0 && *(s16 *)(value_51 + 13) < 3250) {
                                                                                    goto L373_l;
                                                                                }
                                                                            }
                                                                            value_45 = *(s32 *)(club + 83);
                                                                            if (value_45 != 0) {
                                                                                value_50 = *(s32 *)(person_2 + 26);
                                                                                if (value_50 != 0) {
                                                                                    value_47 = *(s8 *)(value_45 + 117);
                                                                                    if (value_47 != *(s8 *)(value_50 + 117)) {
                                                                                        value_46 = *(s16 *)(club + 128);
                                                                                        if (value_46 >= 2750) {
                                                                                            value_49 = *(s32 *)(person_2 + 57);
                                                                                            if (value_49 != 0) {
                                                                                                value_48 = *(s32 *)(value_49 + 83);
                                                                                                if (value_48 == 0 || *(s8 *)(value_48 + 117) == value_47) {
                                                                                                    goto L207_l;
                                                                                                }
                                                                                            }
                                                                                            if (value_46 < 0x109a && *(s8 *)(value_45 + 133) < 12) {
                                                                                                goto L373_l;
                                                                                            }
                                                                                        } else {
                                                                                            goto L373_l;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        L207_l:;
                                                                            ;
                                                                            value_44 = *(s8 *)(slot + 36) & 30;
                                                                            if (value_44 != 10 && value_44 != 12) {
                                                                                if (value_10 == 11 && *(s16 *)(*(s32 *)(person_2 + 97) + 13) < 2750) {
                                                                                    goto L373_l;
                                                                                }
                                                                                reputation_seen_by_2 = get_reputation_seen_by(person_2, *(s32 *)(club + 207), value_10 != 11);
                                                                                if (reputation_seen_by_2 < random_below(2000) + 3250) {
                                                                                    goto L373_l;
                                                                                }
                                                                                goto L229_l;
                                                                            }
                                                                            if (value_10 == 11 && *(s16 *)(*(s32 *)(person_2 + 97) + 13) < 1750) {
                                                                                goto L373_l;
                                                                            }
                                                                            reputation_seen_by = get_reputation_seen_by(person_2, *(s32 *)(club + 207), value_10 != 11);
                                                                            if (reputation_seen_by >= random_below(2000) + 2750) {
                                                                                goto L229_l;
                                                                            }
                                                                            goto L373_l;
                                                                        }
                                                                    }
                                                                    if (value_10 == 11) {
                                                                        if (((Bits0_1 *)(slot + 36))->field == 0) {
                                                                            value_43 = *(s32 *)(person_2 + 97);
                                                                            if (value_43 != 0 && *(s16 *)(value_43 + 9) < 3250) {
                                                                                value_42 = *(s32 *)(person_2 + 57);
                                                                                if ((value_42 == 0 || *(s16 *)(value_42 + 128) < 3250) && *(s8 *)(person_2 + 24) < 20) {
                                                                                    value_41 = *(s32 *)(club + 207);
                                                                                    if (value_41 != 0) {
                                                                                        value_40 = *(s32 *)(value_41 + 105);
                                                                                        if (value_40 != 0) {
                                                                                            if (value_39 % (-*(s8 *)(value_40 + 34) + 25) == 0) {
                                                                                                goto L229_l;
                                                                                            }
                                                                                            goto L373_l;
                                                                                        }
                                                                                    }
                                                                                    if (value_39 % 15 != 0) {
                                                                                        goto L373_l;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto L232_l;
                                                                    }
                                                                }
                                                            }
                                                        L229_l:;
                                                            ;
                                                            if (value_10 == 11) {
                                                                transfer_offer = ((T *)self)->calculate_transfer_offer(club, person_2, slot, (u32)(*(u8 (*)[32])(whole_frame + 24)), budget, 1);
                                                                value_37 = *(s32 *)(*(u8 (*)[32])(whole_frame + 24));
                                                                *(s64 *)(*(u8 (*)[20])(whole_frame + 4)) = transfer_offer;
                                                                goto L233_l;
                                                            }
                                                        L232_l:;
                                                            ;
                                                            *(s32 *)(*(u8 (*)[32])(whole_frame + 24)) = ((T *)manager_manager)->rate_manager_candidate(person_2, club, *(s32 *)(club + 207), *(s8 *)slot);
                                                            *(s64 *)(*(u8 (*)[20])(whole_frame + 4)) = *(s32 *)(person_2 + 82);
                                                            value_38 = *(s32 *)(*(u8 (*)[32])(whole_frame + 24));
                                                            value_37 = value_38;
                                                        L233_l:;
                                                            ;
                                                            if (value_37 >= value_16 && value_37 >= budget - 0x2710) {
                                                                value_28 = ((Bits0_1 *)(slot + 36))->field;
                                                                if (value_28 == 0) {
                                                                    club_5 = club_of(person_2);
                                                                    if (value_10 == 11 && club_5 != 0 && ((T *)g_00ae2a38)->get_club_finances(club_5) != 0 && *(s8 *)(((T *)g_00ae2a38)->get_club_finances(club_5) + 357) == 1) {
                                                                        if (fn_00600a50(club_5, 0, 1, 0, 0) != 0) {
                                                                            if (*(s64 *)(*(u8 (*)[20])(whole_frame + 4)) < ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person_2, club_5, 0, -1, 0)) {
                                                                                least = *(s64 *)(*(u8 (*)[20])(whole_frame + 4));
                                                                            } else {
                                                                                least = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person_2, club_5, 0, -1, 0);
                                                                            }
                                                                        } else {
                                                                            least = *(s32 *)(person_2 + 82);
                                                                            if (*(s64 *)(*(u8 (*)[20])(whole_frame + 4)) < least) {
                                                                                least = *(s64 *)(*(u8 (*)[20])(whole_frame + 4));
                                                                            }
                                                                        }
                                                                        *(s64 *)(*(u8 (*)[20])(whole_frame + 4)) = least;
                                                                    }
                                                                    if (*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) == 0) {
                                                                        *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = ((T *)*(s32 *)contract_manager_2)->find_contract(person_2);
                                                                    }
                                                                    if (value_10 == 11) {
                                                                        if (((T *)self)->can_afford_to_approach(slot, *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8), club, (u32)&(*(s32 *)(whole_frame + 104))) != 0) {
                                                                            *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) = 1;
                                                                            goto L262_l;
                                                                        }
                                                                    }
                                                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) = 0;
                                                                L262_l:;
                                                                    ;
                                                                    if (club_5 != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) == 0) {
                                                                        if (value_10 != 11) {
                                                                            asking_price_2 = *(s32 *)(person_2 + 82);
                                                                        } else if (fn_00600a50(club_5, 0, 1, 0, 0) != 0) {
                                                                            asking_price_2 = ((T *)*(s32 *)contract_manager_2)->get_asking_price(club_5, club, person_2);
                                                                        } else {
                                                                            asking_price_2 = ((T *)*(s32 *)contract_manager_2)->calculate_asking_price(club_5, club, person_2, 0, 1, 1);
                                                                        }
                                                                    } else {
                                                                        asking_price_2 = 0;
                                                                    }
                                                                    value_31 = *&(*(s32 *)(whole_frame + 104));
                                                                    *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = asking_price_2;
                                                                    if (value_31 != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) != 0 && value_31 < asking_price_2) {
                                                                        *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = value_31;
                                                                        asking_price_2 = value_31;
                                                                    }
                                                                    if (value_10 == 11) {
                                                                        if (club_of(person_2) != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) == 0) {
                                                                            value_32 = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8);
                                                                            value_34 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4);
                                                                            value_35 = value_32 >> 31;
                                                                            *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = 0;
                                                                            if (value_35 >= value_34 && (value_35 > value_34 || (u32)value_32 > *(u32 *)(*(u8 (*)[20])(whole_frame + 4)))) {
                                                                                value_36 = *(s8 *)(slot + 36) & 30;
                                                                                if (value_36 == 10 || value_36 == 8 && *(s8 *)(person_2 + 24) < 28) {
                                                                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = *(s16 *)(club + 128);
                                                                                    number_8 = ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) * 7.692307692307693e-05 + 0.5) * (double)*(s64 *)(*(u8 (*)[20])(whole_frame + 4));
                                                                                    if (number_8 > 2500000.0) {
                                                                                        number_10 = 2500000.0;
                                                                                    } else {
                                                                                        number_10 = number_8;
                                                                                    }
                                                                                    number_9 = (double)(s64)((u64)(u32)(value_35 - value_34 - ((u32)value_32 < *(u32 *)(*(u8 (*)[20])(whole_frame + 4)))) << 32 | value_32 - *(u32 *)(*(u8 (*)[20])(whole_frame + 4)));
                                                                                    *(double *)text_2 = number_9;
                                                                                    if (number_10 > number_9) {
                                                                                        number_8 = *(double *)text_2;
                                                                                    } else if (number_8 > 2500000.0) {
                                                                                        number_8 = 2500000.0;
                                                                                    }
                                                                                    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = (s32)number_8;
                                                                                }
                                                                            }
                                                                            value_33 = club_of(person_2);
                                                                            if (((T *)self)->judge_transfer_bid(value_33, person_2, (s64)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) + *(s32 *)(*(u8 (*)[20])(whole_frame + 4))), club, (s64)value_32, 0) != 2) {
                                                                                asking_price_2 = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 8);
                                                                            } else {
                                                                                goto L373_l;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (result_4 != -1 && asking_price_2 > result_4) {
                                                                        goto L373_l;
                                                                    }
                                                                    if (value_10 == 11) {
                                                                        *(s64 *)text = asking_price_2 - *(s64 *)(*(u8 (*)[20])(whole_frame + 4));
                                                                        number_4 = 1.0 - (double)*(s64 *)text / ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) * number_5);
                                                                        if (number_4 > 1.0) {
                                                                            number_4 = number_4 * 0.3333333333333333 + 0.67;
                                                                        }
                                                                        if (number_4 < 0.01) {
                                                                            number_4 = 0.01;
                                                                        } else if (number_4 > 3.0) {
                                                                            number_4 = 3.0;
                                                                        }
                                                                        value_30 = g_00b63d28;
                                                                        *(s32 *)(*(u8 (*)[32])(whole_frame + 24)) = (s32)((double)*(s32 *)(*(u8 (*)[32])(whole_frame + 24)) * number_4);
                                                                        current_injury_2 = ((T *)value_30)->get_current_injury(person_2);
                                                                        if (current_injury_2 != 0) {
                                                                            value_29 = *(s16 *)(current_injury_2 + 44);
                                                                            if (value_29 > 15) {
                                                                                *(s32 *)(*(u8 (*)[32])(whole_frame + 24)) -= (value_29 - 15) * (value_29 - 15);
                                                                            }
                                                                        }
                                                                    } else {
                                                                        goto L315_l;
                                                                    }
                                                                } else if (((T *)self)->judge_transfer_bid(*(s32 *)(person_2 + 57), person_2, *(s32 *)(*(u8 (*)[20])(whole_frame + 4)), *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4), club, -1, -1, value_28) != 2) {
                                                                    current_injury = ((T *)g_00b63d28)->get_current_injury(person_2);
                                                                    if (current_injury != 0) {
                                                                        value_27 = *(s16 *)(current_injury + 44);
                                                                        if (value_27 > 10) {
                                                                            *(s32 *)(*(u8 (*)[32])(whole_frame + 24)) += (-value_27 + 10) * (value_27 - 10) * 200;
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto L373_l;
                                                                }
                                                                if (value_10 == 11 && ((T *)g_00de1f54)->can_person_be_approached(person_2, club, 0, 0) == 0) {
                                                                    goto L373_l;
                                                                }
                                                            L315_l:;
                                                                ;
                                                                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = random_below(17) + 92;
                                                                value_26 = (s32)((double)*(s32 *)(*(u8 (*)[32])(whole_frame + 24)) * ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) * 0.01));
                                                                *(s32 *)(*(u8 (*)[32])(whole_frame + 24)) = value_26;
                                                                if (value_26 > budget) {
                                                                    if (value_10 == 11) {
                                                                        result_3 = ((T *)self)->rate_player_interest(person_2, club, 1, ((Bits0_1 *)(slot + 36))->field, ((Bits1_4 *)(slot + 36))->field, 0);
                                                                    } else {
                                                                        result_3 = ((T *)self)->rate_staff_job_interest(person_2, club, 1, *(s8 *)slot, 0);
                                                                    }
                                                                    value_25 = *(s8 *)(slot + 36);
                                                                    *(double *)((*(u8 (*)[32])(whole_frame + 24)) + 8) = result_3;
                                                                    if ((s8)(value_25 & 1) == 0 && value_10 == 11) {
                                                                        *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = random_below(20);
                                                                        if (3.15 - (double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) * 0.1 <= *(double *)((*(u8 (*)[32])(whole_frame + 24)) + 8) && random_below(-(*(s16 *)(*(s32 *)(person_2 + 97) + 11) / 150) + 79) == 0) {
                                                                            if (*(s16 *)(*(s32 *)(person_2 + 97) + 11) <= random_below(2000) + 0x1388) {
                                                                                club_4 = *(s32 *)(person_2 + 57);
                                                                                if (club_4 == 0 || fn_00600a50(club_4, 0, 1, 0, 0) == 0) {
                                                                                    goto L330_l;
                                                                                }
                                                                            }
                                                                            fee = 0;
                                                                            if (*(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) != 0) {
                                                                                *(s64 *)(*(u8 (*)[20])(whole_frame + 4)) = 0;
                                                                            } else {
                                                                                number_3 = (double)*(s64 *)(*(u8 (*)[20])(whole_frame + 4));
                                                                                *(double *)text_3 = number_3;
                                                                                *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = random_below((s32)(number_3 * 1.25));
                                                                                fee = (s32)((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) + *(double *)text_3 * 0.75);
                                                                                *(s64 *)(*(u8 (*)[20])(whole_frame + 4)) = fee;
                                                                            }
                                                                            ((T *)g_00b6b7c8)->add_transfer_bid_interest(person_2, club, fee, *(double *)((*(u8 (*)[32])(whole_frame + 24)) + 8));
                                                                        }
                                                                    }
                                                                L330_l:;
                                                                    ;
                                                                    if (*(double *)((*(u8 (*)[32])(whole_frame + 24)) + 8) >= 3.15) {
                                                                        value_18 = *(u8 *)(slot + 36);
                                                                        if ((s8)(value_18 & 1) == 0 && value_10 == 11) {
                                                                            value_24 = *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4);
                                                                            value_19 = *(s16 *)(club + 128);
                                                                            if (*(s64 *)(*(u8 (*)[20])(whole_frame + 4)) > value_19 * 1250 && (s8)(value_18 & 30) != 2) {
                                                                                *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = 1;
                                                                            } else {
                                                                                value_22 = value_19 * 750;
                                                                                value_23 = value_22 >> 31;
                                                                                if (value_24 >= value_23 && (value_24 > value_23 || *(u32 *)(*(u8 (*)[20])(whole_frame + 4)) > (u32)value_22) && (u8)(value_18 & 30) < 4) {
                                                                                    *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = 2;
                                                                                } else {
                                                                                    if ((s8)(value_18 & 30) == 10) {
                                                                                        value_20 = *(s32 *)(person_2 + 97);
                                                                                        if (value_20 != 0) {
                                                                                            value_21 = *(s8 *)(person_2 + 24);
                                                                                            if (value_21 > 20 && value_21 < 24 && *(s16 *)(club + 128) < 0x109a && *(s16 *)(value_20 + 11) - 750 > value_19) {
                                                                                                *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = 3;
                                                                                                goto L351_l;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    *(s8 *)((*(u8 (*)[32])(whole_frame + 24)) + 28) = value_18 >> 1 & 15;
                                                                                }
                                                                            }
                                                                        L351_l:;
                                                                            ;
                                                                            flags = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 28);
                                                                            *(float *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = ((T *)(u32)(u8 *)&o_frame_5c)->calculate_demanded_wage(person_2, club, 0, flags, 11, 0);
                                                                            if (((T *)self)->rate_player_interest(person_2, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0) < 0.1) {
                                                                                result_2 = 0.1;
                                                                            } else {
                                                                                result_2 = ((T *)self)->rate_player_interest(person_2, club, 0, 0, ((Bits1_4 *)(slot + 36))->field, 0);
                                                                            }
                                                                            number_2 = 3.5 / result_2;
                                                                            if (number_2 < 0.9) {
                                                                                number_2 = 0.8999999761581421;
                                                                            }
                                                                            value_17 = g_00ae2a38;
                                                                            *(double *)text_4 = number_2 * *(float *)((*(u8 (*)[20])(whole_frame + 4)) + 12);
                                                                            *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = ((T *)((T *)value_17)->get_club_finances(club))->get_wage_limit_for_person(person_2, flags);
                                                                            if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) * 1.2 < *(double *)text_4) {
                                                                                goto L373_l;
                                                                            }
                                                                        }
                                                                        budget = *(s32 *)(*(u8 (*)[32])(whole_frame + 24));
                                                                        person = person_2;
                                                                    }
                                                                }
                                                                if (random_below((s32)((double)*(s32 *)(*(u8 (*)[32])(whole_frame + 24)) * 1.5)) > budget && value_10 == 11 && *(s8 *)(person_2 + 24) < -random_below(6) + 28) {
                                                                    if (club_of(person_2) != 0 && *(s32 *)(person_2 + 57) != 0) {
                                                                        value_15 = club_of(person_2);
                                                                        if (*(s16 *)(club + 128) > random_below(1000) + *(s16 *)(value_15 + 128) + 2000) {
                                                                            value_14 = club_of(person_2);
                                                                            if (((T *)g_00b7431c)->fn_007875e0(value_14) != 0) {
                                                                                post_scout_watching_news(person_2, club);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                L373_l:;
                                    ;
                                    value_13 = *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 20) += 1;
                                } while (value_13 < value_12);
                            }
                            result++;
                        } while (result <= (s8)value_11);
                        if (person != 0) {
                            *(s32 *)(slot + 15) = *(s32 *)person;
                            ((T *)self)->add_shortlist_entry(person, club);
                            if (((Bits0_1 *)(slot + 36))->field == 0 && value_10 == 11 && random_below(-(*(s16 *)(*(s32 *)(person + 97) + 11) / 300) + 37) == 0) {
                                if (*(s16 *)(*(s32 *)(person + 97) + 11) <= random_below(2000) + 0x1388) {
                                    club_3 = *(s32 *)(person + 57);
                                    if (club_3 == 0 || fn_00600a50(club_3, 0, 1, 0, 0) == 0) {
                                        return;
                                    }
                                }
                                club_2 = club_unless_5(person);
                                contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
                                *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) = ((T *)self)->can_afford_to_approach(slot, contract, club, (u32)&(*(s32 *)(whole_frame + 104)));
                                if (club_2 != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) == 0) {
                                    if (fn_00600a50(club_2, 0, 1, 0, 0) != 0) {
                                        asking_price = ((T *)*(s32 *)contract_manager_2)->get_asking_price(club_2, club, person);
                                    } else {
                                        asking_price = ((T *)*(s32 *)contract_manager_2)->calculate_asking_price(club_2, club, person, 0, 1, 1);
                                    }
                                } else {
                                    asking_price = 0;
                                }
                                value_4 = *&(*(s32 *)(whole_frame + 104));
                                if (value_4 != 0 && *(s32 *)((*(u8 (*)[32])(whole_frame + 24)) + 24) != 0 && value_4 < asking_price) {
                                    asking_price = value_4;
                                }
                                ((T *)g_00b6b7c8)->add_transfer_bid_interest(person, club, asking_price, ((T *)self)->rate_player_interest(person, club, 1, ((Bits0_1 *)(slot + 36))->field, ((Bits1_4 *)(slot + 36))->field, 0));
                            }
                            return;
                        }
                    }
                    if (value_3 != 0) {
                        value_2 = *(s8 *)(slot + 36);
                        if ((s8)(value_2 & 1) == 0 && *(s32 *)(slot + 15) == -1) {
                            value = value_2 & 30;
                            if (value == 4 || value == 6) {
                                if ((double)*(s32 *)(slot + 11) <= ((double)*(s16 *)(club + 128) * ((double)*(s16 *)(club + 128) * 4e-09) + 0.6) * (double)*(s32 *)(slot + 3) && *(s32 *)(slot + 7) >= 0xc350) {
                                    if (*(s32 *)*(s32 *)(club + 83) == ITALY && random_below(2) != 0) {
                                        rep = *(s16 *)(club + 128);
                                        if (rep <= 3000 || rep >= 0x1770) {
                                            goto L412_l;
                                        }
                                    } else {
                                        goto L412_l;
                                    }
                                }
                                if (*(s8 *)(*(s32 *)(club + 83) + 284) == 0) {
                                    roll = random_below(*(s16 *)(club + 128));
                                    if (roll <= random_below(0x4e20)) {
                                        goto L412_l;
                                    }
                                }
                                *(s8 *)(slot + 36) = *(s8 *)(slot + 36) | 1;
                                ((T *)self)->bid_for_slot_target(slot, club, manager);
                                return;
                            }
                        }
                    }
                L412_l:;
                    ;
                    *(s32 *)(slot + 15) = -1;
                }
            }
        }
    }
}
