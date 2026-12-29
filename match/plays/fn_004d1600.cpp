#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 get_wealth_rating();  // fn_005986b0
    s32 fn_00867b50();
    s32 calculate_asking_price(s32, s32, s32, s32, s8, s32);  // fn_004d1600
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 fn_005431e0(s32, s32);
    s32 fn_006e86d0(s32, s32, s32, s32, s32);
}
// number 0x00800000

s32 T::calculate_asking_price(s32 club, s32 buying_club, s32 person, s32 other_club, s8 flag_a, s32 flag_b)
{
    u8 out_info[60];
    Club *club_2;
    StaffContracts *contract;
    s32 price;
    double number;
    s32 value;
    double number_2;
    s32 value_2;
    double number_3;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s16 value_6;
    double number_4;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 manager_rating;
    s32 value_10;
    s32 value_11;
    double number_5;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s32 value_16;
    s16 value_17;
    s16 value_18;
    s16 value_19;
    s32 value_20;
    double number_6;
    s32 player_value;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    Finance *club_finances;
    s32 value_21;
    double number_13;
    s32 value_22;
    double number_14;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    double number_15;
    s32 value_26;
    s32 value_27;
    double number_16;
    double number_17;
    double number_18;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    double number_19;
    s32 value_31;
    double number_20;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    s32 value_32;
    double number_26;
    double number_27;
    double number_28;
    s32 value_33;
    double number_29;
    double number_30;
    double number_31;
    s32 value_34;
    double number_32;
    double number_33;
    double number_34;
    double number_35;
    double number_36;
    double number_37;
    double number_38;
    double number_39;
    double number_40;
    double number_41;
    double number_42;
    double number_43;
    double number_44;
    s32 value_35;
    double number_45;
    s32 value_36;
    double number_46;
    double number_47;
    double number_48;
    s32 value_37;
    double number_49;
    double number_50;
    double number_51;
    double number_52;
    double number_53;
    double number_54;
    s32 value_38;
    double number_55;
    double number_56;
    double number_57;
    double number_58;
    double number_59;
    double number_60;
    double number_61;
    double number_62;
    double number_63;
    double number_64;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    double number_65;
    double number_66;
    double number_67;
    Nation *nation;
    u32 value_48;
    s8 value_49;
    s32 value_50;
    s32 value_51;
    s8 value_52;
    s32 shortlist_slot;
    Person *person_2;
    s8 value_53;
    s8 value_54;
    Player *player;
    s8 value_55;
    s8 value_56;
    s16 value_57;
    s8 value_58;
    Person *acting_manager;
    s8 value_59;
    s8 value_60;
    Player *player_2;
    s8 value_61;
    s32 value_62;
    Competition *competition;
    s8 value_63;
    s8 value_64;
    s8 value_65;
    s8 value_66;
    Player *player_3;
    s8 value_67;
    s32 value_68;
    Competition *competition_2;
    s8 value_69;
    s8 value_70;
    s32 value_71;
    s8 value_72;
    Club *has_first_contract_flag_2;
    s16 value_73;
    Nation *nation_2;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s8 value_77;
    Club *club_3;
    double number_68;
    double number_69;
    double number_70;
    double number_71;
    char *person_contract_index_2;
    s32 value_78;
    double number_72;
    s32 value_79;
    s32 value_80;
    double number_73;
    double number_74;
    double number_75;
    double number_76;
    double number_77;
    s16 value_81;
    double number_78;
    double number_79;
    double number_80;
    double number_81;
    s8 value_82;
    double number_82;
    s32 value_83;
    s16 value_84;
    u8 value_85;
    Stadium *stadium;
    Stadium *stadium_2;
    Competition *competition_3;
    Stadium *stadium_3;
    Stadium *stadium_4;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s16 value_91;
    double number_83;
    s32 value_92;
    u32 value_93;
    u8 value_94;
    s8 value_95;
    Club *is_managed_by_human_2;
    Person *acting_manager_2;
    u32 value_96;
    double number_84;
    double number_85;
    double number_86;
    double state_of_development;
    Nation *nation_3;
    double number_87;
    double state_of_development_2;
    Nation *nation_4;
    Competition *competition_4;
    s32 value_97;
    s32 value_98;
    *(s32 *)&out_info[12] = 0;
    *(s32 *)&out_info[16] = 0x3ff00000;
    *(s32 *)&out_info[52] = 0;
    *(s32 *)&out_info[56] = 0x3ff00000;
    *(s32 *)&out_info[4] = 0;
    *(s32 *)&out_info[8] = 0x3ff00000;
    *(s32 *)&out_info[20] = 0;
    *(s32 *)&out_info[24] = 0x3ff00000;
    if (club != 0) {
        contract = (StaffContracts *)this->find_contract_with_club(person, club);
        if (contract != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && contract->field_49 == 0) {
            if (is_managed_by_human((Club *)club, 1, 1, 0, 0) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(get_acting_manager((Club *)club)) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_match_option(0, get_acting_manager((Club *)club)) != 0 && (s8)(contract->flags & 4) == 0) {
                return *(s32 *)(person + 82);
            }
            competition_4 = ((Club *)club)->division;
            if (competition_4 != 0) {
                nation_4 = ((Club *)club)->nation;
                if (nation_4 != 0) {
                    state_of_development_2 = (double)nation_4->state_of_development;
                    if (state_of_development_2 < 1.0 || state_of_development_2 > 3.0) {
                        state_of_development_2 = 3.0;
                    }
                    value_98 = ((Club *)club)->professional_status;
                    number_87 = (state_of_development_2 + 1.0) * 0.5;
                    switch (value_98) {
                    case 3:
                        number_87 = number_87 * 7.5;
                        break;
                    case 2:
                        number_87 = number_87 * 4.0;
                        break;
                    }
                    number_86 = (double)(competition_4->reputation * competition_4->reputation * 25 + ((Club *)club)->reputation) / (number_87 * 1000.0);
                    goto L29_l;
                }
            } else {
                nation_3 = ((Club *)club)->nation;
                if (nation_3 != 0) {
                    state_of_development = (double)nation_3->state_of_development;
                    if (state_of_development < 1.0 || state_of_development > 3.0) {
                        state_of_development = 3.0;
                    }
                    value_97 = ((Club *)club)->professional_status;
                    switch (value_97) {
                    case 3:
                        state_of_development = state_of_development * 7.5;
                        break;
                    case 2:
                        state_of_development += state_of_development;
                        break;
                    }
                    number_86 = (double)(nation_3->league_standard * nation_3->league_standard * 25 + ((Club *)club)->reputation) / (state_of_development * 1000.0);
                    goto L29_l;
                }
            }
            number_86 = 1.0;
        L29_l:;
            ;
            number_85 = 20.0 - number_86;
            number_84 = 1.0 - ((number_85 * number_85) * 0.2) * 0.016666666666666666;
            *(double *)&out_info[36] = number_84;
            if (number_84 < 0.1) {
                *(s32 *)&out_info[36] = -0x66666666;
                *(s32 *)&out_info[40] = 0x3fb99999;
            } else if (number_84 > 1.1) {
                *(s32 *)&out_info[36] = -0x66666666;
                *(s32 *)&out_info[40] = 0x3ff19999;
            }
            value_12 = *(s8 *)(person + 24);
            if (value_12 > 28) {
                *(double *)&out_info[52] = pow(1.0 - (double)(value_12 - 28) * 0.1, 2.0);
            }
            value_58 = contract->happiness;
            value_57 = value_58;
            value_96 = (s8)((Bits4_4 *)&contract->squad_status)->field - 1;
            switch ((s32)value_96) {
            case 0:
                value_91 = -value_58 + 75 >= 0 ? -value_58 + 75 : 0;
                goto L44_l;
            case 3:
                value_91 = -value_58 + 25 >= 0 ? -value_58 + 25 : 0;
                goto L44_l;
            case 1:
            case 4:
                value_91 = -value_58 + 50 >= 0 ? -value_58 + 50 : 0;
                goto L44_l;
            case 2:
                value_91 = -value_58 + 40 >= 0 ? -value_58 + 40 : 0;
                goto L44_l;
            case 5:
                value_91 = -value_58 >= 0 ? -value_58 : 0;
                goto L44_l;
            case 6:
                value_57 = -100;
                break;
            }
            value_91 = 0;
        L44_l:;
            ;
            if (((Awol *)(T *)g_00ad9c6c)->is_person_awol((Person *)person, 1) != 0) {
                if (get_acting_manager((Club *)club) == 0) {
                    value_91 = 0;
                    value_57 = -100;
                    flag_a = 0;
                } else {
                    if (get_acting_manager((Club *)club)->non_player != 0) {
                        acting_manager_2 = get_acting_manager((Club *)club);
                        if (value_57 < -(acting_manager_2->non_player->discipline * 5)) {
                            value_91 = 0;
                            flag_a = 0;
                            goto L53_l;
                        }
                        acting_manager = get_acting_manager((Club *)club);
                        value_57 = -(acting_manager->non_player->discipline * 5);
                    }
                    value_91 = 0;
                    flag_a = 0;
                }
            }
        L53_l:;
            ;
            value_82 = contract->mood;
            if (value_82 > 0) {
                number_81 = (double)value_82 * 0.0033333333333333335;
            } else {
                number_81 = (double)value_82 * 0.007462686567164179;
            }
            number_80 = number_81 + 1.0;
            if (contract->field_45 == 0) {
                number_79 = number_80 * 1.2;
            } else {
                number_79 = number_80 * 0.8333333333333334;
            }
            number_78 = number_79;
            manager_rating = here::fn_006e86d0((s32)((Club *)club)->manager, person, club, 1, ((Player *)*(s32 *)(person + 97))->current_reputation / 2 + (u16)(((Player *)*(s32 *)(person + 97))->potential_ability * 25));
            player_value = this->calculate_player_value(person, club, 0, manager_rating, 0);
            if (player_value != 0) {
                if (flag_a != 0) {
                    is_managed_by_human_2 = (Club *)is_managed_by_human((Club *)club, 0, 1, 0, 0);
                    if (is_managed_by_human_2 == 0 && has_contract_status_flags((Person *)person, is_managed_by_human_2) == 0) {
                        value_94 = contract->squad_status;
                        value_95 = value_94 & 240;
                        if (value_95 != 112 && value_95 != -128) {
                            value_93 = (s8)(value_94 >> 4) - 1;
                            switch ((s32)value_93) {
                            case 1:
                                number_83 = 6.0;
                                break;
                            case 3:
                            case 4:
                                number_83 = 3.5;
                                break;
                            case 2:
                                number_83 = 5.5;
                                break;
                            case 0:
                            default:
                                number_83 = 7.5;
                                break;
                            }
                            value_92 = (u16)game_year * 365 + *(s16 *)&game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                            if (value_92 >= 0) {
                                if (value_92 > 365) {
                                    value_92 = 365;
                                    goto L76_l;
                                }
                                if (value_92 > 121) {
                                    goto L76_l;
                                }
                            }
                            value_92 = 121;
                        L76_l:;
                            ;
                            *(double *)&out_info[12] = number_83 - (double)value_92 / (365.0 / (number_83 - 1.0));
                            if (other_club != 0 && *(double *)&out_info[12] > 2.0) {
                                *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 1;
                            }
                        }
                    }
                }
                value_90 = value_91 / 2 + value_57;
                *(double *)&out_info[28] = (double)value_90 * 0.01167 + 1.4165;
                if (value_57 >= 50 && is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0) {
                    *(double *)&out_info[28] = ((double)(value_90 * value_90 / 50) * 0.006 + 0.7) * *(double *)&out_info[28];
                }
                if (other_club != 0) {
                    if (value_57 > 60) {
                        *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 2;
                    } else if (value_57 > 20) {
                        *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 4;
                    }
                }
                club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
                if (club_finances == 0) {
                    number_12 = 0.0;
                } else {
                    number_12 = (double)*(s64 *)club_finances;
                }
                number_11 = number_12;
                value_80 = ((Club *)club)->reputation / 500;
                value_79 = (u32)g_009a7f48 + value_80 * 8;
                if (number_11 < ((double *)g_009a7f48)[value_80]) {
                    number_74 = (number_11 - *(double *)value_79) / *(double *)value_79;
                    number_73 = number_11 * 1.25e-06;
                    if (number_73 < 0.0) {
                        number_72 = (number_74 + 0.0) / (0.0 + 1.0);
                    } else {
                        if (number_73 > 10.0) {
                            number_73 = 10.0;
                        }
                        number_72 = (number_74 + number_73) / (number_73 + 1.0);
                    }
                } else {
                    number_72 = number_11 / *(double *)value_79;
                }
                person_contract_index_2 = person_contract_index;
                value_78 = *(s32 *)person * 79;
                *(double *)&out_info[44] = (double)value_57;
                number_71 = (number_72 + (double)((u8)(*(s8 *)(value_78 + (s32)person_contract_index_2 + 11) & 15) * (u8)(*(s8 *)(value_78 + (s32)person_contract_index_2 + 11) & 15)) * 0.05) + *(double *)&out_info[44] * 0.002;
                if (number_71 > 1.0) {
                    number_70 = number_71 * 0.25 + 0.75;
                } else {
                    number_70 = number_71 * 0.2125 + 0.7875;
                }
                number_69 = number_70;
                number_75 = *(double *)&out_info[44] * 0.0025 + 0.5;
                if (number_75 > number_69) {
                    number_69 = number_75;
                } else if (2.5 < number_69) {
                    number_69 = 2.5;
                }
                if (buying_club != 0) {
                    value_81 = value_57;
                    if (value_57 > 20) {
                        value_81 = value_57;
                        if (contract->field_45 == 0) {
                            value_81 = (s32)(*(double *)&out_info[44] * 1.5);
                        }
                    }
                    value_89 = ((Club *)buying_club)->id;
                    value_88 = GLASGOW_CELTIC;
                    value_86 = GLASGOW_RANGERS;
                    if (value_89 == value_88 || value_89 == value_86) {
                        value_87 = ((Club *)club)->id;
                        if (value_87 == value_88 || value_87 == value_86) {
                            number_77 = (double)value_81 * 0.04 + 2.3;
                            *(double *)&out_info[4] = number_77;
                            if (number_77 < 2.3) {
                                number_77 = 2.3;
                                *(double *)&out_info[4] = 2.3;
                            }
                            if (other_club != 0 && number_77 >= 1.3) {
                                *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 8;
                            }
                            goto L151_l;
                        }
                    }
                    if (get_table_clash_type((Club *)buying_club, (Club *)club) != 0) {
                        stadium_4 = ((Club *)buying_club)->stadium;
                        if (stadium_4 != 0) {
                            stadium_3 = ((Club *)club)->stadium;
                            if (stadium_3 != 0 && stadium_4->city == stadium_3->city) {
                                number_77 = (double)value_81 * 0.03333333333333333 + 2.0;
                                *(double *)&out_info[4] = number_77;
                                if (number_77 < 2.0) {
                                    number_77 = 2.0;
                                    goto L120_l;
                                }
                                goto L121_l;
                            }
                        }
                        number_77 = (double)value_81 * 0.02 + 1.6;
                        *(double *)&out_info[4] = number_77;
                        if (number_77 < 1.3) {
                            number_77 = 1.3;
                        } else {
                            goto L121_l;
                        }
                    L120_l:;
                        ;
                        *(double *)&out_info[4] = number_77;
                    L121_l:;
                        ;
                        if (other_club != 0 && number_77 >= 1.3) {
                            *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 8;
                        }
                        goto L151_l;
                    }
                    if (buying_club != (s32)((Club *)club)->rivals[0] && buying_club != (s32)((Club *)club)->rivals[1] && buying_club != (s32)((Club *)club)->rivals[2]) {
                        competition_3 = ((Club *)buying_club)->division;
                        if (competition_3 != 0 && competition_3->id != A_LOWER_DIVISION && competition_3 == ((Club *)club)->division) {
                            number_77 = (double)value_81 * 0.005 + 1.0;
                            *(double *)&out_info[4] = number_77;
                            if (number_77 < 1.0) {
                                number_77 = 1.0;
                                *(double *)&out_info[4] = 1.0;
                            }
                            if (other_club != 0 && number_77 > 1.3) {
                                *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 16;
                            }
                            goto L151_l;
                        }
                    } else {
                        stadium_2 = ((Club *)buying_club)->stadium;
                        if (stadium_2 != 0) {
                            stadium = ((Club *)club)->stadium;
                            if (stadium != 0 && stadium_2->city == stadium->city) {
                                number_77 = (double)value_81 * 0.02 + 1.6;
                                *(double *)&out_info[4] = number_77;
                                if (number_77 < 1.3) {
                                    goto L141_l;
                                }
                                goto L142_l;
                            }
                        }
                        number_77 = (double)value_81 * 0.01 + 1.3;
                        *(double *)&out_info[4] = number_77;
                        if (number_77 >= 1.3) {
                            goto L142_l;
                        }
                    L141_l:;
                        ;
                        number_77 = 1.3;
                        *(double *)&out_info[4] = 1.3;
                    L142_l:;
                        ;
                        if (other_club != 0 && number_77 >= 1.3) {
                            *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 8;
                        }
                        goto L151_l;
                    }
                }
                number_77 = *(double *)&out_info[4];
            L151_l:;
                ;
                value_83 = (s16)(((Club *)club)->reputation / 50 + 1);
                value_84 = value_83 * 17 / 20;
                if (other_club != 0 && (s8)(contract->squad_status & 240) == 80) {
                    *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 32;
                } else if ((s16)manager_rating > value_84 && *(s8 *)(person + 24) < 25) {
                    value_85 = contract->squad_status;
                    if ((s8)(value_85 >> 4) < 7) {
                        if (other_club != 0 && (s8)(value_85 & 240) == 96) {
                            *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 32;
                        } else {
                            number_82 = (double)(s16)(s32)((double)((s16)manager_rating - value_84) * ((double)value_83 * 0.005)) * 0.04 + 1.0;
                            *(double *)&out_info[20] = number_82;
                            if (number_82 < 1.0) {
                                number_82 = 1.0;
                                *(double *)&out_info[20] = 1.0;
                            }
                            if ((s8)(value_85 & 240) == 64) {
                                *(double *)&out_info[28] = *(double *)&out_info[28] * number_82;
                            }
                            if (other_club != 0) {
                                if (number_82 > 1.6) {
                                    *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 32;
                                }
                            }
                        }
                    }
                }
                number_76 = (number_77 * number_77) * *(double *)&out_info[12];
                if (number_76 < 4.25) {
                    number_76 = 4.25;
                } else if (number_76 > 10.0) {
                    number_76 = 10.0;
                }
                *(double *)&out_info[28] = ((((number_69 * *(double *)&out_info[28]) * number_78) * *(double *)&out_info[20]) * *(double *)&out_info[4]) * *(double *)&out_info[12];
                if (number_76 < *(double *)&out_info[28]) {
                    *(double *)&out_info[28] = number_76;
                } else {
                    *(s32 *)&out_info[28] = *(s32 *)&out_info[28];
                    *(s32 *)&out_info[32] = *(s32 *)&out_info[32];
                }
                number_68 = number_69 * 6.0;
                if (number_68 < *(double *)&out_info[28]) {
                    *(double *)&out_info[28] = number_68;
                }
                value_30 = ((Club *)club)->reputation;
                value_29 = (s16)(s32)(((double)((Player *)*(s32 *)(person + 97))->current_reputation + (double)((Player *)*(s32 *)(person + 97))->home_reputation) * 0.3 + (double)((Player *)*(s32 *)(person + 97))->world_reputation * 0.4);
                value_28 = value_30 * 225 + value_29 * 225 - 0xdbba0;
                if (value_28 < 0x249f0) {
                    value_28 = 0x249f0;
                } else if (value_28 > 0x1e8480) {
                    value_28 = 0x1e8480;
                }
                number_24 = *(double *)&out_info[44] * 0.5 + 50.0;
                number_23 = (((((double)value_29 - ((double)value_30 * 1.2 - 2000.0)) * ((double)value_29 * 5e-08) + 1.0) * number_24 + 100.0) - number_24) * 0.01;
                if (number_23 > 1.0) {
                    number_23 = pow(number_23, 5.0);
                }
                if (1.0 > number_23) {
                    number_23 = 1.0;
                } else if (3.0 < number_23) {
                    number_23 = 3.0;
                }
                number_18 = *(double *)&out_info[28];
                number_20 = (double)player_value;
                *(double *)&out_info[20] = number_20;
                value_31 = (s32)(number_20 * *(double *)&out_info[28] - number_20);
                number_19 = (double)value_31;
                if (value_31 < 0) {
                    number_22 = *(double *)&out_info[20] * -0.4;
                    if (number_19 <= number_22) {
                        number_19 = number_22;
                    }
                    value_27 = (s32)number_19;
                    if (value_27 < -0x2dc6c0) {
                        value_27 = -0x2dc6c0;
                        goto L203_l;
                    }
                } else {
                    number_16 = number_19 * *(double *)&out_info[12];
                    number_17 = (double)(s32)((double)value_28 * number_18);
                    if (number_16 >= number_17) {
                        number_16 = number_17;
                    }
                    number_21 = *(double *)&out_info[12] * *(double *)&out_info[12];
                    if (number_21 > 25.0) {
                        number_21 = 25.0;
                    }
                    value_27 = (s32)(((number_21 * *(double *)&out_info[36]) * *(double *)&out_info[52]) * (double)(s32)number_16);
                }
                if (value_27 > 0 && has_contract_status_flags((Person *)person, 0) != 0) {
                    value_27 = (s32)((double)value_27 * 0.5);
                }
                if (value_27 > 0x2faf080) {
                    value_27 = 0x2faf080;
                }
            L203_l:;
                ;
                value_25 = player_value + value_27;
                if (number_23 > 1.0) {
                    value_26 = (s32)((double)value_25 * number_23 - (double)value_25);
                    if (value_26 > 0x4c4b40) {
                        value_26 = (s32)((double)value_26 * 0.625 + 1875000.0);
                    }
                    if (value_26 > 10000000) {
                        value_26 = (s32)((double)value_26 * 0.125 + 8750000.0);
                    }
                    value_25 += (s32)((*(double *)&out_info[36] * *(double *)&out_info[52]) * (double)value_26);
                }
                if (value_25 < 1000) {
                    value_25 = 1000;
                }
                if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed((Person *)person, (Club *)club, 0) != 0) {
                    if (value_25 >= player_value) {
                        value_25 = player_value;
                    }
                } else {
                    if (has_contract_status_flags((Person *)person, 0) != 0) {
                        if (other_club != 0) {
                            *(s16 *)other_club = *(s16 *)other_club & 2048;
                        }
                        number_15 = (double)*(s32 *)(person + 82) * *(double *)&out_info[4];
                        *(double *)&out_info[20] = (double)value_25;
                        if (number_15 >= *(double *)&out_info[20]) {
                        } else {
                            goto L230_l;
                        }
                    } else {
                        club_3 = (Club *)*(s32 *)(person + 57);
                        if (club_3 != 0 && get_linked_club(club_3, (Person *)out_info, 1) != 0 && *(s32 *)out_info == 0) {
                            value_77 = contract->squad_status & 240;
                            if (value_77 != 16 && value_77 != 80 && value_77 != 32 && value_77 != 48) {
                                if (other_club != 0) {
                                    *(s16 *)other_club = *(s16 *)other_club & 2048;
                                }
                                number_15 = (double)*(s32 *)(person + 82) * *(double *)&out_info[4];
                                *(double *)&out_info[20] = (double)value_25;
                                if (number_15 < *(double *)&out_info[20]) {
                                    goto L230_l;
                                }
                            } else {
                                goto L232_l;
                            }
                        } else {
                            goto L232_l;
                        }
                    }
                    number_15 = *(double *)&out_info[20];
                L230_l:;
                    ;
                    value_25 = (s32)number_15;
                }
            L232_l:;
                ;
                if (is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0 && other_club != 0 && (s16)(*(s16 *)other_club & 2048) != 0 && ((Club *)club)->reputation > 0x109a && *(s8 *)(person + 24) > 18 && (s8)(contract->squad_status & 240) != 112 && ((T *)club_finances)->get_wealth_rating() != -1 && ((T *)club_finances)->get_wealth_rating() != -2 && value_25 < ((Club *)club)->reputation * 100 + 0x2625a0) {
                    value_25 = ((Club *)*(s32 *)(person + 57))->reputation * 100 + 0x2625a0;
                }
                value_24 = player_value + 0x4c4b40;
                value_23 = player_value * 3;
                value_76 = value_23;
                if (value_23 <= value_24) {
                    value_76 = value_24;
                }
                number_14 = (double)value_25;
                if (number_14 >= ((double)value_76 * *(double *)&out_info[4]) * *(double *)&out_info[12]) {
                    if (value_23 <= value_24) {
                        value_23 = value_24;
                    }
                    number_14 = ((double)value_23 * *(double *)&out_info[4]) * *(double *)&out_info[12];
                }
                price = (s32)number_14;
                if (price > player_value) {
                    value_75 = contract->field_45;
                    if ((s8)(value_75 & 107) != 0 || (value_75 & 256) != 0) {
                        value_22 = contract->expiry_year * 365 + contract->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date;
                        if (value_22 >= 365) {
                            value_32 = player_value;
                        } else {
                            value_32 = (s32)((double)player_value * ((double)value_22 * 0.0027397260273972603));
                        }
                        number_13 = (double)value_22 * 0.0027 - 0.485;
                        if (number_13 < 0.0) {
                            number_13 = 0.0;
                        } else if (number_13 > 1.0) {
                            number_13 = 1.0;
                        }
                        number_25 = (double)value_32;
                        value_21 = (s32)((1.0 - number_13) * number_25 + (double)price * number_13);
                        number_10 = number_11 * *(double *)&out_info[4];
                        number_9 = number_10 + number_10;
                        if (number_9 < 1.0) {
                            number_9 = 1.0;
                        }
                        number_8 = (double)(value_32 + value_21) / number_9;
                        if (number_8 < 1.0) {
                            number_8 = 1.0;
                        } else if (number_8 > 3.0) {
                            number_8 = 3.0;
                        }
                        number_7 = 1.375 - number_8 * 0.375;
                        price = (s32)((1.0 - number_7) * number_25 + (double)value_21 * number_7);
                    }
                }
                shortlist_slot = (s32)((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot((Club *)club, (Person *)person, 0, 1);
                value_73 = ((Club *)club)->reputation;
                if (value_73 > 4000) {
                    nation_2 = ((Club *)club)->nation;
                    if (nation_2 != 0) {
                        value_74 = nation_2->id;
                        if ((value_74 == ENGLAND || value_74 == ITALY || value_74 == SPAIN || value_74 == FRANCE || value_74 == GERMANY || value_74 == SCOTLAND || value_74 == UNITED_STATES || value_74 == JAPAN || value_74 == HOLLAND || value_74 == PORTUGAL) && (nation_2->league_standard > 12 || value_73 >= 0x1b58) && club_finances != 0 && ((T *)club_finances)->get_wealth_rating() != -1 && ((T *)club_finances)->get_wealth_rating() != -2) {
                            has_first_contract_flag_2 = (Club *)has_first_contract_flag((Person *)person, 0);
                            if (has_first_contract_flag_2 == 0 && has_contract_status_flags_2((Person *)person, has_first_contract_flag_2) == 0) {
                                if ((shortlist_slot == 0 || *(s32 *)(shortlist_slot + 15) != *(s32 *)person) && (*(s8 *)(person + 109) != 2 || ((Club *)club)->euro_flag <= -1)) {
                                    if (shortlist_slot != 0) {
                                        if (*(s32 *)(shortlist_slot + 15) == -1) {
                                            if (value_12 < 22) {
                                                value_64 = contract->squad_status & 240;
                                                if (value_64 != 112 && value_64 != 96) {
                                                    value_33 = (s16)manager_rating;
                                                    if (value_33 * 50 > ((Club *)club)->reputation) {
                                                        number_28 = ((double)value_33 / (double)(-(contract->mood / 4) + 125)) * (double)price;
                                                        *(double *)&out_info[44] = (double)(price - abs(value_12 - 20) * 0x145855 + 0x4c4b40);
                                                        if (number_28 >= *(double *)&out_info[44]) {
                                                            number_28 = *(double *)&out_info[44];
                                                        }
                                                        price = (s32)number_28;
                                                    }
                                                }
                                            }
                                            if (((Club *)club)->reputation <= 0x1a5e) {
                                                competition = ((Club *)club)->division;
                                                if (competition == 0 || competition->reputation <= 15) {
                                                    if (contract->field_45 != 0 && contract->mood <= 0) {
                                                        goto L514_l;
                                                    }
                                                    value_63 = contract->squad_status & 240;
                                                    if (value_63 == 16) {
                                                        number_43 = (double)(price + 0x3d090);
                                                        *(double *)&out_info[4] = (double)price * 1.25;
                                                        if (number_43 >= *(double *)&out_info[4]) {
                                                            number_43 = *(double *)&out_info[4];
                                                        }
                                                        price = (s32)number_43;
                                                        if (buying_club != 0 && competition == ((Club *)buying_club)->division) {
                                                            number_42 = (double)(price + 0xc350);
                                                            *(double *)&out_info[12] = (double)price * 1.05;
                                                            if (number_42 >= *(double *)&out_info[12]) {
                                                                number_42 = *(double *)&out_info[12];
                                                            }
                                                            value_20 = (s32)number_42;
                                                            goto L512_l;
                                                        }
                                                        goto L514_l;
                                                    }
                                                    if (value_63 != 32 && contract->happiness <= -*(s8 *)(person + 89) + 40) {
                                                        goto L514_l;
                                                    }
                                                    number_41 = (double)(price + 0x186a0);
                                                    *(double *)&out_info[4] = (double)price * 1.1;
                                                    if (number_41 >= *(double *)&out_info[4]) {
                                                        number_41 = *(double *)&out_info[4];
                                                    }
                                                    price = (s32)number_41;
                                                    if (buying_club != 0 && competition == ((Club *)buying_club)->division) {
                                                        number_40 = (double)(price + 0x61a8);
                                                        *(double *)&out_info[12] = (double)price * 1.025;
                                                        if (number_40 >= *(double *)&out_info[12]) {
                                                            number_40 = *(double *)&out_info[12];
                                                        }
                                                        value_20 = (s32)number_40;
                                                        goto L512_l;
                                                    }
                                                    goto L514_l;
                                                }
                                            }
                                            value_62 = contract->field_45;
                                            if (value_62 != 0 && contract->mood <= 0) {
                                                if ((value_62 & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > 425) {
                                                    value_61 = contract->squad_status & 240;
                                                    if (value_61 == 16) {
                                                        number_39 = (double)(price + 0x7a120);
                                                        *(double *)&out_info[4] = (double)price * 1.25;
                                                        if (number_39 >= *(double *)&out_info[4]) {
                                                            number_39 = *(double *)&out_info[4];
                                                        }
                                                        price = (s32)number_39;
                                                        if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                            number_38 = (double)(price + 0x3d090);
                                                            *(double *)&out_info[4] = (double)price * 1.1;
                                                            if (number_38 >= *(double *)&out_info[4]) {
                                                                number_38 = *(double *)&out_info[4];
                                                            }
                                                            value_20 = (s32)number_38;
                                                            goto L512_l;
                                                        }
                                                    } else {
                                                        if (value_61 == 32) {
                                                            number_37 = (double)(price + 0xf4240);
                                                            *(double *)&out_info[44] = (double)price * 1.2;
                                                            if (number_37 >= *(double *)&out_info[44]) {
                                                                number_37 = *(double *)&out_info[44];
                                                            }
                                                            price = (s32)number_37;
                                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                                number_36 = (double)(price + 0x30d40);
                                                                *(double *)&out_info[12] = (double)price * 1.05;
                                                                if (number_36 >= *(double *)&out_info[12]) {
                                                                    number_36 = *(double *)&out_info[12];
                                                                }
                                                                value_20 = (s32)number_36;
                                                                goto L512_l;
                                                            }
                                                        } else if (value_61 == 48) {
                                                            number_35 = (double)(price + 0xb71b0);
                                                            *(double *)&out_info[12] = (double)price * 1.15;
                                                            if (number_35 >= *(double *)&out_info[12]) {
                                                                number_35 = *(double *)&out_info[12];
                                                            }
                                                            price = (s32)number_35;
                                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                                number_34 = (double)(price + 0x249f0);
                                                                *(double *)&out_info[12] = (double)price * 1.02;
                                                                if (number_34 >= *(double *)&out_info[12]) {
                                                                    number_34 = *(double *)&out_info[12];
                                                                }
                                                                value_20 = (s32)number_34;
                                                                goto L512_l;
                                                            }
                                                        }
                                                    }
                                                } else if (((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > 225 && (s8)(contract->squad_status & 240) != 112) {
                                                    value_60 = *(s8 *)(person + 89);
                                                    if (*(s8 *)(person + 91) + value_60 > 10) {
                                                        player_2 = (Player *)*(s32 *)(person + 97);
                                                        if (player_2 != 0 && player_2->current_reputation > 0x1482 && contract->happiness > (s8)(10 - value_60) && value_12 > 22 && value_12 < 31) {
                                                            number_33 = (double)(price + 0xb71b0);
                                                            *(double *)&out_info[12] = (double)price * 1.15;
                                                            if (number_33 >= *(double *)&out_info[12]) {
                                                                number_33 = *(double *)&out_info[12];
                                                            }
                                                            price = (s32)number_33;
                                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                                number_32 = (double)(price + 0x249f0);
                                                                *(double *)&out_info[12] = (double)price * 1.02;
                                                                if (number_32 >= *(double *)&out_info[12]) {
                                                                    number_32 = *(double *)&out_info[12];
                                                                }
                                                                value_20 = (s32)number_32;
                                                                goto L512_l;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                value_59 = contract->squad_status & 240;
                                                if (value_59 == 16) {
                                                    value_34 = price + 0x1e8480;
                                                    price = price * 2;
                                                    if (value_34 < price) {
                                                        price = value_34;
                                                    }
                                                    if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                        number_31 = (double)(price + 0x186a0);
                                                        *(double *)&out_info[4] = (double)price * 1.1;
                                                        if (number_31 >= *(double *)&out_info[4]) {
                                                            number_31 = *(double *)&out_info[4];
                                                        }
                                                        value_20 = (s32)number_31;
                                                        goto L512_l;
                                                    }
                                                } else {
                                                    if (value_59 == 32) {
                                                        number_30 = (double)(price + 0x16e360);
                                                        *(double *)&out_info[12] = (double)price * 1.5;
                                                        if (number_30 >= *(double *)&out_info[12]) {
                                                            number_30 = *(double *)&out_info[12];
                                                        }
                                                        price = (s32)number_30;
                                                        if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                            number_29 = (double)(price + 0x124f8);
                                                            *(double *)&out_info[44] = (double)price * 1.075;
                                                            if (number_29 >= *(double *)&out_info[44]) {
                                                                number_29 = *(double *)&out_info[44];
                                                            }
                                                            value_20 = (s32)number_29;
                                                            goto L512_l;
                                                        }
                                                    } else {
                                                        if (value_59 == 48) {
                                                            number_27 = (double)(price + 0xf4240);
                                                            *(double *)&out_info[12] = (double)price * 1.5;
                                                            if (number_27 >= *(double *)&out_info[12]) {
                                                                number_27 = *(double *)&out_info[12];
                                                            }
                                                            price = (s32)number_27;
                                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                                number_26 = (double)(price + 0x4e20);
                                                                *(double *)&out_info[12] = (double)price * 1.02;
                                                                if (number_26 >= *(double *)&out_info[12]) {
                                                                    number_26 = *(double *)&out_info[12];
                                                                }
                                                                value_20 = (s32)number_26;
                                                                goto L512_l;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        goto L514_l;
                                    }
                                    goto L508_l;
                                }
                                if (value_12 < 25) {
                                    value_72 = contract->squad_status & 240;
                                    if (value_72 != 112 && value_72 != 96) {
                                        value_36 = (s16)manager_rating;
                                        if (value_36 * 50 > ((Club *)club)->reputation) {
                                            number_45 = ((double)value_36 / (double)(-(contract->mood / 4) + 125)) * (double)price;
                                            *(double *)&out_info[44] = (double)(price - abs(value_12 - 20) * 0x145855 + 0x4c4b40);
                                            if (number_45 >= *(double *)&out_info[44]) {
                                                number_45 = *(double *)&out_info[44];
                                            }
                                            price = (s32)number_45;
                                        }
                                    }
                                }
                                if (((Club *)club)->reputation <= 0x1a5e) {
                                    competition_2 = ((Club *)club)->division;
                                    if (competition_2 == 0 || competition_2->reputation <= 15) {
                                        value_71 = contract->field_45;
                                        if (value_71 != 0 && contract->mood <= 0) {
                                            if ((value_71 & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > 425) {
                                                value_70 = contract->squad_status & 240;
                                                if (value_70 == 16) {
                                                    number_64 = (double)(price + 0x5b8d8);
                                                    *(double *)&out_info[4] = (double)price * 1.25;
                                                    if (number_64 >= *(double *)&out_info[4]) {
                                                        number_64 = *(double *)&out_info[4];
                                                    }
                                                    price = (s32)number_64;
                                                    if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                        number_63 = (double)(price + 0xc350);
                                                        *(double *)&out_info[12] = (double)price * 1.05;
                                                        if (number_63 >= *(double *)&out_info[12]) {
                                                            number_63 = *(double *)&out_info[12];
                                                        }
                                                        value_20 = (s32)number_63;
                                                        goto L512_l;
                                                    }
                                                } else {
                                                    if (value_70 == 32) {
                                                        number_62 = (double)(price + 0x30d40);
                                                        *(double *)&out_info[44] = (double)price * 1.2;
                                                        if (number_62 >= *(double *)&out_info[44]) {
                                                            number_62 = *(double *)&out_info[44];
                                                        }
                                                        price = (s32)number_62;
                                                        if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                            number_61 = (double)(price + 0x927c);
                                                            *(double *)&out_info[12] = (double)price * 1.025;
                                                            if (number_61 >= *(double *)&out_info[12]) {
                                                                number_61 = *(double *)&out_info[12];
                                                            }
                                                            value_20 = (s32)number_61;
                                                            goto L512_l;
                                                        }
                                                    }
                                                }
                                            }
                                            goto L514_l;
                                        }
                                        value_69 = contract->squad_status & 240;
                                        if (value_69 == 16) {
                                            number_60 = (double)(price + 0xb71b0);
                                            *(double *)&out_info[12] = (double)price * 1.75;
                                            if (number_60 >= *(double *)&out_info[12]) {
                                                number_60 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_60;
                                            if (buying_club != 0 && competition_2 == ((Club *)buying_club)->division) {
                                                number_59 = (double)(price + 0x186a0);
                                                *(double *)&out_info[4] = (double)price * 1.1;
                                                if (number_59 >= *(double *)&out_info[4]) {
                                                    number_59 = *(double *)&out_info[4];
                                                }
                                                value_20 = (s32)number_59;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (value_69 == 32) {
                                            number_58 = (double)(price + 0x61a80);
                                            *(double *)&out_info[44] = (double)price * 1.4;
                                            if (number_58 >= *(double *)&out_info[44]) {
                                                number_58 = *(double *)&out_info[44];
                                            }
                                            price = (s32)number_58;
                                            if (buying_club != 0 && competition_2 == ((Club *)buying_club)->division) {
                                                number_57 = (double)(price + 0x124f8);
                                                *(double *)&out_info[44] = (double)price * 1.075;
                                                if (number_57 >= *(double *)&out_info[44]) {
                                                    number_57 = *(double *)&out_info[44];
                                                }
                                                value_20 = (s32)number_57;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (value_69 == 48) {
                                            number_56 = (double)(price + 0x249f0);
                                            *(double *)&out_info[12] = (double)price * 1.15;
                                            if (number_56 >= *(double *)&out_info[12]) {
                                                number_56 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_56;
                                            if (buying_club != 0 && competition_2 == ((Club *)buying_club)->division) {
                                                number_55 = (double)(price + 0x61a8);
                                                *(double *)&out_info[12] = (double)price * 1.025;
                                                if (number_55 >= *(double *)&out_info[12]) {
                                                    number_55 = *(double *)&out_info[12];
                                                }
                                                value_20 = (s32)number_55;
                                                goto L512_l;
                                            }
                                        }
                                        goto L514_l;
                                    }
                                }
                                value_68 = contract->field_45;
                                if (value_68 != 0 && contract->mood <= -50) {
                                    if ((value_68 & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > 425) {
                                        value_67 = contract->squad_status & 240;
                                        if (value_67 == 16) {
                                            value_38 = price + 0x2625a0;
                                            price = price * 2;
                                            if (value_38 < price) {
                                                price = value_38;
                                            }
                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                value_20 = price + 0xf4240;
                                                price = price * 2;
                                                if (value_20 >= price) {
                                                    goto L513_l;
                                                }
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (value_67 == 32) {
                                            number_54 = (double)(price + 0x16e360);
                                            *(double *)&out_info[12] = (double)price * 1.5;
                                            if (number_54 >= *(double *)&out_info[12]) {
                                                number_54 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_54;
                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                number_53 = (double)(price + 0xb71b0);
                                                *(double *)&out_info[12] = (double)price * 1.75;
                                                if (number_53 >= *(double *)&out_info[12]) {
                                                    number_53 = *(double *)&out_info[12];
                                                }
                                                value_20 = (s32)number_53;
                                                goto L512_l;
                                            }
                                            goto L514_l;
                                        }
                                        if (value_67 == 48) {
                                            number_52 = (double)(price + 0xf4240);
                                            *(double *)&out_info[4] = (double)price * 1.25;
                                            if (number_52 >= *(double *)&out_info[4]) {
                                                number_52 = *(double *)&out_info[4];
                                            }
                                            price = (s32)number_52;
                                            if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                                number_51 = (double)(price + 0x61a80);
                                                *(double *)&out_info[4] = (double)price * 1.25;
                                                if (number_51 >= *(double *)&out_info[4]) {
                                                    number_51 = *(double *)&out_info[4];
                                                }
                                                value_20 = (s32)number_51;
                                                goto L512_l;
                                            }
                                        }
                                        goto L514_l;
                                    }
                                    if (buying_club != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > 225 && (s8)(contract->squad_status & 240) != 112 && *(s8 *)(person + 91) > 5) {
                                        value_66 = *(s8 *)(person + 89);
                                        if (value_66 > 5) {
                                            player_3 = (Player *)*(s32 *)(person + 97);
                                            if (player_3 != 0 && player_3->current_reputation > 0x186a && contract->happiness > -value_66 && value_12 > 22 && value_12 < 31) {
                                                number_50 = (double)(price + 0xf4240);
                                                *(double *)&out_info[4] = (double)price * 1.25;
                                                if (number_50 >= *(double *)&out_info[4]) {
                                                    number_50 = *(double *)&out_info[4];
                                                }
                                                price = (s32)number_50;
                                                if (((Club *)club)->division == ((Club *)buying_club)->division && get_table_clash_type((Club *)club, (Club *)buying_club) != 0) {
                                                    number_49 = (double)(price + 0x61a80);
                                                    *(double *)&out_info[4] = (double)price * 1.25;
                                                    if (number_49 >= *(double *)&out_info[4]) {
                                                        number_49 = *(double *)&out_info[4];
                                                    }
                                                    value_20 = (s32)number_49;
                                                    goto L512_l;
                                                }
                                            }
                                        }
                                    }
                                    goto L514_l;
                                }
                                value_65 = contract->squad_status & 240;
                                if (value_65 == 16) {
                                    value_37 = price + 0x4c4b40;
                                    price = price * 5;
                                    if (value_37 < price) {
                                        price = value_37;
                                    }
                                    if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                        value_20 = price + 0xf4240;
                                        price = price * 2;
                                        if (value_20 >= price) {
                                            goto L513_l;
                                        }
                                        goto L512_l;
                                    }
                                    goto L514_l;
                                }
                                if (value_65 == 32) {
                                    number_47 = (double)(price + 0x2625a0);
                                    number_48 = (double)price * 2.5;
                                    if (number_47 >= number_48) {
                                        number_47 = number_48;
                                    }
                                    price = (s32)number_47;
                                    if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                        number_46 = (double)(price + 0xb71b0);
                                        *(double *)&out_info[12] = (double)price * 1.75;
                                        if (number_46 >= *(double *)&out_info[12]) {
                                            number_46 = *(double *)&out_info[12];
                                        }
                                        value_20 = (s32)number_46;
                                        goto L512_l;
                                    }
                                    goto L514_l;
                                }
                                if (value_65 == 48) {
                                    value_35 = price + 0x16e360;
                                    price = price * 2;
                                    if (value_35 < price) {
                                        price = value_35;
                                    }
                                    if (buying_club != 0 && ((Club *)club)->division == ((Club *)buying_club)->division) {
                                        number_44 = (double)(price + 0x61a80);
                                        *(double *)&out_info[44] = (double)price * 1.4;
                                        if (number_44 >= *(double *)&out_info[44]) {
                                            number_44 = *(double *)&out_info[44];
                                        }
                                        value_20 = (s32)number_44;
                                        goto L512_l;
                                    }
                                }
                                goto L514_l;
                            }
                        }
                    }
                }
                if (shortlist_slot != 0) {
                    goto L514_l;
                }
            L508_l:;
                ;
                if (price > player_value) {
                    if (value_57 < 60) {
                        value_20 = (s32)((double)player_value * 0.67 + (double)price * 0.33);
                    } else {
                        number_6 = 1.27 - *(double *)&out_info[44] * 0.01;
                        value_20 = (s32)((1.0 - number_6) * (double)price + (double)player_value * number_6);
                    }
                } else {
                    goto L514_l;
                }
            L512_l:;
                ;
                price = value_20;
            L513_l:;
                ;
            L514_l:;
                ;
                if (value_12 < 24 && flag_b != 0 && (s16)manager_rating > 110 && ((Club *)club)->nation != 0 && (s8)(contract->squad_status & 240) != 112) {
                    value_2 = 0;
                    player = (Player *)*(s32 *)(person + 97);
                    value_8 = manager_rating;
                    if (player->goalkeeper != 20) {
                        value_55 = player->pace + player->acceleration;
                        number_5 = 2.6 - (double)value_12 * 0.07;
                        value_54 = (s32)(((((double)player->stamina * 1.2 + (double)player->strength) * number_5 + (double)player->teamwork * 0.8) + (double)player->work_rate * 1.2) + (double)player->jumping * 0.75);
                        value_15 = (s32)((double)here::fn_005431e0(person, 11) * number_5);
                        value_14 = (u8)value_15;
                        if (value_15 >= 20) {
                            value_14 = 20;
                        }
                        value_13 = here::fn_005431e0(person, 12);
                        value_11 = (s32)(s64)((double)value_13 * number_5);
                        value_16 = (s32)((s64)((double)value_13 * number_5) >> 32);
                        if ((s8)value_11 < 20) {
                            value_10 = (u8)value_11;
                        } else {
                            value_10 = 20;
                            value_11 = 20;
                        }
                        value_56 = value_11;
                        if (value_55 == 40) {
                            if (value_54 > 85) {
                                value_8 = manager_rating + 15;
                            } else if (value_54 > 75) {
                                value_8 = manager_rating + 10;
                                value_16 = manager_rating;
                            } else if (value_54 > 65) {
                                value_8 = manager_rating + 8;
                            } else if (value_54 > 50) {
                                value_8 = manager_rating + 5;
                                value_16 = manager_rating;
                            } else {
                                value_8 = manager_rating;
                                if (value_54 > 35) {
                                    value_8 = manager_rating + 3;
                                }
                            }
                            if ((s8)value_14 > 15) {
                                value_8 += ((u16)(s8)value_14 - 13) * ((u16)(s8)value_14 - 13);
                            }
                            if ((s8)value_11 > 15) {
                                value_8 += ((u16)(s8)value_11 - 14) * ((u16)(s8)value_11 - 14);
                            }
                        } else if (value_55 > 34) {
                            if (value_54 > 75) {
                                value_8 = manager_rating + 8;
                                value_16 = manager_rating;
                            } else if (value_54 > 65) {
                                value_8 = manager_rating + 5;
                            } else if (value_54 > 50) {
                                value_8 = manager_rating + 3;
                                value_16 = manager_rating;
                            } else {
                                value_8 = manager_rating;
                                if (value_54 > 35) {
                                    value_8 = manager_rating + 1;
                                }
                            }
                            if ((s8)value_14 > 15) {
                                value_8 += ((u16)(s8)value_14 - 15) * ((u16)(s8)value_14 - 15);
                            }
                            if ((s8)value_11 > 15) {
                                value_8 += (s32)((double)(((s8)value_10 - 15) * ((s8)value_10 - 15)) * 0.8);
                            }
                        } else if (value_55 > 25) {
                            if (value_54 > 75) {
                                value_8 = manager_rating + 5;
                            } else if (value_54 > 65) {
                                value_8 = manager_rating + 3;
                            } else if (value_54 > 50) {
                                value_8 = manager_rating + 1;
                            } else {
                                value_8 = manager_rating;
                                if (value_54 < 35) {
                                    value_8 = manager_rating - 3;
                                }
                            }
                            if ((s8)value_14 > 15) {
                                value_8 += (s32)((double)(((s8)value_14 - 15) * ((s8)value_14 - 15)) * 0.8);
                                value_56 = value_10;
                            }
                            if (value_56 > 15) {
                                value_8 += (s32)((double)(((s8)value_10 - 15) * ((s8)value_10 - 15)) * 0.5);
                            }
                        } else {
                            value_8 = manager_rating;
                            if (value_55 < 15) {
                                if (value_54 > 50) {
                                    value_8 = manager_rating - 5;
                                } else if (value_54 > 35) {
                                    value_8 = manager_rating - 8;
                                } else {
                                    value_8 = manager_rating - 10;
                                }
                            }
                        }
                    }
                    if (shortlist_slot != 0 && *(s32 *)(shortlist_slot + 15) == *(s32 *)person) {
                        value_8 += ((Club *)club)->reputation / 1000;
                    }
                    value_53 = contract->squad_status & 240;
                    if (value_53 == 16) {
                        if (*(s8 *)(person + 24) < 19 && ((Club *)club)->reputation / 500 + (s16)value_8 < 121) {
                            value_8 = 121;
                            goto L586_l;
                        }
                        goto L603_l;
                    }
                    if (value_53 != 32 && value_53 != 48) {
                        if (*(s8 *)(person + 24) >= 19 || value_53 != 64) {
                            goto L586_l;
                        }
                    } else if (*(s8 *)(person + 24) < 19) {
                        goto L603_l;
                    }
                    value_9 = ((Club *)club)->reputation / 670;
                L585_l:;
                    ;
                    value_8 += value_9;
                L586_l:;
                    ;
                    value_17 = value_8;
                    value_5 = value_8;
                    if (*(s8 *)(person + 24) > 20) {
                        value_5 = value_17;
                        if (((Player *)*(s32 *)(person + 97))->current_ability < 45) {
                            value_5 = value_8 + ((Club *)club)->reputation / -1000;
                        }
                    }
                    if ((s16)manager_rating > 120) {
                        value_7 = ((Club *)club)->training;
                        if (value_7 > 10) {
                            value_5 = value_5 + value_7 - 10;
                        }
                    }
                    person_2 = ((Club *)club)->manager;
                    if (person_2 != 0 && person_2->non_player != 0) {
                        if (is_managed_by_human((Club *)club, 1, 1, 0, 0) == 0) {
                            value_5 = value_5 + ((Club *)club)->manager->non_player->youngsters - 10;
                        }
                        if (((T *)(person + 62))->fn_00456740(*(s32 *)&((Club *)club)->manager->joined_club, ((Club *)club)->manager->joined_club.leap) != 0) {
                            value_18 = ((Player *)*(s32 *)(person + 97))->potential_ability;
                            if (value_5 < value_18) {
                                value_5 += (s32)((double)(value_18 - value_5) * 0.5);
                            }
                        }
                    }
                    if (value_5 > 120) {
                        value_3 = ((Club *)club)->reputation;
                        number_3 = (double)value_3;
                        number_4 = number_3 * 0.0167 + 100.0;
                        if (number_4 < 150.0) {
                            number_4 = 150.0;
                        } else if (number_4 > 220.0) {
                            number_4 = 220.0;
                        }
                        value_6 = (s32)number_4;
                        if (value_5 >= value_6) {
                            value_5 = value_6;
                        }
                        if (value_5 > 150 && shortlist_slot != 0 && value_3 >= 2500 && ((Club *)club)->nation->league_standard > 10) {
                            value_4 = value_5 * 4 - 600;
                            if (value_4 >= 200) {
                                value_4 = 200;
                            }
                            value_2 = (s32)((double)((s16)value_4 * (s16)value_4 * 250) * (number_3 * 0.00016666666666666666));
                        }
                        value = (s32)((double)(value_5 * value_5 * 250 - 0x36ee80) * 0.6153846153846154 + (double)value_2);
                        value_52 = ((Club *)club)->nation->league_standard;
                        if (value_52 < 13 || ((Club *)club)->professional_status == 3) {
                            value_19 = ((Club *)club)->reputation;
                            if (((Club *)club)->professional_status == 3 && value_19 < 0x1482) {
                                value_19 = (s32)((double)value_19 * 0.75);
                            }
                            if (value_52 < 5 && value_19 > 4000) {
                                value_19 = 4000 - (s32)((double)(value_19 - 4000) * -0.2);
                            }
                            if (value_19 < 0x1482) {
                                value = (s32)((double)value * ((double)value_19 * 0.00019047619047619048));
                            }
                        }
                        value_51 = contract->field_45;
                        if (value_51 != 0) {
                            if (contract->mood < -50) {
                                value = (s32)((double)value * 0.75);
                            }
                            if ((value_51 & 0x800000) != 0) {
                                value = (s32)((double)value * 0.8);
                            }
                            if ((s8)(contract->get_concerns() & 8) != 0) {
                                value = (s32)((double)value * 0.95);
                            }
                            value_50 = contract->field_45;
                            if ((s8)(value_50 & 1) != 0) {
                                value = (s32)((double)value * 0.9);
                            }
                            if ((s8)(value_50 & 64) != 0) {
                                value = (s32)((double)value * 0.9);
                            }
                        }
                        value_49 = *(s8 *)(person + 89);
                        if (value_49 < 6 && *(s8 *)(person + 91) < 10) {
                            if (contract->mood < 0) {
                                value = (s32)((double)value * 0.9);
                            }
                            if (buying_club != 0 && ((Club *)buying_club)->reputation - 750 > ((Club *)club)->reputation) {
                                number_2 = (double)value * 0.9;
                            } else {
                                goto L648_l;
                            }
                        } else if (value_49 > 15 && contract->mood >= 0) {
                            number_2 = (double)value * 1.1;
                        } else {
                            goto L648_l;
                        }
                        value = (s32)number_2;
                    L648_l:;
                        ;
                        if (price < value) {
                            price = value;
                            if (other_club != 0) {
                                *(s8 *)(other_club + 1) = *(s8 *)(other_club + 1) | 32;
                                price = value;
                            }
                        }
                    }
                    goto L651_l;
                L603_l:;
                    ;
                    value_9 = ((Club *)club)->reputation / 500;
                    goto L585_l;
                }
            L651_l:;
                ;
                if (((Player *)*(s32 *)(person + 97))->goalkeeper == 20) {
                    value_12 -= 3;
                }
                if (value_12 > 28) {
                    value_48 = value_12 - 29;
                    switch ((s32)value_48) {
                    case 0:
                        value_47 = player_value + 0x4c4b40;
                        if (price >= value_47) {
                            price = value_47;
                            break;
                        }
                        break;
                    case 1:
                        value_46 = player_value + 0x3d0900;
                        if (price >= value_46) {
                            price = value_46;
                            break;
                        }
                        break;
                    case 2:
                        value_45 = player_value + 0x319750;
                        if (price >= value_45) {
                            price = value_45;
                            break;
                        }
                        break;
                    case 3:
                        value_44 = player_value + 0x2625a0;
                        if (price >= value_44) {
                            price = value_44;
                            break;
                        }
                        break;
                    case 4:
                        value_43 = player_value + 0x1ab3f0;
                        if (price >= value_43) {
                            price = value_43;
                            break;
                        }
                        break;
                    case 5:
                        value_42 = player_value + 0xf4240;
                        if (price >= value_42) {
                            price = value_42;
                            break;
                        }
                        break;
                    case 6:
                        value_41 = player_value + 0x7a120;
                        if (price >= value_41) {
                            price = value_41;
                            break;
                        }
                        break;
                    case 7:
                        value_40 = player_value + 0x30d40;
                        if (price >= value_40) {
                            price = value_40;
                            break;
                        }
                        break;
                    case 8:
                        value_39 = player_value + 0x186a0;
                        if (price >= value_39) {
                            price = value_39;
                            break;
                        }
                        break;
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (price >= player_value) {
                            price = player_value;
                        }
                    }
                }
                nation = ((Club *)club)->nation;
                if (nation != 0) {
                    if (nation->id == PORTUGAL) {
                        if (price > player_value) {
                            number = (double)player_value;
                            number_66 = (double)price;
                            if (price < 0x5b8d80) {
                                number_67 = ((number_66 * 1.6666666666666668e-07) * 0.6 + 0.3) * number_66;
                                if (number <= number_67) {
                                    number = number_67;
                                }
                            } else {
                                number_65 = number_66 * 0.9;
                                if (number <= number_65) {
                                    number = number_65;
                                }
                            }
                        } else {
                            goto L691_l;
                        }
                    } else if (nation != 0 && nation->id == SOUTH_KOREA && price > player_value && price > 0xc350) {
                        number = (double)(price - 0xc350) * 0.15 + 50000.0;
                    } else {
                        goto L691_l;
                    }
                    price = (s32)number;
                }
            L691_l:;
                ;
                if (((T *)contract)->fn_00867b50() != 0) {
                    club_2 = contract->field_21;
                    if (price >= (s32)club_2) {
                        return (s32)club_2;
                    }
                }
                return price;
            }
        }
    }
    return 0;
}
