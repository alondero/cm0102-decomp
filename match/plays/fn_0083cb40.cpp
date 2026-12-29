#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s16 get_jadedness(s32);  // fn_0062c3d0
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
extern "C" s32 *memset(s32 *, s32, u32);
#pragma optimize("p", on)
namespace here {
    s16 fn_006e86d0(s32, s32, s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void ShortlistManager::fill_club_shortlist(s32 record, Club *club, s8 by_human, s32 rebuild)
{
    s32 whole_frame[550];
    s32 *self = (s32 *)this;
    s32 count;
    s8 count_2;
    s32 value;
    s32 value_2;
    s8 count_3;
    s8 count_4;
    s8 count_5;
    s8 count_6;
    s8 count_7;
    s32 value_3;
    Person *person;
    s32 value_4;
    s32 result;
    s32 value_5;
    s32 scouting_value;
    s32 value_6;
    s32 is_managed_by_human_2;
    Person *human_manager;
    s32 value_7;
    double number;
    s32 value_8;
    s32 result_2;
    s32 value_9;
    s32 result_3;
    s8 value_10;
    s32 value_11;
    s32 result_4;
    s8 value_12;
    s32 value_13;
    s32 result_5;
    s8 value_14;
    u32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 left;
    Person **scouts;
    Person *person_2;
    s32 left_2;
    Person **physios;
    Person *person_3;
    s32 left_3;
    Person **coaches;
    Person *person_4;
    Person *assistant_manager;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    double number_2;
    s32 whole_frame_2;
    s32 value_23;
    s32 value_24;
    u32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    double number_3;
    s32 result_6;
    s32 today;
    double number_4;
    s32 value_29;
    s32 value_30;
    double number_5;
    u32 value_31;
    s32 value_32;
    s32 value_33;
    s8 value_34;
    s32 contract;
    Person *on_holiday;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s32 value_41;
    Person *person_5;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s8 value_45;
    s32 value_46;
    u32 value_47;
    s32 value_48;
    s8 *pointer;
    s32 value_49;
    Person **person_6;
    Person *person_7;
    s32 value_50;
    s8 count_8;
    Date *date;
    s32 value_51;
    Person *manager;
    Person *person_8;
    s32 value_52;
    s32 value_53;
    s8 whole_frame_3;
    s32 value_54;
    s8 *pointer_2;
    Player *player;
    Person **person_9;
    Person *person_10;
    s32 value_55;
    Date *date_2;
    s32 value_56;
    Person *manager_2;
    Person *person_11;
    s32 value_57;
    s32 value_58;
    s8 whole_frame_4;
    s32 value_59;
    s32 value_60;
    Date *date_3;
    s32 value_61;
    Person **person_12;
    Person *manager_3;
    s8 short_name;
    Club *contract_2;
    s8 value_62;
    Person *person_13;
    s32 value_63;
    s32 value_64;
    s8 whole_frame_5;
    s8 i;
    s8 value_65;
    s32 value_66;
    s32 result_7;
    s32 result_8;
    s32 result_9;
    s32 result_10;
    s8 *pointer_3;
    s8 value_67;
    s32 value_68;
    s8 value_69;
    s32 value_70;
    s32 value_71;
    s32 flags;
    s32 value_72;
    Person *person_14;
    Person **person_15;
    s8 whole_frame_6;
    s8 count_9;
    s8 value_73;
    s32 value_74;
    Person *person_16;
    Person **person_17;
    s8 whole_frame_7;
    s32 value_75;
    Person *person_18;
    Person **person_19;
    s8 whole_frame_8;
    s8 count_10;
    Person *person_20;
    Person **person_21;
    Person *person_22;
    s32 whole_frame_9;
    StaffContracts *contract_3;
    s16 value_76;
    s8 year_of_birth;
    Person *person_23;
    s8 happiness;
    Player *player_2;
    s32 is_player_listed_2;
    LinkedList *offers;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s16 reputation;
    s16 current_ability;
    Player *player_3;
    s16 potential_ability;
    s32 value_81;
    s32 second_contract;
    s32 count_11;
    s8 count_12;
    s32 value_82;
    s32 *count_13;
    s32 whole_frame_10;
    s8 j;
    s32 value_83;
    s8 whole_frame_11;
    s8 count_14;
    s8 unused;
    Competition *competition;
    s32 count_15;
    s8 count_16;
    s32 value_84;
    s32 value_85;
    s32 whole_frame_12;
    s8 k;
    s32 value_86;
    s8 whole_frame_13;
    s32 whole_frame_14;
    s8 m;
    s32 value_87;
    s8 whole_frame_15;
    s32 whole_frame_16;
    Club *contract_4;
    Person *person_24;
    s32 value_88;
    s32 value_89;
    Injury *injury;
    s32 current_injury;
    s8 short_name_2;
    s32 value_90;
    s32 is_managed_by_human_3;
    s32 value_91;
    s8 value_92;
    s8 value_93;
    s32 value_94;
    s32 value_95;
    s8 whole_frame_17;
    s8 value_96;
    s8 value_97;
    s8 value_98;
    u32 value_99;
    s32 value_100;
    u32 value_101;
    char *text;
    s32 value_102;
    s8 i_2;
    s32 value_103;
    s32 value_104;
    s8 value_105;
    Competition *competition_2;
    s32 competition_id;
    Person *person_25;
    s32 value_106;
    s32 non_player;
    s32 non_player_2;
    Person *manager_4;
    s32 value_107;
    s32 result_11;
    s16 reputation_2;
    Competition *division;
    Person *person_26;
    Club *club_2;
    person_26 = (Person *)*(s32 *)&g_00dd6ecc;
    club_2 = (Club *)*(s32 *)&g_00dd6ec8;
    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 0;
    today = ((DbFiles *)(u8 *)&game_date)->get_days_since(club_2, person_26);
    value_44 = is_managed_by_human(club, 0, 1, 0, 0) != 0 ? 2048 : 0x1802;
    if (*(s8 *)(*(s32 *)record + 35) == -1) {
        rebuild = 1;
    }
    value_35 = rebuild;
    *(s8 *)(record + 8) = 0;
    if (is_human_club(club) == 0 && club->nation != 0 && (is_managed_by_human(club, 0, 1, 0, 0) == 0 || by_human == 0) && club->professional_status != 3) {
        if (get_linked_club(club, (Person *)(u32)*(u8 (*)[8])(s32)&whole_frame[8], 1) != 0) {
            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0) {
                goto L9_l;
            }
        } else {
            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] = 0;
        }
        value_107 = record + 4;
        if (((ShortlistManager *)self)->count_pending_targets(club, -1) == 0) {
            value_6 = 0;
            if (*(s8 *)value_107 == 2) {
                is_managed_by_human_2 = is_managed_by_human(club, 1, 1, 0, 0);
                *(s8 *)(record + 4) = 1;
                rebuild = 1;
                value_6 = is_managed_by_human_2 == 0;
            }
            value_36 = rebuild;
            value_37 = rebuild;
            value_35 = rebuild;
            if (club->nation->league_selected != 0) {
                division = club->division;
                if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                    goto L22_l;
                }
            }
            reputation_2 = club->reputation;
            value_35 = value_37;
            if (reputation_2 < 4000) {
                result_11 = random_below(reputation_2 + 1000);
                value_35 = value_36;
                if (result_11 < random_below(0x1388)) {
                    *(s8 *)(record + 4) = 0;
                    return;
                }
            }
        } else {
            value_6 = 0;
            if (*(s8 *)value_107 == 2) {
                return;
            }
        }
    L22_l:;
        ;
        *(s8 *)(record + 4) = 1;
        memset((s32 *)*(u8 (*)[96])(s32)&whole_frame[25], 0, 100);
        memset((s32 *)*(u8 (*)[100])(s32)&whole_frame[275], 0, 100);
        memset((s32 *)*(u8 (*)[96])(s32)&whole_frame[150], 0, 100);
        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[300], 0, 600);
        memset((s32 *)*(u8 (*)[400])(s32)&whole_frame[175], 0, 400);
        memset((s32 *)*(u8 (*)[200])(s32)&whole_frame[450], 0, 200);
        competition_id = club->euro_flag;
        if (competition_id <= -1 || competition_id == INTER_TOTO_CUP && club->reputation >= 0x1388) {
            competition_id = *(s32 *)(*(s32 *)&g_00ae2d14 + *(s32 *)club * 6);
            competition_2 = 0;
            if (competition_id <= -1) {
                goto L27_l;
            }
        }
        competition_2 = (Competition *)(competition_id * 107 + *(s32 *)&competitions);
    L27_l:;
        ;
        scouting_value = calculate_scouting_value(club, (u32)&whole_frame[22], 0);
        ((ShortlistManager *)self)->get_club_spending_reputation(club);
        human_manager = 0;
        on_holiday = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            human_manager = get_best_coach(club);
            on_holiday = ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(get_acting_manager(club));
        }
        if (value_35 != 0) {
            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                manager_4 = club->manager;
                if (manager_4 != 0) {
                    non_player_2 = (s32)manager_4->non_player;
                    if ((non_player_2 == 0 || *(s8 *)(non_player_2 + 67) != 0) && (on_holiday == 0 || ((HumanManager *)(T *)g_00b63c98)->get_match_option(2, get_acting_manager(club)) == 0)) {
                        non_player = (s32)club->manager->non_player;
                        if (non_player != 0) {
                            *(s8 *)(record + 7) = *(s8 *)(non_player + 67);
                            goto L40_l;
                        }
                        *(s8 *)(record + 7) = 3;
                        goto L40_l;
                    }
                }
            }
            *(s8 *)(record + 7) = 0;
        L40_l:;
            ;
            ((ShortlistManager *)self)->set_default_shortlist_slots(record);
            i_2 = 0;
            while (i_2 < 40) {
                value_103 = i_2 * 37;
                *(s8 *)(*(s32 *)record + value_103 + 35) = i_2;
                ((T *)(*(s32 *)record + value_103 + 27))->copy_date((u32)whole_frame, ((Date *)(u32)*(u8 (*)[8])(s32)&whole_frame[2])->init_year_day(1, 1997));
                if (i_2 == 0) {
                    *(s8 *)(*(s32 *)record + 36) = *(s8 *)(*(s32 *)record + 36) & 229 | 4;
                } else {
                    if (i_2 > 0 && i_2 < 24) {
                        value_106 = *(s32 *)record + value_103;
                        if (*(s16 *)(value_106 + 1) == 1) {
                            *(s8 *)(value_106 + 36) = *(s8 *)(value_106 + 36) & 233 | 8;
                            goto L68_l;
                        }
                    }
                    person_25 = (Person *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8];
                    if (person_25 == 0) {
                        if (is_managed_by_human(club, 1, 1, person_25, (s32)person_25) == 0) {
                            if ((competition_2 == 0 || whole_frame[22] < 0x1770) && whole_frame[22] < 0x2134) {
                                value_105 = i_2;
                                if (i_2 < 11) {
                                    goto L60_l;
                                }
                                goto L61_l;
                            }
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 1;
                            if (i_2 < 20) {
                                *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 231 | 6;
                                goto L68_l;
                            }
                            goto L67_l;
                        }
                    }
                    value_104 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[8];
                    if (whole_frame[22] < 0x1770 && value_104 == 0) {
                        value_105 = i_2;
                        if (i_2 >= 11) {
                            goto L61_l;
                        }
                    } else {
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 1;
                        if (i_2 < 19) {
                            *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 231 | 6;
                            goto L68_l;
                        }
                        if (value_104 != 0) {
                            *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 233 | 8;
                            goto L68_l;
                        }
                        goto L67_l;
                    }
                L60_l:;
                    ;
                    *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 229 | 4;
                    goto L68_l;
                L61_l:;
                    ;
                    if (value_105 < 20) {
                        *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 233 | 8;
                        goto L68_l;
                    }
                L67_l:;
                    ;
                    *(s8 *)(*(s32 *)record + value_103 + 36) = *(s8 *)(*(s32 *)record + value_103 + 36) & 235 | 10;
                }
            L68_l:;
                ;
                i_2++;
            }
        } else {
            here::fn_00945333(*(s32 *)record, 40, 37, (u32)compare_slot_order);
        }
        *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) = 0;
        *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] = 0;
        *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) = 0;
        value_95 = 0;
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = 40;
        do {
            value_100 = *(s32 *)record + value_95;
            value_102 = *(s32 *)(value_100 + 15);
            if (value_102 > -1) {
                if (*(s32 *)(value_100 + 23) == -1) {
                    *(Words2 *)(s32)whole_frame = *(Words2 *)(value_100 + 27);
                    if (date_earlier((u32)whole_frame, (u32)(u8 *)&game_date) == 0 && *(s8 *)(*(s32 *)g_00ae23bc + value_102 * 110 + 61) != 16) {
                        goto L93_l;
                    }
                    text = (char *)*self;
                    if (text != 0) {
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s32 *)(*(s32 *)g_00ae23bc + value_102 * 110);
                        if (club != 0) {
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = *(s32 *)club;
                        } else {
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = -1;
                        }
                        if (here::fn_00946464((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)text, self[4], 8, (u32)compare_interest_entries) != 0) {
                            ((ShortlistManager *)self)->update_shortlist_entry((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)record + value_95 + 15) * 110), club, 3, 0);
                        }
                    }
                    *(s32 *)(*(s32 *)record + value_95 + 15) = -1;
                    *(s32 *)(*(s32 *)record + value_95 + 19) = -1;
                    *(s32 *)(*(s32 *)record + value_95 + 7) = 0;
                    value_94 = *(s32 *)record + value_95;
                    if (*(s8 *)value_94 == 11) {
                        value_101 = (u8)((u8)*(s8 *)(value_94 + 36) >> 1 & 15) - 2;
                        switch ((s32)value_101) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            goto L91_l;
                        case 3:
                            goto L92_l;
                        default:
                            goto L93_l;
                        }
                    } else {
                        goto L93_l;
                    }
                } else {
                    goto L93_l;
                }
            } else {
                *(s32 *)(value_100 + 15) = -1;
                *(s32 *)(*(s32 *)record + value_95 + 19) = -1;
                *(s32 *)(*(s32 *)record + value_95 + 7) = 0;
                value_94 = *(s32 *)record + value_95;
                if (*(s8 *)value_94 == 11) {
                    value_99 = (u8)((u8)*(s8 *)(value_94 + 36) >> 1 & 15) - 2;
                    switch ((s32)value_99) {
                    case 0:
                    case 1:
                        break;
                    case 2:
                        goto L91_l;
                    case 3:
                        goto L92_l;
                    default:
                        goto L93_l;
                    }
                } else {
                    goto L93_l;
                }
            }
            value_98 = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
            value_97 = value_98 + 1;
            *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[25] + value_98 * 2) = *(s16 *)(value_94 + 1);
            *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) = value_97;
            goto L93_l;
        L91_l:;
            ;
            value_96 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
            whole_frame_17 = value_96 + 1;
            *(s16 *)((u32)*(u8 (*)[100])(s32)&whole_frame[275] + value_96 * 2) = *(s16 *)(value_94 + 1);
            *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] = whole_frame_17;
            goto L93_l;
        L92_l:;
            ;
            value_93 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
            value_92 = value_93 + 1;
            *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[150] + value_93 * 2) = *(s16 *)(value_94 + 1);
            *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) = value_92;
        L93_l:;
            ;
            value_95 += 37;
            value_91 = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] -= 1;
        } while (value_91 != 0);
        count_9 = 0;
        count_16 = 0;
        get_combined_squad(club, (u32)*(u8 (*)[200])(s32)&whole_frame[500], 0);
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[500];
        whole_frame[0] = 50;
        do {
            person_24 = (Person *)*(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
            if (person_24 != 0 && *(s32 *)person_24 < *(s32 *)(u8 *)&person_count && person_24->player != 0 && person_24->club_job != 16 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_24, 0, 0) == 0) {
                contract_4 = (Club *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(person_24, club);
                if (contract_4 != 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person_24, 0) == 0 && contract_4->short_name[17] == 0) {
                    if (on_holiday == 0) {
                        contract_4->short_name[22] = contract_4->short_name[22] & 252;
                        if (*(s8 *)&person_24->year_of_birth < 20) {
                            contract_4->short_name[23] = ((Bits0_4 *)(s32)&contract_4->short_name[23])->field | 96;
                            ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link(person_24, club);
                        } else {
                            is_managed_by_human_3 = is_managed_by_human(club, 0, 1, 0, 0);
                            value_90 = (s32)&contract_4->short_name[23];
                            if (is_managed_by_human_3 != 0) {
                                short_name_2 = ((Bits0_4 *)value_90)->field;
                            } else {
                                short_name_2 = ((Bits0_4 *)value_90)->field | 112;
                            }
                            contract_4->short_name[23] = short_name_2;
                            ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link(person_24, club);
                        }
                    } else if (value_35 != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        if (*(s8 *)&person_24->year_of_birth < 20) {
                            contract_4->short_name[23] = ((Bits0_4 *)(s32)&contract_4->short_name[23])->field | 96;
                        } else {
                            contract_4->short_name[23] = ((Bits0_4 *)(s32)&contract_4->short_name[23])->field;
                        }
                    }
                    current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury(person_24);
                    injury = (Injury *)(g_00b63d28);
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = current_injury;
                    value_89 = 150;
                    if (random_below(injury->get_recurring_level(person_24) + 1) != 0) {
                        value_89 = 30;
                    } else if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        result_6 = rate_player_for_selection(person_24, -1, value_44 | 1728, club, -1, human_manager);
                        if (result_6 >= scouting_value) {
                            value_89 = 400;
                        } else if ((double)result_6 >= (double)scouting_value * 0.75) {
                            value_89 = 300;
                        }
                    } else {
                        goto L124_l;
                    }
                    value_88 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                    if (value_88 != 0 && *(s16 *)(value_88 + 44) >= value_89) {
                        goto L126_l;
                    }
                L124_l:;
                    ;
                    if (((PlayerRegen *)*(s32 *)&player_regen)->find_retirement(person_24, 1) != 0) {
                        value_88 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                    } else {
                        if (((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_second_contract(person_24) != 0 && person_24->club != club) {
                            *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_16++ * 4) = (s32)person_24;
                        } else {
                            *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = (s32)person_24;
                        }
                        if (value_35 != 0) {
                            contract_4->short_name[5] = 0;
                        }
                        goto L138_l;
                    }
                L126_l:;
                    ;
                    if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || value_88 != 0 && *(s16 *)(value_88 + 44) > 300) {
                        ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_24, club);
                    }
                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                        contract_4->short_name[23] = ((Bits0_4 *)(s32)&contract_4->short_name[23])->field;
                    }
                }
            }
        L138_l:;
            ;
            whole_frame_16 = whole_frame[0] - 1;
            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
            whole_frame[0] = whole_frame_16;
        } while (whole_frame_16 != 0);
        whole_frame_6 = count_9;
        if (*(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], count_9, (u32)*(u8 (*)[96])(s32)&whole_frame[25], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[300], value_44 | (u32)g_00c100c0, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], count_9, (u32)*(u8 (*)[96])(s32)&whole_frame[25], *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[300], value_44 | 192, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_15 = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
            whole_frame_6 = count_9;
            if (whole_frame_15 > 0) {
                whole_frame[0] = whole_frame_15;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[300];
                whole_frame_6 = count_9;
                do {
                    value_87 = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (value_87 != 0) {
                        for (m = 0; m < count_9; m++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + m * 4) == value_87) {
                                whole_frame_6 = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + m * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = whole_frame_6;
                            }
                        }
                    }
                    whole_frame_14 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_14;
                } while (whole_frame_14 != 0);
            }
        }
        if (*(s8 *)*(u8 (*)[8])(s32)&whole_frame[20] != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[100])(s32)&whole_frame[275], *(s32 *)*(u8 (*)[8])(s32)&whole_frame[20], 0, (u32)*(u8 (*)[200])(s32)&whole_frame[400], value_44 | 448, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[100])(s32)&whole_frame[275], *(s32 *)*(u8 (*)[8])(s32)&whole_frame[20], 0, (u32)*(u8 (*)[200])(s32)&whole_frame[400], value_44 | 448, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_13 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
            if (whole_frame_13 > 0) {
                whole_frame[0] = whole_frame_13;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[400];
                do {
                    value_86 = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (value_86 != 0) {
                        for (k = 0; k < count_9; k++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + k * 4) == value_86) {
                                whole_frame_6 = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + k * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = whole_frame_6;
                            }
                        }
                    }
                    whole_frame_12 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_12;
                } while (whole_frame_12 != 0);
            }
        }
        if (count_16 > 0) {
            count_15 = count_16;
            value_84 = (u32)*(u8 (*)[400])(s32)&whole_frame[50];
            do {
                value_85 = value_84 + 4;
                count_15--;
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = *(s32 *)value_84;
                value_84 = value_85;
                whole_frame_6 = count_9;
            } while (count_15 != 0);
        }
        count_14 = 0;
        if (count_9 > 0) {
            count_12 = 0;
            do {
                competition = (Competition *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_14 * 4);
                if (competition != 0 && competition->name[20] > competition->foreground->name[11] / 10 + 22) {
                    *(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[450] + count_12++ * 4) = (s32)competition;
                    whole_frame_6 = count_9 - 1;
                    *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_14-- * 4) = (&whole_frame[174])[count_9];
                    (&whole_frame[174])[count_9] = 0;
                    count_9 = whole_frame_6;
                }
                count_14++;
            } while (count_14 < count_9);
        } else {
            count_12 = 0;
        }
        if (*(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[96])(s32)&whole_frame[150], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[350], value_44 | 256, club, 0, human_manager, 1, 0, 0, 0, 0);
            } else {
                assign_players_to_positions((u32)*(u8 (*)[400])(s32)&whole_frame[175], whole_frame_6, (u32)*(u8 (*)[96])(s32)&whole_frame[150], *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8), 0, (u32)*(u8 (*)[200])(s32)&whole_frame[350], value_44 | 256, club, 0, club->manager, 1, 0, 0, 0, 0);
            }
            whole_frame_11 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
            if (whole_frame_11 > 0) {
                whole_frame[0] = whole_frame_11;
                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[200])(s32)&whole_frame[350];
                do {
                    value_83 = *(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
                    if (value_83 != 0) {
                        for (j = 0; j < count_9; j++) {
                            if (*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + j * 4) == value_83) {
                                value_73 = count_9 - 1;
                                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + j * 4) = (&whole_frame[174])[count_9];
                                (&whole_frame[174])[count_9] = 0;
                                count_9 = value_73;
                            }
                        }
                    }
                    whole_frame_10 = whole_frame[0] - 1;
                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
                    whole_frame[0] = whole_frame_10;
                } while (whole_frame_10 != 0);
                whole_frame_6 = count_9;
            }
        }
        if (count_12 > 0) {
            count_11 = count_12;
            count_13 = (s32 *)(u32)*(u8 (*)[200])(s32)&whole_frame[450];
            do {
                value_82 = *count_13;
                if (value_82 != 0) {
                    *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[175] + count_9++ * 4) = value_82;
                }
                count_13++;
                count_11--;
            } while (count_11 != 0);
            whole_frame_6 = count_9;
        }
        whole_frame[0] = 50;
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] = (u32)*(u8 (*)[400])(s32)&whole_frame[175];
        do {
            person_23 = (Person *)*(s32 *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[13];
            if (person_23 != 0) {
                second_contract = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_second_contract(person_23);
                value_81 = (s32)&person_23->club;
                if (second_contract != 0) {
                    if (*(s32 *)value_81 != (s32)club) {
                        if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0) {
                        } else {
                            goto L231_l;
                        }
                    } else {
                        goto L259_l;
                    }
                } else if (*(s32 *)value_81 == (s32)club) {
                    contract_3 = (StaffContracts *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(person_23, club);
                    if (contract_3 != 0) {
                        year_of_birth = *(s8 *)&person_23->year_of_birth;
                        if (((TransferManager *)(T *)g_00de1f54)->is_player_listed(person_23) != 0) {
                            if (value_35 != 0) {
                                contract_3->happiness = -100;
                            }
                            goto L259_l;
                        }
                        value_76 = (s32)((((double)year_of_birth * 0.13 - 1.98) * (double)whole_frame[22]) * 0.02);
                        player_3 = person_23->player;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = whole_frame[22] / 68 - 35;
                        potential_ability = player_3->potential_ability;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = player_3->current_reputation;
                        value_80 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        current_ability = player_3->current_ability;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = potential_ability;
                        value_79 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        reputation = club->reputation;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = current_ability;
                        value_78 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = reputation;
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = (s32)((((double)value_80 * 0.25 + (double)value_79 * 12.5) + (double)value_78 * 12.5) + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] * 0.25);
                        if (person_23->club_job == 11 && here::fn_006e86d0((s32)club->manager, (s32)person_23, (s32)club, 1, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11]) < value_76) {
                            if (((Bits0_6 *)(s32)&contract_3->contract_type)->field != 2 || ((DbFiles *)(u8 *)&game_date)->get_days_since((Club *)*(s32 *)&person_23->joined_club, (Person *)person_23->joined_club.leap) > person_23->professionalism + person_23->pressure + 450 && ((DbFiles *)&contract_3->expiry_date)->get_days_since((Club *)*(s32 *)(u8 *)&game_date, (Person *)*(s32 *)&g_00ae2c94) < 450) {
                                value_77 = person_23->value;
                                if (value_77 < club->reputation * 50 && value_77 < (contract_3->expiry_year * 365 + contract_3->expiry_date - *(u16 *)&game_year * 365 - *(s16 *)(u8 *)&game_date) * contract_3->wage / 30) {
                                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && value_35 == 0) {
                                        offers = (LinkedList *)((TransferManager *)(T *)g_00de1f54)->find_offers_for_player(person_23, 0, 0);
                                        if (offers == 0 && ((TransferManager *)(T *)g_00de1f54)->find_club_exchange_offers(person_23, offers) == 0) {
                                            is_player_listed_2 = ((TransferManager *)(T *)g_00de1f54)->is_player_listed(person_23);
                                            if (is_player_listed_2 == 0 && count_club_squad(club, is_player_listed_2, is_player_listed_2) > club->reputation / 500 + 25) {
                                                ((TransferManager *)(T *)g_00de1f54)->add_listed_player(person_23, 0, -1);
                                            }
                                        }
                                    }
                                    goto L229_l;
                                }
                            }
                            if (count_club_squad(club, 0, 0) > club->reputation / 500 + 20) {
                                if (value_35 != 0) {
                                    contract_3->happiness = -100;
                                    contract_3->field_3e = 0;
                                    contract_3->field_3f = 0;
                                    ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->lower_happiness_left_out(person_23, club, (s32)contract_3);
                                }
                                if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && here::fn_006e86d0((s32)club->manager, (s32)person_23, (s32)club, 2, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11]) < *(s16 *)*(u8 (*)[8])(s32)&whole_frame[2]) {
                                    player_2 = person_23->player;
                                    if (year_of_birth > player_2->goalkeeper / 5 + 21 || player_2->current_reputation > club->reputation / 2) {
                                        ((ShortlistManager *)self)->unsettle_unwanted_player(person_23, value_35 == 0);
                                    }
                                }
                            }
                        L229_l:;
                            ;
                            if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0) {
                                goto L231_l;
                            }
                        } else {
                            if (on_holiday == 0) {
                                if (value_35 != 0) {
                                    contract_3->happiness = -50;
                                    contract_3->field_3e = 0;
                                    contract_3->field_3f = 0;
                                    ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->lower_happiness_left_out(person_23, club, (s32)contract_3);
                                }
                                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || person_23->player->world_reputation < 0x1388) {
                                    ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_23, club);
                                }
                                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                    happiness = contract_3->happiness;
                                    if (happiness < 0 && person_23->club_job == 11) {
                                        if (person_23->player->goalkeeper == 20) {
                                            if (year_of_birth > 19 && happiness <= year_of_birth * 50 / 3 - 433) {
                                                contract_3->flags = contract_3->flags | 2;
                                                if (year_of_birth < 24) {
                                                    contract_3->squad_status = ((Bits0_4 *)(s32)&contract_3->squad_status)->field | 96;
                                                }
                                            }
                                        } else if (year_of_birth > 17 && happiness <= year_of_birth * 50 / 3 - 400) {
                                            contract_3->flags = contract_3->flags | 2;
                                            if (year_of_birth < 24) {
                                                contract_3->squad_status = ((Bits0_4 *)(s32)&contract_3->squad_status)->field | 96;
                                            }
                                        }
                                    }
                                } else {
                                    if (person_23->player->goalkeeper == 20) {
                                        if (year_of_birth < 27) {
                                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[11];
                                            if (here::fn_006e86d0((s32)club->manager, (s32)person_23, (s32)club, 1, (s32)((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * 0.75)) > value_76 + 20) {
                                                contract_3->squad_status = ((Bits0_4 *)(s32)&contract_3->squad_status)->field | 80;
                                                goto L259_l;
                                            }
                                        } else {
                                            goto L259_l;
                                        }
                                    } else if (year_of_birth < 23) {
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s16 *)*(u8 (*)[8])(s32)&whole_frame[11];
                                        if (here::fn_006e86d0((s32)club->manager, (s32)person_23, (s32)club, 1, (s32)((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * 0.75)) > value_76 + 20) {
                                            contract_3->squad_status = ((Bits0_4 *)(s32)&contract_3->squad_status)->field | 80;
                                            goto L259_l;
                                        }
                                    } else {
                                        goto L259_l;
                                    }
                                    contract_3->squad_status = ((Bits0_4 *)(s32)&contract_3->squad_status)->field | 96;
                                }
                            }
                            goto L259_l;
                        }
                    } else {
                        goto L259_l;
                    }
                } else {
                    goto L259_l;
                }
                if (person_23->player->world_reputation >= 0x1388) {
                    goto L259_l;
                }
            L231_l:;
                ;
                ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_23, club);
            }
        L259_l:;
            ;
            whole_frame_9 = whole_frame[0] - 1;
            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[13] += 4;
            whole_frame[0] = whole_frame_9;
        } while (whole_frame_9 != 0);
        for (i = 0; i < *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4); i++) {
            if (on_holiday != 0) {
                break;
            }
            person_22 = (Person *)*(s32 *)((u32)*(u8 (*)[200])(s32)&whole_frame[300] + i * 4);
            if (person_22 == 0 || person_22->club == club) {
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(person_22, club);
                if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0 && person_22 != 0) {
                    flags = value_44 | 192;
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                        flags = flags | 0x810000;
                    }
                    value_72 = (u32)*(u8 (*)[96])(s32)&whole_frame[25] + i * 2;
                    result_6 = rate_player_for_selection(person_22, *(s16 *)((u32)*(u8 (*)[96])(s32)&whole_frame[25] + i * 2), flags, club, -1, human_manager);
                    value_66 = 0;
                    count_10 = 0;
                    person_21 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[300];
                    do {
                        person_20 = *person_21;
                        if (person_20 != 0 && count_10 != i) {
                            result_10 = rate_player_for_selection(person_20, *(s16 *)value_72, flags, club, -1, human_manager);
                            if (value_66 <= result_10) {
                                value_66 = result_10;
                            }
                        }
                        count_10++;
                        person_21++;
                    } while (count_10 < *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4));
                    whole_frame_8 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
                    if (whole_frame_8 > 0) {
                        whole_frame[0] = whole_frame_8;
                        person_19 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[400];
                        do {
                            person_18 = *person_19;
                            if (person_18 != 0) {
                                result_9 = rate_player_for_selection(person_18, *(s16 *)value_72, flags, club, -1, human_manager);
                                if (value_66 <= result_9) {
                                    value_66 = result_9;
                                }
                            }
                            person_19++;
                            value_75 = whole_frame[0] -= 1;
                        } while (value_75 != 0);
                    }
                    whole_frame_7 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
                    if (whole_frame_7 > 0) {
                        whole_frame[0] = whole_frame_7;
                        person_17 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[350];
                        do {
                            person_16 = *person_17;
                            if (person_16 != 0) {
                                result_8 = rate_player_for_selection(person_16, *(s16 *)value_72, flags, club, -1, human_manager);
                                if (value_66 <= result_8) {
                                    value_66 = result_8;
                                }
                            }
                            person_17++;
                            value_74 = whole_frame[0] -= 1;
                        } while (value_74 != 0);
                    }
                    if (whole_frame_6 > 0) {
                        whole_frame[0] = whole_frame_6;
                        person_15 = (Person **)(u32)*(u8 (*)[400])(s32)&whole_frame[175];
                        do {
                            person_14 = *person_15;
                            if (person_14 != 0) {
                                result_7 = rate_player_for_selection(person_14, *(s16 *)value_72, flags, club, -1, human_manager);
                                if (value_66 <= result_7) {
                                    value_66 = result_7;
                                }
                            }
                            person_15++;
                            value_71 = whole_frame[0] -= 1;
                        } while (value_71 != 0);
                    }
                    if (value_66 > result_6) {
                        value_66 = result_6;
                    }
                    whole_frame[0] = 1;
                    if (result_6 >= 1) {
                        whole_frame[0] = result_6;
                    }
                    value_65 = (s32)((100.0 - ((double)value_66 / (double)whole_frame[0]) * 100.0) * 0.5) + (20 - (s8)(s32)((100.0 - ((double)value_66 / (double)whole_frame[0]) * 100.0) * 0.5) / 5);
                    if (value_35 != 0) {
                        pointer_3 = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        value_68 = value_65;
                        value_69 = pointer_3[61];
                        value_70 = value_69 + value_68;
                        if (value_70 > 100) {
                            pointer_3[61] = 100;
                        } else if (value_70 < -100) {
                            pointer_3[61] = -100;
                        } else {
                            pointer_3[61] = value_69 + value_65;
                        }
                        value_67 = value_68 / 10;
                        if (value_67 > 100) {
                            value_67 = 100;
                        }
                        pointer_3[63] = value_67;
                        pointer_3[62] = 0;
                    }
                    if (value_65 > 20) {
                        if (value_65 >= 30 && result_6 > scouting_value) {
                            *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field | 16;
                        } else {
                            *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field | 32;
                        }
                    }
                }
            }
        }
        whole_frame_5 = *(s8 *)(*(u8 (*)[8])(s32)&whole_frame[8] + 4);
        count_8 = 0;
        count_8 = 0;
        if (whole_frame_5 > 0) {
            whole_frame[0] = whole_frame_5;
            person_12 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[300];
            do {
                value_63 = *(s32 *)record;
                if (*(s32 *)(count_8 * 37 + value_63 + 15) > -1) {
                    do {
                        count_8++;
                    } while (*(s32 *)(count_8 * 37 + value_63 + 15) > -1);
                }
                person_13 = *person_12;
                if (person_13 == 0) {
                    value_64 = count_8 * 37;
                    *(s32 *)(value_64 + value_63 + 19) = -1;
                    *(s32 *)(value_64 + *(s32 *)record + 15) = -1;
                } else {
                    value_60 = count_8 * 37;
                    *(s32 *)(value_60 + value_63 + 19) = *(s32 *)person_13;
                    contract_2 = (Club *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(*person_12, club);
                    if (on_holiday == 0 && contract_2 != 0) {
                        short_name = contract_2->short_name[23];
                        value_62 = short_name & 240;
                        if (value_62 != 16 && value_62 != 32) {
                            contract_2->short_name[23] = (*(s8 *)(value_60 + *(s32 *)record + 36) & 254) * 8 | short_name & 15;
                        }
                    }
                    if (value_35 != 0) {
                        manager_3 = club->manager;
                        if (manager_3 != 0) {
                            value_61 = (s32)*person_12;
                            date_3 = (Date *)(value_61 + 62);
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(s32 *)(value_61 + 62);
                            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[2] + 4) = date_3->leap;
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager_3->joined_club) != 0) {
                                ((T *)(value_60 + *(s32 *)record + 27))->copy_date((u32)*(u8 (*)[8])(s32)&whole_frame[11], (s32)date_3->add_days_to_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], 120));
                            }
                        }
                    }
                }
                count_8++;
                person_12++;
                value_59 = whole_frame[0] -= 1;
            } while (value_59 != 0);
        }
        whole_frame_4 = *(s8 *)*(u8 (*)[8])(s32)&whole_frame[20];
        if (whole_frame_4 > 0) {
            whole_frame[0] = whole_frame_4;
            person_9 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[400];
            do {
                value_57 = *(s32 *)record;
                if (*(s32 *)(count_8 * 37 + value_57 + 15) > -1) {
                    do {
                        count_8++;
                    } while (*(s32 *)(count_8 * 37 + value_57 + 15) > -1);
                }
                person_11 = *person_9;
                if (person_11 == 0) {
                    value_58 = count_8 * 37;
                    count_8++;
                    *(s32 *)(value_58 + value_57 + 19) = -1;
                    *(s32 *)(value_58 + *(s32 *)record + 15) = -1;
                } else {
                    value_55 = count_8 * 37;
                    *(s32 *)(value_55 + value_57 + 19) = *(s32 *)person_11;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(*person_9, club);
                    if (on_holiday == 0 && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = (*(s8 *)(value_55 + *(s32 *)record + 36) & 254) * 8 | ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field;
                    }
                    if (value_35 != 0) {
                        manager_2 = club->manager;
                        if (manager_2 != 0) {
                            value_56 = (s32)*person_9;
                            date_2 = (Date *)(value_56 + 62);
                            *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)(value_56 + 62);
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager_2->joined_club) != 0) {
                                ((T *)(value_55 + *(s32 *)record + 27))->copy_date((u32)*(u8 (*)[8])(s32)&whole_frame[20], (s32)date_2->add_days_to_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], 120));
                            }
                        }
                    }
                    count_8++;
                    if ((*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] != 0 || is_managed_by_human(club, 0, 1, 0, 0) != 0) && count_8 == 25) {
                        person_10 = *person_9;
                        if (person_10 != club->manager && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] == 0) {
                            ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_10, club);
                        }
                    }
                    if (((T *)g_00b63d28)->get_jadedness(*(s32 *)*person_9) < -1000) {
                        player = (*person_9)->player;
                        if (player->current_reputation < 0x1194 && player->work_rate < 3250) {
                            pointer_2 = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                            if (pointer_2 != 0 && pointer_2[61] < -50) {
                                pointer_2[78] = pointer_2[78] | 2;
                            }
                        }
                    }
                }
                person_9++;
                value_54 = whole_frame[0] -= 1;
            } while (value_54 != 0);
        }
        whole_frame_3 = *(s8 *)(*(u8 (*)[12])(s32)&whole_frame[13] + 8);
        if (whole_frame_3 > 0) {
            whole_frame[0] = whole_frame_3;
            person_6 = (Person **)(u32)*(u8 (*)[200])(s32)&whole_frame[350];
            do {
                value_52 = *(s32 *)record;
                if (*(s32 *)(count_8 * 37 + value_52 + 15) > -1) {
                    do {
                        count_8++;
                    } while (*(s32 *)(count_8 * 37 + value_52 + 15) > -1);
                }
                person_8 = *person_6;
                if (person_8 == 0) {
                    value_53 = count_8 * 37;
                    count_8++;
                    *(s32 *)(value_53 + value_52 + 19) = -1;
                    *(s32 *)(value_53 + *(s32 *)record + 15) = -1;
                } else {
                    value_50 = count_8 * 37;
                    *(s32 *)(value_50 + value_52 + 19) = *(s32 *)person_8;
                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(*person_6, club);
                    if (on_holiday == 0 && *(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] != 0) {
                        *(s8 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79) = (*(s8 *)(value_50 + *(s32 *)record + 36) & 254) * 8 | ((Bits0_4 *)(*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11] + 79))->field;
                    }
                    if (value_35 != 0) {
                        manager = club->manager;
                        if (manager != 0) {
                            value_51 = (s32)*person_6;
                            date = (Date *)(value_51 + 62);
                            *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)(value_51 + 62);
                            if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (s32)&manager->joined_club) != 0) {
                                ((T *)(value_50 + *(s32 *)record + 27))->copy_date((u32)*(u8 (*)[12])(s32)&whole_frame[13], (s32)date->add_days_to_date((u32)*(u8 (*)[8])(s32)&whole_frame[23], 120));
                            }
                        }
                    }
                    count_8++;
                    if (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0) {
                        person_7 = *person_6;
                        if (person_7 != club->manager) {
                            ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_7, club);
                        }
                    }
                    value_49 = -random_below(300) - 500;
                    if (((T *)g_00b63d28)->get_jadedness(*(s32 *)*person_6) < value_49) {
                        pointer = (s8 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[11];
                        if (pointer != 0 && pointer[61] < 0) {
                            pointer[78] = pointer[78] | 2;
                        }
                    }
                }
                person_6++;
                value_48 = whole_frame[0] -= 1;
            } while (value_48 != 0);
        }
        value_22 = 0;
        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] = 40;
        do {
            value_26 = -1;
            value_28 = *(s32 *)record;
            value_27 = value_28 + value_22;
            if (*(s32 *)(value_28 + value_22 + 15) <= -1 && *(s8 *)value_27 == 11) {
                whole_frame_2 = scouting_value;
                if (scouting_value >= 0x8ca0) {
                    whole_frame_2 = 0x8ca0;
                }
                if (*(s16 *)(value_27 + 1) == 1 && *(s32 *)(value_27 + 19) == -1) {
                    whole_frame_2 = (s32)((double)whole_frame_2 * 0.75);
                    value_26 = -1;
                }
                value_42 = *(s32 *)(value_27 + 19);
                if (value_42 > value_26) {
                    person_5 = (Person *)(*(s32 *)g_00ae23bc + value_42 * 110);
                    contract = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club(person_5, club);
                    value_47 = (u8)((u8)*(s8 *)(*(s32 *)record + value_22 + 36) >> 1 & 15) - 2;
                    switch ((s32)value_47) {
                    case 0:
                    case 1:
                        if (contract != 0 && value_35 != 0) {
                            value_45 = *(s8 *)(contract + 61);
                            value_46 = value_45 + 50;
                            if (value_46 > 100) {
                                *(s8 *)(contract + 61) = 100;
                            } else if (value_46 < -100) {
                                *(s8 *)(contract + 61) = -100;
                            } else {
                                *(s8 *)(contract + 61) = value_45 + 50;
                            }
                            *(s8 *)(contract + 63) = 10;
                            *(s8 *)(contract + 62) = 0;
                        }
                        ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link(person_5, club);
                        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                            result_6 = rate_player_for_selection(person_5, *(s16 *)(*(s32 *)record + value_22 + 1), value_44 | 0x8100c0, club, -1, human_manager);
                        } else {
                            result_6 = rate_player_for_selection(person_5, *(s16 *)(*(s32 *)record + value_22 + 1), value_44 | 192, club, -1, human_manager);
                        }
                        if (today < 200) {
                            result_6 = (s32)((1.25 - (double)today * 0.00125) * (double)result_6);
                            break;
                        }
                        break;
                    case 2:
                        ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link(person_5, club);
                        result_6 = rate_player_for_selection(person_5, *(s16 *)(*(s32 *)record + value_22 + 1), value_44 | 448, club, -1, human_manager);
                        break;
                    case 3:
                        if (person_5 != club->manager && (*(s32 *)*(u8 (*)[8])(s32)&whole_frame[8] == 0 || person_5->player->world_reputation < 0x1388)) {
                            ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->recall_if_at_link_2(person_5, club);
                        }
                        result_6 = rate_player_for_selection(person_5, *(s16 *)(*(s32 *)record + value_22 + 1), value_44 | 256, club, -1, human_manager);
                        break;
                    default:
                        ;
                    }
                    if (result_6 < -0x2710) {
                        result_6 = -0x2710;
                    } else if (result_6 > 0xea60) {
                        result_6 = 0xea60;
                    }
                    if (result_6 >= whole_frame_2) {
                        if (contract != 0) {
                            value_43 = *(s32 *)(contract + 69);
                            if (value_43 != 0 && ((value_43 & 256) != 0 || (s8)(value_43 & 1) != 0 || ((T *)contract)->get_days_until_expiry() < 365)) {
                                goto L432_l;
                            }
                        }
                        *(s32 *)(*(s32 *)record + value_22 + 15) = *(s32 *)person_5;
                        goto L478_l;
                    }
                L432_l:;
                    ;
                    number_3 = (double)result_6;
                    number_4 = (double)whole_frame_2;
                    value_40 = (s32)((1.0 - number_3 / number_4) * -100.0);
                    if (contract != 0) {
                        if (value_35 != 0) {
                            value_39 = *(s8 *)(contract + 61);
                            value_41 = value_40 + value_39;
                            if (value_41 > 100) {
                                *(s8 *)(contract + 61) = 100;
                            } else if (value_41 < -100) {
                                *(s8 *)(contract + 61) = -100;
                            } else {
                                *(s8 *)(contract + 61) = value_40 + value_39;
                            }
                        }
                        value_38 = *(s8 *)(*(s32 *)record + value_22 + 36) & 30;
                        if (value_38 != 4 && value_38 != 6) {
                            if (*(s8 *)(contract + 61) < 0 && value_35 != 0) {
                                *(s8 *)(contract + 61) = 0;
                            }
                        } else {
                            if (*(s8 *)(contract + 61) < 25 && value_35 != 0) {
                                *(s8 *)(contract + 61) = 25;
                            }
                            *(s32 *)(*(s32 *)record + value_22 + 15) = -1;
                        }
                        if (on_holiday == 0 && (s8)(*(s8 *)(*(s32 *)record + value_22 + 36) & 30) == 10) {
                            *(s8 *)(contract + 79) = ((Bits0_4 *)(contract + 79))->field | 96;
                        }
                    } else {
                        value_33 = *(s32 *)record + value_22;
                        value_34 = *(s8 *)(value_33 + 36) & 30;
                        if (value_34 == 4 || value_34 == 6) {
                            *(s32 *)(value_33 + 15) = -1;
                        }
                    }
                    value_32 = *(s32 *)record;
                    whole_frame[0] = whole_frame_2;
                    *(s32 *)(value_32 + value_22 + 3) = whole_frame_2;
                    *(s32 *)(*(s32 *)record + value_22 + 7) = 0;
                    if (whole_frame_2 <= 1000) {
                        whole_frame[0] = 1000;
                    }
                    if (1.25 - number_3 / (double)whole_frame[0] > 1.0) {
                        number_5 = 1.0;
                    } else {
                        whole_frame[0] = whole_frame_2;
                        if (whole_frame_2 <= 1000) {
                            whole_frame[0] = 1000;
                        }
                        number_5 = 1.25 - number_3 / (double)whole_frame[0];
                        if (number_5 < 0.5) {
                            number_5 = 0.5;
                        }
                    }
                    value_30 = *(s32 *)record;
                    value_29 = value_30 + value_22;
                    value_31 = (u8)((u8)*(s8 *)(value_30 + value_22 + 36) >> 1 & 15) - 1;
                    switch ((s32)value_31) {
                    case 0:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        *(s32 *)(value_29 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + number_4 * 2.5) - number_3 * 2.5);
                        break;
                    case 1:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        *(s32 *)(value_29 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + (number_4 + number_4)) - (number_3 + number_3));
                        break;
                    case 2:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        *(s32 *)(value_29 + 11) = (s32)(((double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] * number_5 + number_4 * 1.8) - number_3 * 1.8);
                        break;
                    case 3:
                    case 4:
                        *(s32 *)(value_29 + 11) = (s32)(number_4 * 0.8 - number_3 * 0.8);
                        break;
                    default:
                        *(s32 *)(value_29 + 11) = (s32)(number_4 * 0.5 - number_3 * 0.5);
                        break;
                    }
                } else {
                    *(s32 *)(value_27 + 3) = whole_frame_2;
                    *(s32 *)(*(s32 *)record + value_22 + 15) = value_26;
                    *(s32 *)(*(s32 *)record + value_22 + 7) = 0;
                    value_24 = *(s32 *)record;
                    value_23 = value_24 + value_22;
                    value_25 = (u8)((u8)*(s8 *)(value_24 + value_22 + 36) >> 1 & 15) - 1;
                    switch ((s32)value_25) {
                    case 0:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = (double)whole_frame_2 * 2.5 + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 1:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = ((double)whole_frame_2 + (double)whole_frame_2) + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 2:
                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = club->reputation;
                        number_2 = (double)whole_frame_2 * 1.8 + (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                        break;
                    case 3:
                    case 4:
                        number_2 = (double)whole_frame_2 * 0.8;
                        break;
                    default:
                        number_2 = (double)whole_frame_2 * 0.5;
                        break;
                    }
                    *(s32 *)(value_23 + 11) = (s32)number_2;
                    value_21 = *(s32 *)record + value_22;
                    if (((Bits0_1 *)(value_21 + 1))->field != 0) {
                        *(s32 *)(value_21 + 11) = *(s32 *)(value_21 + 11) * 3;
                    }
                }
            }
        L478_l:;
            ;
            value_22 += 37;
            value_20 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[23] -= 1;
        } while (value_20 != 0);
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0) {
            value = 0;
            if (((ShortlistManager *)self)->find_shortlist_slot(club, assistant_manager, 1, 0) == 0) {
                value = 1;
                *(s32 *)*(u8 (*)[400])(s32)&whole_frame[50] = (s32)club->assistant_manager;
            }
        } else {
            value = 0;
        }
        count_2 = value;
        coaches = club->coaches;
        for (left_3 = 5; left_3 != 0; left_3--) {
            person_4 = *coaches;
            if (person_4 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_4, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*coaches;
            }
            coaches++;
        }
        physios = club->physios;
        for (left_2 = 3; left_2 != 0; left_2--) {
            person_3 = *physios;
            if (person_3 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_3, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*physios;
            }
            physios++;
        }
        scouts = club->scouts;
        for (left = 7; left != 0; left--) {
            person_2 = *scouts;
            if (person_2 != 0 && ((ShortlistManager *)self)->find_shortlist_slot(club, person_2, 1, 0) == 0) {
                *(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_2++ * 4) = (s32)*scouts;
            }
            scouts++;
        }
        value_5 = scouting_value / 5;
        if (value_5 >= 0x1388) {
            value_5 = 0x1388;
        }
        value_3 = 0;
        count = 40;
        while (count != 0) {
            value_19 = *(s32 *)record;
            value_18 = value_19 + value_3;
            if (*(s8 *)(value_19 + value_3) != 11) {
                *(s8 *)(value_18 + 36) = *(s8 *)(value_18 + 36) & 254;
                *(s32 *)(*(s32 *)record + value_3 + 7) = 0;
                *(s32 *)(*(s32 *)record + value_3 + 11) = (s32)((double)value_5 * 2.5);
                value_17 = *(s32 *)record;
                value_16 = value_17 + value_3;
                if (*(s32 *)(value_17 + value_3 + 23) == -1) {
                    *(s32 *)(value_16 + 3) = value_5;
                    value_7 = *(s32 *)record + value_3;
                    value_15 = *(s8 *)value_7 - 6;
                    switch ((s32)value_15) {
                    case 0:
                        count_7 = 0;
                        if (count_2 > 0) {
                            do {
                                value_14 = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4) + 61);
                                if (value_14 == 6 || value_14 == 13) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4);
                                    value_2 = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_7 * 4;
                                    *(s32 *)(value_7 + 19) = *(s32 *)person;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result_5 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, human_manager, *(s8 *)(*(s32 *)record + value_3));
                                    } else {
                                        result_5 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, club->manager, *(s8 *)(*(s32 *)record + value_3));
                                    }
                                    if (result_5 < value_5) {
                                        if (value_6 != 0 && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club) == 0) {
                                            *(s32 *)(*(s32 *)record + value_3 + 19) = -1;
                                            *(s32 *)(*(s32 *)record + value_3 + 15) = -1;
                                            ((ManagerManager *)*(s32 *)&manager_manager)->remove_from_staff(person, club);
                                            goto L580_l;
                                        }
                                        value_13 = *(s32 *)record;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = value_5 - result_5;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)(value_13 + value_3 + 15) = -1;
                                        goto L564_l;
                                    }
                                    goto L579_l;
                                }
                                count_7++;
                            } while (count_7 < count_2);
                            goto L581_l;
                        }
                        goto L581_l;
                    case 1:
                        count_6 = 0;
                        if (count_2 > 0) {
                            do {
                                value_12 = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4) + 61);
                                if (value_12 == 7 || value_12 == 14) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4);
                                    value_2 = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_6 * 4;
                                    *(s32 *)(value_7 + 19) = *(s32 *)person;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result_4 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, human_manager, *(s8 *)(*(s32 *)record + value_3));
                                    } else {
                                        result_4 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, club->manager, *(s8 *)(*(s32 *)record + value_3));
                                    }
                                    if (result_4 < value_5) {
                                        if (value_6 != 0 && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club) == 0) {
                                            *(s32 *)(*(s32 *)record + value_3 + 19) = -1;
                                            *(s32 *)(*(s32 *)record + value_3 + 15) = -1;
                                            ((ManagerManager *)*(s32 *)&manager_manager)->remove_from_staff(person, club);
                                            goto L580_l;
                                        }
                                        value_11 = *(s32 *)record;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = value_5 - result_4;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)(value_11 + value_3 + 15) = -1;
                                        goto L564_l;
                                    }
                                    goto L579_l;
                                }
                                count_6++;
                            } while (count_6 < count_2);
                            goto L581_l;
                        }
                        goto L581_l;
                    case 2:
                        count_5 = 0;
                        if (count_2 > 0) {
                            do {
                                value_10 = *(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4) + 61);
                                if (value_10 == 8 || value_10 == 15) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4);
                                    value_2 = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_5 * 4;
                                    *(s32 *)(value_7 + 19) = *(s32 *)person;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result_3 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, human_manager, *(s8 *)(*(s32 *)record + value_3));
                                    } else {
                                        result_3 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, club->manager, *(s8 *)(*(s32 *)record + value_3));
                                    }
                                    if (result_3 < value_5) {
                                        if (value_6 != 0 && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club) == 0) {
                                            *(s32 *)(*(s32 *)record + value_3 + 19) = -1;
                                            *(s32 *)(*(s32 *)record + value_3 + 15) = -1;
                                            ((ManagerManager *)*(s32 *)&manager_manager)->remove_from_staff(person, club);
                                            goto L580_l;
                                        }
                                        value_9 = *(s32 *)record;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = value_5 - result_3;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)(value_9 + value_3 + 15) = -1;
                                        goto L564_l;
                                    }
                                    goto L579_l;
                                }
                                count_5++;
                            } while (count_5 < count_2);
                            goto L581_l;
                        }
                        goto L581_l;
                    case 3:
                        count_4 = 0;
                        if (count_2 > 0) {
                            do {
                                if (*(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4) + 61) == 9) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4);
                                    value_2 = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_4 * 4;
                                    *(s32 *)(value_7 + 19) = *(s32 *)person;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result_2 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, human_manager, *(s8 *)(*(s32 *)record + value_3));
                                    } else {
                                        result_2 = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, club->manager, *(s8 *)(*(s32 *)record + value_3));
                                    }
                                    if (result_2 < value_5) {
                                        if (value_6 != 0 && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club) == 0) {
                                            *(s32 *)(*(s32 *)record + value_3 + 19) = -1;
                                            *(s32 *)(*(s32 *)record + value_3 + 15) = -1;
                                            ((ManagerManager *)*(s32 *)&manager_manager)->remove_from_staff(person, club);
                                            goto L580_l;
                                        }
                                        value_8 = *(s32 *)record;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = value_5 - result_2;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)(value_8 + value_3 + 15) = -1;
                                        goto L564_l;
                                    }
                                    goto L579_l;
                                }
                                count_4++;
                            } while (count_4 < count_2);
                            goto L581_l;
                        }
                        goto L581_l;
                    case 4:
                        count_3 = 0;
                        if (count_2 > 0) {
                            do {
                                if (*(s8 *)(*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4) + 61) == 10) {
                                    person = (Person *)*(s32 *)((u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4);
                                    value_2 = (u32)*(u8 (*)[400])(s32)&whole_frame[50] + count_3 * 4;
                                    *(s32 *)(value_7 + 19) = *(s32 *)person;
                                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        result = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, human_manager, *(s8 *)(*(s32 *)record + value_3));
                                    } else {
                                        result = ((ManagerManager *)*(s32 *)&manager_manager)->rate_manager_candidate(person, club, club->manager, *(s8 *)(*(s32 *)record + value_3));
                                    }
                                    if (result < value_5) {
                                        if (value_6 != 0 && ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_offer((Club *)*(s32 *)person, (Club *)*(s32 *)club) == 0) {
                                            *(s32 *)(*(s32 *)record + value_3 + 19) = -1;
                                            *(s32 *)(*(s32 *)record + value_3 + 15) = -1;
                                            ((ManagerManager *)*(s32 *)&manager_manager)->remove_from_staff(person, club);
                                            goto L580_l;
                                        }
                                        value_4 = *(s32 *)record;
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = value_5 - result;
                                        number = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2];
                                        *(s32 *)(value_4 + value_3 + 15) = -1;
                                        goto L564_l;
                                    }
                                    goto L579_l;
                                }
                                count_3++;
                            } while (count_3 < count_2);
                            goto L581_l;
                        }
                        goto L581_l;
                    default:
                        goto L581_l;
                    }
                L564_l:;
                    ;
                    *(s32 *)(*(s32 *)record + value_3 + 11) = (s32)(number * 2.5);
                    goto L580_l;
                L579_l:;
                    ;
                    *(s32 *)(*(s32 *)record + value_3 + 15) = *(s32 *)person;
                    *(s32 *)(*(s32 *)record + value_3 + 11) = 0;
                L580_l:;
                    ;
                    *(s32 *)value_2 = (&whole_frame[49])[count_2--];
                }
            }
        L581_l:;
            ;
            value_3 += 37;
            count--;
        }
        return;
    }
L9_l:;
    ;
    *(s8 *)(record + 4) = 0;
}
