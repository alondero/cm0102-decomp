#include "match.h"
#include "classes.h"
void before() {}
struct Held51 { u8 gap[0x51]; Date date; Held51() {} ~Held51() {} };

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009a820c[];
extern "C" u8 date_eighteen_months_ahead[];  // g_00ae1008
extern "C" u8 date_three_months_ahead[];  // g_00ae1010
extern "C" u8 month_later_date[];  // g_00ae1018
extern "C" u8 date_three_years_ahead[];  // g_00ae1020
extern "C" u8 two_months_date[];  // g_00ae1028
extern "C" u8 date_month_ahead[];  // g_00ae1030
extern "C" u8 six_weeks_date[];  // g_00ae1038
extern "C" u8 date_five_months_ahead[];  // g_00ae1040
extern "C" u8 date_week_ahead[];  // g_00ae1048
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 date_two_months_ahead[];  // g_00ae1058
extern "C" u8 date_four_months_ahead[];  // g_00ae1060
extern "C" u8 date_year_ahead[];  // g_00ae1068
extern "C" u8 week_later_date[];  // g_00ae1070
extern "C" u8 ten_weeks_date[];  // g_00ae1078
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 three_months_date[];  // g_00ae1088
extern "C" u8 date_six_months_ahead[];  // g_00ae1090
extern "C" u8 current_date[];  // g_00ae2330
extern "C" s16 g_00ae2332;
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 g_00b7431c;
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd711c;
extern "C" s32 tactics_manager;  // g_00de1d08
extern "C" s32 g_00de1f54;
extern "C" u8 text_buffer[];  // g_00de1f64
s8 get_age_on_date(s32, s32);  // fn_0053ab90
s32 is_player_job(s32);  // fn_0053b620
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
s32 has_first_contract_flag(s32, s32);  // fn_005444a0
s32 is_special_rules_nation(s32);  // fn_00544670
s32 does_club_dislike_person(s32, s32);  // fn_005477d0
s32 is_disliked_person_of(s32, s32);  // fn_00547840
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 random_below(s32);  // fn_0090cfc0
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_contract_entries();  // fn_004dc910
void fn_004dc970();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void update_contracts_daily(s32, s32, s8);  // fn_004c7ac0
    void run_due_decisions(s32, s32);  // fn_004cd9c0
    s32 offer_new_contract(s32, s32, s32, s32, double, s32);  // fn_004cda70
    s32 offer_new_contract(s32, s32, s32, s32, s32, s32, s32);  // fn_004cda70
    void end_loan_spell(s32);  // fn_004d07e0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    void send_contract_news(s32, s32);  // fn_004d49a0
    void post_contract_message(s32, s32, s32, s32);  // fn_004d6790
    void post_contract_change_news(s32, s32);  // fn_004d6d70
    void post_contract_wish_news(s32, s32, s32);  // fn_004da590
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void calculate_wage_budget();  // fn_00598370
    s32 get_club_finances(s32);  // fn_005a0590
    s32 fn_007875e0(s32);
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    void archive_season_stats(s32, s32, s32, s32, s32, s32);  // fn_007c5fe0
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void alert_clubs_to_player(s32, s32);  // fn_00842c00
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s32 wants_to_leave();  // fn_00866f60
    s32 fn_00867b50();
    s8 get_expiry_urgency();  // fn_00867d30
    s32 is_recently_joined(s32, s32, s32);  // fn_00868210
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    void add_listed_player(s32, s32, s32);  // fn_008c16b0
    s32 is_player_listed(s32);  // fn_008c1870
    void release_player(s32, s32, s32, s32, s32);  // fn_008c1af0
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
    s32 get_contract_nation_status(s32);  // fn_008d0a70
};

#pragma optimize("p", on)

struct Record_3e9 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};

void T::update_contracts_daily(s32 today, s32 mode, s8 process_people)
{
    u8 whole_frame[856];
    s32 self = (s32)this;
    u8 frame__0[184];




























    s32 value;
    s32 count;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s16 value_6;
    s32 index;
    s32 person;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 contract;
    s32 value_10;
    s32 value_11;
    s32 frame__0_2;
    s16 value_12;
    s32 value_13;
    s32 club_finances;
    s32 club;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 offers;
    u32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    u32 value_31;
    u32 value_32;
    s32 value_33;
    s32 value_34;
    s32 o_frame_2e8_2;
    u8 value_35;
    s8 value_36;
    s8 value_37;
    s32 club_2;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 o_frame_3e9_2;
    u8 value_43;
    s8 value_44;
    s8 value_45;
    u32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    u8 value_50;
    s8 value_51;
    s8 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    u8 value_56;
    s8 value_57;
    u32 value_58;
    u32 value_59;
    s8 value_60;
    u8 value_61;
    s32 value_62;
    s8 value_63;
    s32 detail;
    s32 value_64;
    s32 value_65;
    s8 value_66;
    s32 value_67;
    s32 value_68;
    u32 value_69;
    s32 value_70;
    s32 value_71;
    s32 nation;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s8 value_76;
    s32 value_77;
    u32 value_78;
    s32 left;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 left_2;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s8 value_85;
    s32 left_3;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 offers_2;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s8 value_93;
    u32 value_94;
    s32 value_95;
    s32 value_96;
    s32 value_97;
    s32 value_98;
    s32 value_99;
    s8 value_100;
    u32 value_101;
    s32 value_102;
    s32 value_103;
    s32 value_104;
    s16 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 value_116;
    s32 first;
    s32 is_year_end;
    s32 second;
    s32 value_117;
    s32 i;
    s32 value_118;
    s32 value_119;
    s32 value_120;
    person = *(s32 *)g_00ae23bc;
    is_year_end = 0;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(31, 11, *(s16 *)(today + 2), -1));
    value_120 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(today + 2)) {
        is_year_end = 0;
        if ((s16)value_120 == *(s16 *)today) {
            is_year_end = 1;
        }
    }
    if ((s8)mode == 0) {
        ((T *)(u32)date_week_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(7)));
        ((T *)(u32)date_month_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(30)));
        ((T *)(u32)date_two_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(60)));
        ((T *)(u32)date_three_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(91)));
        ((T *)(u32)date_four_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(121)));
        ((T *)(u32)date_five_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(152)));
        ((T *)(u32)date_six_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(182)));
        ((T *)(u32)date_year_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(365)));
        ((T *)(u32)date_eighteen_months_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(550)));
        ((T *)(u32)date_three_years_ahead)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(1095)));
    } else if ((s8)mode == 2) {
        value_118 = 0;
        for (i = 0; i < *(s32 *)(self + 44); i = i + 1, value_118 = value_118 + 21) {
            value_119 = *(s32 *)(self + 40);
            *(Words2 *)(*(u8 (*)[8])(whole_frame + 16)) = *(Words2 *)today;
            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(((T *)(value_119 + value_118 + 12))->fn_0054c5b0((s16)((25 - *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)(value_119 + value_118 + 8) * 110 + 89)) * 2)))) != 0) {
                memcpy((s32 *)(*(s32 *)(self + 40) + value_118), (s32 *)(*(s32 *)(self + 44) * 21 + *(s32 *)(self + 40) - 21), 21);
                i--;
                value_118 -= 21;
                *(s32 *)(self + 44) -= 1;
            }
        }
        value_117 = *(s32 *)(self + 44);
        if (value_117 != 0) {
            fn_00945333(*(s32 *)(self + 40), value_117, 21, (u32)fn_004dc970);
        }
        second = (s32)((double)*(s32 *)person_count * 0.004);
        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = second;
        first = 0;
        if ((s8)is_year_end != 0) {
            format_text((u32)text_buffer, (u32)g_009a820c);
            ((T *)(u32)screens)->send_message_packet((u32)text_buffer, 0, second, -1);
        }
        for (index = 0; index < *(s32 *)person_count; index = index + 1, person = person + 110) {
            if (process_people != 1) {
                break;
            }
            if ((s8)is_year_end != 0 && index % 250 == 0) {
                first++;
                format_text((u32)text_buffer, (u32)g_009a820c);
                ((T *)(u32)screens)->send_message_packet((u32)text_buffer, first, *(s32 *)(*(u8 (*)[8])(whole_frame + 16)), -1);
            }
            if (g_00dd711c == 0) {
                if (person != 0) {
                    value_115 = *(s32 *)person;
                    if (value_115 < *(s32 *)person_count) {
                        value_114 = *(s32 *)(value_115 * 79 + person_contract_index);
                        if (value_114 >= 0) {
                            value_113 = value_114 * 80 + *(s32 *)self;
                            if (value_113 != 0) {
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)today;
                                value_116 = *(s32 *)(*(u8 (*)[8])(whole_frame + 92));
                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 92)) + 2) == *(s16 *)(value_113 + 47) && (s16)value_116 == *(s16 *)(value_113 + 45)) {
                                    *(s8 *)(value_113 + 53) = *(s8 *)(value_113 + 53) & 193 | 1;
                                }
                            }
                        }
                    }
                }
            } else {
                if (person == 0) {
                    value_38 = 0;
                } else {
                    value_40 = *(s32 *)person;
                    if (value_40 >= *(s32 *)person_count) {
                        value_38 = 0;
                    } else {
                        value_39 = *(s32 *)(value_40 * 79 + person_contract_index);
                        if (value_39 < 0) {
                            value_38 = 0;
                        } else {
                            value_38 = value_39 * 80 + *(s32 *)*(s32 *)contract_manager_2;
                        }
                    }
                }
                *(s32 *)found_contract = value_38;
                if (value_38 != 0) {
                    club_2 = *(s32 *)clubs + *(s32 *)(value_38 + 4) * 581;
                } else {
                    club_2 = 0;
                }
                if (person == 0) {
                    value_108 = 0;
                } else {
                    value_110 = *(s32 *)person;
                    if (value_110 >= *(s32 *)person_count) {
                        value_108 = 0;
                    } else {
                        value_109 = *(s32 *)(value_110 * 79 + person_contract_index);
                        if (value_109 < 0) {
                            value_108 = 0;
                        } else {
                            value_108 = value_109 * 80 + *(s32 *)self;
                        }
                    }
                }
                if (club_2 != 0 && value_108 != 0) {
                    if (is_managed_by_human(club_2, 1, 1, 0, 0) != 0 && is_player_job(*(s8 *)(person + 61)) != 0) {
                        if ((s8)(*(s8 *)(value_108 + 78) & 4) != 0 && *(s32 *)(person + 97) != 0) {
                            *(s32 *)(person + 82) = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 1);
                        }
                        if (((T *)value_108)->fn_00867b50() != 0) {
                            value_112 = *(s32 *)(value_108 + 33);
                            if (*(s32 *)(person + 82) > value_112) {
                                *(s32 *)(person + 82) = value_112;
                            }
                        }
                        goto L66_l;
                    }
                    if (value_108 != 0 && is_player_job(*(s8 *)(person + 61)) != 0) {
                        if (*(s16 *)today % 2 != 0) {
                            *(s8 *)(value_108 + 78) = *(s8 *)(value_108 + 78) | 4;
                            *(s32 *)(person + 82) = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 0);
                            if (((T *)value_108)->fn_00867b50() != 0) {
                                value_111 = *(s32 *)(value_108 + 33);
                                if (*(s32 *)(person + 82) > value_111) {
                                    *(s32 *)(person + 82) = value_111;
                                }
                            }
                        }
                        goto L66_l;
                    }
                    if (value_108 != 0) {
                        *(s8 *)(value_108 + 78) = *(s8 *)(value_108 + 78) | 4;
                        *(s32 *)(person + 82) = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 0);
                        goto L66_l;
                    }
                }
                *(s32 *)(person + 82) = 0;
            L66_l:;
                ;
                if (person != 0) {
                    value_98 = *(s32 *)person;
                    if (value_98 >= *(s32 *)person_count) {
                        value_95 = 0;
                    } else {
                        value_97 = value_98 * 79 + person_contract_index + 4;
                        value_96 = *(s32 *)value_97;
                        if (value_96 < 0) {
                            value_95 = 0;
                        } else {
                            value_95 = value_96 * 80 + *(s32 *)self;
                            if (value_95 != 0) {
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 132)) = *(Words2 *)today;
                                value_107 = *(s32 *)(*(u8 (*)[8])(whole_frame + 132));
                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 132)) + 2) == *(s16 *)(value_95 + 47) && (s16)value_107 == *(s16 *)(value_95 + 45)) {
                                    if (*(s32 *)(person + 57) == 0) {
                                        *(s32 *)value_97 = -1;
                                    } else {
                                        if (((Bits0_6 *)(value_95 + 53))->field != 7) {
                                            ((T *)self)->post_contract_wish_news(person, 6, 0);
                                        }
                                        ((T *)self)->end_loan_spell(person);
                                    }
                                }
                            }
                        }
                    }
                    value_11 = *(s32 *)person;
                    if (value_11 < *(s32 *)person_count) {
                        value_10 = *(s32 *)(value_11 * 79 + person_contract_index);
                        if (value_10 >= 0) {
                            contract = value_10 * 80 + *(s32 *)self;
                            if (contract != 0) {
                                if (*(s32 *)(person + 97) != 0) {
                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 148)) = *(Words2 *)current_date;
                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 148)), today) != 0) {
                                        ((T *)(u32)week_later_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(7)));
                                        ((T *)(u32)month_later_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(30)));
                                        ((T *)(u32)six_weeks_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(42)));
                                        ((T *)(u32)two_months_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(60)));
                                        ((T *)(u32)ten_weeks_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(70)));
                                        ((T *)(u32)three_months_date)->copy_date((u32)&(((Plain *)today)->fn_0054c5b0(91)));
                                        if (((T *)today)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 180) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 164)) = *(Words2 *)(contract + 45);
                                            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 164)), (u32)date_three_years_ahead) != 0) {
                                                value_104 = *(s32 *)current_date;
                                                value_105 = g_00ae2332;
                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 156)) = *(Words2 *)week_later_date;
                                                value_106 = *(s32 *)(*(u8 (*)[8])(whole_frame + 156));
                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 156)) + 2) != value_105 || (s16)value_106 != (s16)value_104) {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 24)) = *(Words2 *)month_later_date;
                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 2) != value_105 || *(s16 *)(*(u8 (*)[8])(whole_frame + 24)) != (s16)value_104) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 44)) = *(Words2 *)six_weeks_date;
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 44)) + 2) != value_105 || *(s16 *)(*(u8 (*)[8])(whole_frame + 44)) != (s16)value_104) {
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 76)) = *(Words2 *)two_months_date;
                                                            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 76)) + 2) != value_105 || *(s16 *)(*(u8 (*)[8])(whole_frame + 76)) != (s16)value_104) {
                                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 36)) = *(Words2 *)ten_weeks_date;
                                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 36)) + 2) != value_105 || *(s16 *)(*(u8 (*)[8])(whole_frame + 36)) != (s16)value_104) {
                                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 68)) = *(Words2 *)three_months_date;
                                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 68)) + 2) != value_105 || *(s16 *)(*(u8 (*)[8])(whole_frame + 68)) != (s16)value_104) {
                                                                        goto L117_l;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                value_102 = 0;
                                                if (does_club_dislike_person(person, club_2) != 0) {
                                                    value_102 = 1;
                                                }
                                                value_103 = *(s32 *)(club_2 + 207);
                                                if ((value_103 == 0 || is_disliked_person_of(person, value_103) == 0) && (s8)value_102 == 0 && is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                                    value_100 = *(s8 *)(person + 24);
                                                    if (value_100 < 32) {
                                                        value_101 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                        switch ((s32)value_101) {
                                                        case 1:
                                                        case 2:
                                                            value_99 = *(s32 *)(person + 97);
                                                            if (*(s16 *)(value_99 + 11) <= 0x1a5e) {
                                                                if (value_100 >= 24 || *(s16 *)(value_99 + 7) <= 100) {
                                                                    goto L117_l;
                                                                }
                                                            }
                                                            break;
                                                        case 4:
                                                            if (*(s16 *)(*(s32 *)(person + 97) + 7) <= 100) {
                                                                goto L117_l;
                                                            }
                                                            break;
                                                        case 0:
                                                            break;
                                                        default:
                                                            goto L117_l;
                                                        }
                                                        ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            L117_l:;
                                ;
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 108)) = *(Words2 *)date_six_months_ahead;
                                if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 108)), contract + 45) != 0 && ((Bits0_6 *)(contract + 53))->field == 2 && value_95 == 0) {
                                    if (((T *)contract)->is_recently_joined(0, (u32)&(*(s32 *)(whole_frame + 32)), 0) == 0 && *&(*(s32 *)(whole_frame + 32)) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0 && *(s8 *)(person + 61) == 11) {
                                        if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                            value_93 = *(s8 *)(person + 24);
                                            if (value_93 < 32) {
                                                value_94 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                switch ((s32)value_94) {
                                                case 2:
                                                    value_92 = *(s32 *)(person + 97);
                                                    if (*(s16 *)(value_92 + 11) <= 0x1a5e) {
                                                        if (value_93 >= 24 || *(s16 *)(value_92 + 7) <= 100) {
                                                            goto L136_l;
                                                        }
                                                    }
                                                    break;
                                                case 4:
                                                    if (*(s16 *)(*(s32 *)(person + 97) + 7) <= 100) {
                                                        goto L136_l;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                    break;
                                                default:
                                                    goto L136_l;
                                                }
                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                            }
                                        }
                                    L136_l:;
                                        ;
                                        if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                            if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)g_00de1f54)->get_contract_nation_status(person) != 0) {
                                                ((T *)self)->post_contract_message(contract, 7, 1, 1);
                                            } else {
                                                ((T *)self)->post_contract_message(contract, 7, 0, 1);
                                            }
                                        }
                                    }
                                } else {
                                    if (((Bits0_6 *)(contract + 53))->field == 1) {
                                        value_91 = *(s32 *)person;
                                        if (value_91 < *(s32 *)person_count) {
                                            value_90 = *(s32 *)(value_91 * 79 + person_contract_index + 4);
                                            if (value_90 >= 0 && value_90 * 80 + *(s32 *)self != 0) {
                                                goto L421_l;
                                            }
                                        }
                                        value_89 = contract + 45;
                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 52)) = *(Words2 *)today;
                                        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)&(((T *)value_89)->fn_0054c5b0(31))) != 0 && (((T *)contract)->wants_to_leave() != 0 || *(s8 *)(contract + 73) != 0)) {
                                            offers_2 = ((T *)g_00de1f54)->find_offers_for_player(person, 0, 0);
                                            if (offers_2 == 0 && ((T *)g_00de1f54)->find_club_exchange_offers(person, offers_2) == 0 && ((T *)g_00de1f54)->is_player_listed(person) == 0) {
                                                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                    ((T *)self)->post_contract_wish_news(person, 1, 0);
                                                }
                                                value_85 = *(s8 *)(person + 61);
                                                if (value_85 == 12) {
                                                    if (*(s32 *)(person + 57) != 0) {
                                                        value_87 = 0;
                                                        for (left_3 = 50; left_3 != 0; left_3--) {
                                                            value_88 = *(s32 *)(person + 57);
                                                            value_86 = value_88 + value_87 + 215;
                                                            if (*(s32 *)(value_88 + value_87 + 215) == person) {
                                                                *(s32 *)value_86 = 0;
                                                            }
                                                            value_87 += 4;
                                                        }
                                                    }
                                                    *(s8 *)(person + 61) = 5;
                                                    goto L437_l;
                                                }
                                                if (value_85 == 13 && is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                    if (*(s32 *)(person + 57) != 0) {
                                                        value_83 = 0;
                                                        for (left_2 = 50; left_2 != 0; left_2--) {
                                                            value_84 = *(s32 *)(person + 57);
                                                            value_82 = value_84 + value_83 + 215;
                                                            if (*(s32 *)(value_84 + value_83 + 215) == person) {
                                                                *(s32 *)value_82 = 0;
                                                            }
                                                            value_83 += 4;
                                                        }
                                                    }
                                                    *(s8 *)(person + 61) = 6;
                                                    goto L437_l;
                                                }
                                                if (*(s8 *)(person + 61) == 15 && is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                    if (*(s32 *)(person + 57) != 0) {
                                                        value_80 = 0;
                                                        for (left = 50; left != 0; left--) {
                                                            value_81 = *(s32 *)(person + 57);
                                                            value_79 = value_81 + value_80 + 215;
                                                            if (*(s32 *)(value_81 + value_80 + 215) == person) {
                                                                *(s32 *)value_79 = 0;
                                                            }
                                                            value_80 += 4;
                                                        }
                                                    }
                                                    *(s8 *)(person + 61) = 8;
                                                    goto L437_l;
                                                }
                                                ((T *)g_00de1f54)->add_listed_player(person, 1, -1);
                                                goto L437_l;
                                            }
                                        }
                                    } else {
                                        if (*(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11 && ((T *)player_regen)->get_retirement_flags(person) == 0 && ((T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                                            if (*(s8 *)(contract + 73) != 0) {
                                                value_78 = ((T *)contract)->get_expiry_urgency() - 1;
                                                switch ((s32)value_78) {
                                                case 0:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 2:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 4:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 6:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 8:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 10:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 12:
                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                    goto L421_l;
                                                case 1:
                                                    goto L421_l;
                                                case 3:
                                                    goto L421_l;
                                                case 5:
                                                    goto L421_l;
                                                case 7:
                                                    goto L421_l;
                                                case 9:
                                                    goto L421_l;
                                                case 11:
                                                    goto L421_l;
                                                default:
                                                    goto L421_l;
                                                }
                                            }
                                        } else if (*(s8 *)(contract + 73) != 0) {
                                            goto L421_l;
                                        }
                                        if (((T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && ((Bits0_6 *)(contract + 53))->field == 2) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 140)) = *(Words2 *)(u32)&(((T *)today)->fn_0054c8e0(93));
                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 140)), contract + 37) != 0) {
                                                if (((T *)contract)->get_expiry_urgency() != 14 && ((T *)contract)->get_expiry_urgency() != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0 && *(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11) {
                                                    value_75 = *(s32 *)person;
                                                    if (value_75 >= *(s32 *)person_count) {
                                                        value_73 = 0;
                                                    } else {
                                                        value_74 = *(s32 *)(value_75 * 79 + person_contract_index);
                                                        if (value_74 < 0) {
                                                            value_73 = 0;
                                                        } else {
                                                            value_73 = value_74 * 80 + *(s32 *)*(s32 *)contract_manager_2;
                                                        }
                                                    }
                                                    *(s32 *)found_contract = value_73;
                                                    if (value_73 != 0 && ((Bits0_6 *)(value_73 + 53))->field != 5) {
                                                        value_72 = *(s32 *)clubs + *(s32 *)(value_73 + 4) * 581;
                                                        if (value_72 != 0) {
                                                            nation = *(s32 *)(value_72 + 83);
                                                            if (nation != 0) {
                                                                value_77 = *(s32 *)(person + 97);
                                                                if (*(s16 *)(value_77 + 11) > 3750 && *(s16 *)(value_77 + 13) > 1750 && *(s8 *)(person + 89) < 15) {
                                                                    value_76 = *(s8 *)(person + 24);
                                                                    if (value_76 < 31 && value_76 > 18 && is_special_rules_nation(nation) != 0) {
                                                                        value_71 = *(s32 *)(person + 57);
                                                                        if ((value_71 == 0 || *(s16 *)(value_71 + 128) <= 0x128e || *(s8 *)(person + 24) >= 23) && (((T *)contract)->wants_to_leave() != 0 || (s8)(*(s8 *)(contract + 78) & 8) != 0)) {
                                                                            value_70 = contract + 78;
                                                                            *(s8 *)(contract + 73) = 1;
                                                                            *(s8 *)(contract + 78) = *(s8 *)value_70 & 247;
                                                                            ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                                            ((T *)self)->post_contract_change_news(contract, 0);
                                                                            goto L437_l;
                                                                        }
                                                                    }
                                                                }
                                                                value_69 = ((T *)contract)->get_expiry_urgency() - 1;
                                                                switch ((s32)value_69) {
                                                                case 13:
                                                                    if (random_below(20) == 0) {
                                                                        value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    } else {
                                                                        goto L225_l;
                                                                    }
                                                                    break;
                                                                case 0:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 2:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 4:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 6:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 8:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 10:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 12:
                                                                    value_68 = *(s32 *)(g_00de1f54 + 2134);
                                                                    break;
                                                                case 1:
                                                                    goto L225_l;
                                                                case 3:
                                                                    goto L225_l;
                                                                case 5:
                                                                    goto L225_l;
                                                                case 7:
                                                                    goto L225_l;
                                                                case 9:
                                                                    goto L225_l;
                                                                case 11:
                                                                    goto L225_l;
                                                                default:
                                                                    goto L225_l;
                                                                }
                                                                ((T *)value_68)->alert_clubs_to_player(person, 1);
                                                            } else {
                                                                goto L437_l;
                                                            }
                                                        } else {
                                                            goto L437_l;
                                                        }
                                                    } else {
                                                        goto L437_l;
                                                    }
                                                }
                                            L225_l:;
                                                ;
                                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 124)) = *(Words2 *)date_eighteen_months_ahead;
                                                value_67 = *(s32 *)(*(u8 (*)[8])(whole_frame + 124));
                                                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 124)) + 2) == *(s16 *)(contract + 47) && (s16)value_67 == *(s16 *)(contract + 45) && is_player_job(*(s8 *)(person + 61)) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                    if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                        value_66 = *(u8 *)(contract + 79) >> 4;
                                                        if (value_66 <= 0 || value_66 > 3 || ((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) == 0) {
                                                            goto L421_l;
                                                        }
                                                    } else {
                                                        goto L421_l;
                                                    }
                                                } else {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 84)) = *(Words2 *)date_year_ahead;
                                                    value_65 = *(s32 *)(*(u8 (*)[8])(whole_frame + 84));
                                                    if (*(s16 *)((*(u8 (*)[8])(whole_frame + 84)) + 2) != *(s16 *)(contract + 47) || (s16)value_65 != *(s16 *)(contract + 45)) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)g_00dd6ec8;
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(today + 2) && *(s16 *)(*(u8 (*)[8])(whole_frame + 4)) == *(s16 *)today) {
                                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 100)) = *(Words2 *)date_year_ahead;
                                                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 100)), contract + 45) == 0) {
                                                                goto L257_l;
                                                            }
                                                        } else {
                                                            goto L257_l;
                                                        }
                                                    }
                                                    if (is_player_job(*(s8 *)(person + 61)) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 116)) = *(Words2 *)date_year_ahead;
                                                        value_64 = *(s32 *)(*(u8 (*)[8])(whole_frame + 116));
                                                        if (*(s16 *)((*(u8 (*)[8])(whole_frame + 116)) + 2) == *(s16 *)(contract + 47) && (s16)value_64 == *(s16 *)(contract + 45)) {
                                                            if (get_age_on_date(person, (u32)date_year_ahead) >= 24 && ((T *)g_00de1f54)->get_contract_nation_status(person) != 0) {
                                                                detail = 1;
                                                            } else {
                                                                detail = 0;
                                                            }
                                                            ((T *)self)->post_contract_message(contract, 6, detail, 0);
                                                        }
                                                        if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            value_63 = *(u8 *)(contract + 79) >> 4;
                                                            if (value_63 > 0 && (value_63 <= 3 || value_63 == 5) && ((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0 && ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                {
                                                                Record_3e9 record_3e9;
                                                                *(s32 *)&record_3e9 = *(s32 *)person;
                                                                value_62 = *(s32 *)club_2;
                                                                value_60 = *(s8 *)(person + 61);
                                                                *(s8 *)((u8 *)&record_3e9 + 53) = *(s8 *)((u8 *)&record_3e9 + 53) & 194 | 2;
                                                                value_61 = *(u8 *)(contract + 79);
                                                                *(s32 *)((u8 *)&record_3e9 + 4) = value_62;
                                                                ((Bits4_4 *)((u8 *)&record_3e9 + 79))->field = value_61 >> 4;
                                                                *(s8 *)((u8 *)&record_3e9 + 80) = 1;
                                                                *(s32 *)((u8 *)&record_3e9 + 89) = -1;
                                                                *(s8 *)((u8 *)&record_3e9 + 97) = value_60;
                                                                ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9, 1);
                                                                }
                                                                goto L316_l;
                                                            }
                                                        }
                                                        goto L421_l;
                                                    }
                                                L257_l:;
                                                    ;
                                                    if ((((T *)contract)->get_expiry_urgency() == 3 || ((T *)contract)->get_expiry_urgency() == 5) && is_player_job(*(s8 *)(person + 61)) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            value_59 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)value_59) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 3:
                                                            case 4:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 1 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (*(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11) {
                                                            if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)g_00de1f54)->get_contract_nation_status(person) != 0) {
                                                                ((T *)self)->post_contract_message(contract, 5, 1, 1);
                                                            } else {
                                                                ((T *)self)->post_contract_message(contract, 5, 0, 1);
                                                            }
                                                        } else if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                            ((T *)self)->post_contract_message(contract, 5, 0, 0);
                                                        } else {
                                                            ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                                        }
                                                        if (is_player_job(*(s8 *)(person + 61)) != 0 && is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            value_58 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)value_58) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.1, 2) == 0) {
                                                                        Record_3e9 record_3e9_2;
                                                                        value_55 = *(s32 *)person;
                                                                        *(s32 *)&record_3e9_2 = value_55;
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 80) = 1;
                                                                        *(s32 *)((u8 *)&record_3e9_2 + 4) = *(s32 *)club_2;
                                                                        value_57 = *(s8 *)((u8 *)&record_3e9_2 + 53) & 194;
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 97) = *(s8 *)(person + 61);
                                                                        value_56 = *(u8 *)(contract + 79);
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 53) = value_57 | 2;
                                                                        *(s32 *)((u8 *)&record_3e9_2 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&record_3e9_2 + 79))->field = value_56 >> 4;
                                                                        value_54 = value_55 * 79;
                                                                        value_53 = person_contract_index;
                                                                        *(s8 *)(value_54 + value_53 + 11) = *(s8 *)(value_54 + value_53 + 11) | 128;
                                                                        ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9_2, 1);
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                } else if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                    Record_3e9 record_3e9_3;
                                                                    value_49 = *(s32 *)person;
                                                                    *(s32 *)&record_3e9_3 = value_49;
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 80) = 1;
                                                                    value_52 = *(s8 *)((u8 *)&record_3e9_3 + 53) & 194;
                                                                    *(s32 *)((u8 *)&record_3e9_3 + 4) = *(s32 *)club_2;
                                                                    value_51 = *(s8 *)(person + 61);
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 53) = value_52 | 2;
                                                                    value_50 = *(u8 *)(contract + 79);
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 97) = value_51;
                                                                    *(s32 *)((u8 *)&record_3e9_3 + 89) = -1;
                                                                    ((Bits4_4 *)((u8 *)&record_3e9_3 + 79))->field = value_50 >> 4;
                                                                    value_48 = value_49 * 79;
                                                                    value_47 = person_contract_index;
                                                                    *(s8 *)(value_48 + value_47 + 11) = *(s8 *)(value_48 + value_47 + 11) | 128;
                                                                    ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9_3, 1);
                                                                } else {
                                                                    goto L421_l;
                                                                }
                                                                break;
                                                            case 3:
                                                            case 4:
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 7 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (*(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11) {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                                if (get_age_on_date(person, (u32)date_three_months_ahead) >= 24 && ((T *)g_00de1f54)->get_contract_nation_status(person) != 0) {
                                                                    ((T *)self)->post_contract_message(contract, 1, 1, 0);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->post_contract_message(contract, 1, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            if (is_player_job(*(s8 *)(person + 61)) != 0) {
                                                                value_46 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                                switch ((s32)value_46) {
                                                                case 0:
                                                                case 1:
                                                                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                        if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.3, 2) == 0) {
                                                                            Record_3e9 o_frame_3e9;
                                                                            o_frame_3e9_2 = *(s32 *)person;
                                                                            *(s32 *)&o_frame_3e9 = o_frame_3e9_2;
    *(s32 *)((u8 *)&o_frame_3e9 + 4) = *(s32 *)club_2;
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 80) = 1;
                                                                            value_45 = *(s8 *)((u8 *)&o_frame_3e9 + 53) & 194;
                                                                            value_44 = *(s8 *)(person + 61);
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 53) = value_45 | 2;
                                                                            value_43 = *(u8 *)(contract + 79);
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 97) = value_44;
                                                                            *(s32 *)((u8 *)&o_frame_3e9 + 89) = -1;
                                                                            ((Bits4_4 *)((u8 *)&o_frame_3e9 + 79))->field = value_43 >> 4;
                                                                            value_42 = o_frame_3e9_2 * 79;
                                                                            value_41 = person_contract_index;
                                                                            *(s8 *)(value_42 + value_41 + 11) = *(s8 *)(value_42 + value_41 + 11) | 128;
                                                                            ((T *)self)->send_contract_news((u32)(u8 *)&o_frame_3e9, 1);
                                                                        } else {
                                                                            goto L421_l;
                                                                        }
                                                                    } else if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                        Record_3e9 o_frame_2e8;
                                                                        o_frame_2e8_2 = *(s32 *)person;
                                                                        *(s32 *)&o_frame_2e8 = o_frame_2e8_2;
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 80) = 1;
                                                                        value_37 = *(s8 *)((u8 *)&o_frame_2e8 + 53) & 194;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 4) = *(s32 *)club_2;
                                                                        value_36 = *(s8 *)(person + 61);
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 53) = value_37 | 2;
                                                                        value_35 = *(u8 *)(contract + 79);
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 97) = value_36;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&o_frame_2e8 + 79))->field = value_35 >> 4;
                                                                        value_34 = o_frame_2e8_2 * 79;
                                                                        value_33 = person_contract_index;
                                                                        *(s8 *)(value_34 + value_33 + 11) = *(s8 *)(value_34 + value_33 + 11) | 128;
                                                                        ((T *)self)->send_contract_news((u32)(u8 *)&o_frame_2e8, 1);
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                    break;
                                                                case 2:
                                                                case 3:
                                                                case 4:
                                                                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                        ((T *)self)->offer_new_contract(person, 0, 0, -1, -0x66666666, 0x3ff19999, 2);
                                                                        goto L421_l;
                                                                    }
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                    goto L421_l;
                                                                case 5:
                                                                    goto L394_l;
                                                                default:
                                                                    goto L421_l;
                                                                }
                                                            } else {
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                                ((T *)self)->post_contract_message(contract, 1, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            goto L394_l;
                                                        }
                                                    } else if ((((T *)contract)->get_expiry_urgency() == 9 || ((T *)contract)->get_expiry_urgency() == 11) && is_player_job(*(s8 *)(person + 61)) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            value_32 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)value_32) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 13 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (*(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11) {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                                if (get_age_on_date(person, (u32)date_week_ahead) >= 24 && ((T *)g_00de1f54)->get_contract_nation_status(person) != 0) {
                                                                    ((T *)self)->post_contract_message(contract, 4, 1, 0);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->post_contract_message(contract, 4, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            value_31 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)value_31) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    goto L421_l;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                goto L421_l;
                                                            case 5:
                                                                goto L394_l;
                                                            default:
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)clubs + *(s32 *)(contract + 4) * 581) != 0) {
                                                                ((T *)self)->post_contract_message(contract, 4, 0, 0);
                                                                goto L421_l;
                                                            }
                                                            goto L394_l;
                                                        }
                                                    } else {
                                                        value_30 = *(s32 *)(today + 4);
                                                        *(s32 *)((u8 *)&frame__0 + 72) = *(s32 *)today;
                                                        *(s32 *)((u8 *)&frame__0 + 76) = value_30;
                                                        if (date_earlier((u32)((u8 *)&frame__0 + 72), contract + 45) == 0) {
                                                            *(s8 *)(contract + 53) = *(s8 *)(contract + 53) & 193 | 1;
                                                            ((T *)self)->post_contract_wish_news(person, 2, 0);
                                                            if (*(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11) {
                                                                if (((T *)contract)->wants_to_leave() == 0 && (s8)(*(s8 *)(contract + 78) & 8) == 0) {
                                                                    value_29 = *(s32 *)person;
                                                                    if (value_29 >= *(s32 *)person_count) {
                                                                        value_27 = 0;
                                                                    } else {
                                                                        value_28 = *(s32 *)(value_29 * 79 + person_contract_index);
                                                                        if (value_28 < 0) {
                                                                            value_27 = 0;
                                                                        } else {
                                                                            value_27 = value_28 * 80 + *(s32 *)*(s32 *)contract_manager_2;
                                                                        }
                                                                    }
                                                                    *(s32 *)found_contract = value_27;
                                                                    if (value_27 != 0) {
                                                                        value_26 = *(s32 *)clubs;
                                                                        if (*(s32 *)(value_27 + 4) * 581 + value_26 != 0) {
                                                                            value_25 = *(s32 *)person;
                                                                            if (value_25 >= *(s32 *)person_count) {
                                                                                value_23 = 0;
                                                                            } else {
                                                                                value_24 = *(s32 *)(value_25 * 79 + person_contract_index);
                                                                                if (value_24 < 0) {
                                                                                    value_23 = 0;
                                                                                } else {
                                                                                    value_23 = value_24 * 80 + *(s32 *)*(s32 *)contract_manager_2;
                                                                                }
                                                                            }
                                                                            *(s32 *)found_contract = value_23;
                                                                            if (value_23 != 0) {
                                                                                value_22 = value_26 + *(s32 *)(value_23 + 4) * 581;
                                                                            } else {
                                                                                value_22 = 0;
                                                                            }
                                                                            if (((T *)g_00b7431c)->fn_007875e0(value_22) != 0) {
                                                                                goto L421_l;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                        value_21 = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                                        switch ((s32)value_21) {
                                                                        case 0:
                                                                        case 1:
                                                                            if (*(s32 *)(*(s32 *)person * 79 + person_contract_index + 4) != -1) {
                                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                                } else {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                }
                                                                            }
                                                                            goto L421_l;
                                                                        case 2:
                                                                        case 3:
                                                                        case 4:
                                                                            if (*(s32 *)(*(s32 *)person * 79 + person_contract_index + 4) != -1) {
                                                                                if (((T *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, person, 0, 0) != 0) {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                                } else {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                }
                                                                            }
                                                                            goto L421_l;
                                                                        case 5:
                                                                            if (*(s32 *)(*(s32 *)person * 79 + person_contract_index + 4) != -1) {
                                                                                goto L394_l;
                                                                            }
                                                                            goto L421_l;
                                                                        default:
                                                                            if (*(s32 *)(person + 57) != 0 && *(s32 *)(person + 97) != 0 && *(s8 *)(person + 61) == 11 && has_first_contract_flag(person, 0) != 0) {
                                                                                offers = ((T *)g_00de1f54)->find_offers_for_player(person, 0, 0);
                                                                                if (offers == 0 && ((T *)g_00de1f54)->find_club_exchange_offers(person, offers) == 0 && ((T *)g_00de1f54)->is_player_listed(person) == 0) {
                                                                                    ((T *)g_00de1f54)->add_listed_player(person, 1, -1);
                                                                                }
                                                                            }
                                                                            goto L421_l;
                                                                        }
                                                                    } else {
                                                                        goto L421_l;
                                                                    }
                                                                } else {
                                                                    value_20 = contract + 78;
                                                                    *(s8 *)(contract + 73) = 1;
                                                                    *(s8 *)(contract + 78) = *(s8 *)value_20 & 247;
                                                                    ((T *)*(s32 *)(g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
                                                                    goto L421_l;
                                                                }
                                                            } else {
                                                                if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                    goto L394_l;
                                                                }
                                                                goto L421_l;
                                                            }
                                                        } else {
                                                            goto L421_l;
                                                        }
                                                    }
                                                L316_l:;
                                                    ;
                                                    goto L421_l;
                                                }
                                            L394_l:;
                                                ;
                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                            }
                                        }
                                    }
                                L421_l:;
                                    ;
                                    value_18 = *(s32 *)today;
                                    value_19 = *(s32 *)(today + 4);
                                    *(s32 *)((u8 *)&frame__0 + 8) = value_18;
                                    *(s32 *)((u8 *)&frame__0 + 12) = value_19;
                                    if (*(s16 *)((u8 *)&frame__0 + 10) == *(s16 *)(contract + 47) && (s16)value_18 == *(s16 *)(contract + 45) && ((Bits0_6 *)(contract + 53))->field == 5) {
                                        ((T *)self)->post_contract_wish_news(person, 5, 0);
                                        ((T *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
                                        value_16 = *(s32 *)(*(s32 *)person * 79 + person_contract_index);
                                        if (value_16 != -1) {
                                            value_15 = value_16 * 80 + *(s32 *)self;
                                            value_17 = *(s32 *)clubs;
                                            value_14 = value_15 + 4;
                                            *(s32 *)value_15 = -1;
                                            club = value_17 + *(s32 *)value_14 * 581;
                                            *(s32 *)(*(s32 *)person * 79 + person_contract_index) = -1;
                                            club_finances = ((T *)g_00ae2a38)->get_club_finances(club);
                                            if (club_finances != 0) {
                                                ((T *)club_finances)->calculate_wage_budget();
                                            }
                                        }
                                        ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(person + 57), person, 0, 1);
                                        ((T *)tactics_manager)->remove_player_from_tactics(*(s32 *)(person + 57), person, 1, 1);
                                        remove_person_from_club(*(s32 *)(person + 57), person, 0, 1, 0);
                                    } else {
                                        frame__0_2 = *(s32 *)today;
                                        value_13 = *(s32 *)(today + 4);
                                        *(s32 *)&frame__0 = frame__0_2;
                                        value_12 = *(s16 *)(contract + 47);
                                        *(s32 *)((u8 *)&frame__0 + 4) = value_13;
                                        if (*(s16 *)((u8 *)&frame__0 + 2) == value_12 && (s16)frame__0_2 == *(s16 *)(contract + 45) && ((Bits0_6 *)(contract + 53))->field != 5) {
                                            value_9 = contract + 73;
                                            *(s8 *)(contract + 53) = *(s8 *)(contract + 53) & 193 | 1;
                                            if (*(s8 *)value_9 != 0) {
                                                value_8 = *(s32 *)person;
                                                if (value_8 < *(s32 *)person_count) {
                                                    value_7 = *(s32 *)(value_8 * 79 + person_contract_index + 4);
                                                    if (value_7 >= 0 && value_7 * 80 + *(s32 *)self != 0) {
                                                        goto L437_l;
                                                    }
                                                }
                                                if (((T *)g_00de1f54)->find_offers_for_player(person, 0, 0) == 0) {
                                                    ((T *)self)->post_contract_wish_news(person, 2, 1);
                                                    ((T *)g_00de1f54)->release_player(person, *(s32 *)(person + 57), 0, -1, 0);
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
        L437_l:;
            ;
        }
        value_6 = *(s16 *)today;
        if (value_6 == 36 || value_6 == 200) {
            value_5 = *(s32 *)(self + 20);
            if (value_5 > 0) {
                count = *(s32 *)(self + 24);
                if (count < value_5) {
                    value_4 = *(s32 *)(self + 12);
                    value_3 = value_4 + count * 14;
                    if (count < value_5) {
                        do {
                            *(s32 *)value_4 = *(s32 *)value_3;
                            ((T *)(value_4 + 4))->copy_date(value_3 + 4);
                            value_4 += 14;
                            value_2 = value_3 + 14;
                            *(s8 *)(value_4 - 2) = *(s8 *)(value_3 + 12);
                            *(s8 *)(value_4 - 1) = *(s8 *)(value_2 - 1);
                            count++;
                            value_3 = value_2;
                        } while (count < *(s32 *)(self + 20));
                    }
                    value = *(s32 *)(self + 20) - *(s32 *)(self + 24);
                    *(s32 *)(self + 24) = 0;
                    *(s32 *)(self + 20) = value;
                }
            }
        }
    }
    if (*(s32 *)(self + 28) != 0) {
        fn_00945333(*(s32 *)(self + 12) + *(s32 *)(self + 24) * 14, *(s32 *)(self + 20) - *(s32 *)(self + 24), 14, (u32)compare_contract_entries);
        *(s32 *)(self + 28) = 0;
    }
    ((T *)self)->run_due_decisions(today, mode);
}
