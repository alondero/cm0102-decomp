#include "game.h"
struct T {
    s8 get_player_happiness_level(s32, s32);  // fn_004ca470
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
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
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());
#pragma optimize("p", on)
void before() {}

s32 StaffContracts::set_offer_terms(Person *person, Club *club, s32 wage, s32 squad_status, s32 job, Person *manager, s32 extra)
{
    s32 self = (s32)this;
    s16 o_frame_0__own;
    char frame__60[8];
    s32 club_finances;
    s32 wage_limit;
    s32 wage_limit_2;
    s32 wage_limit_3;
    s32 value;
    s32 value_2;
    s32 reputation;
    s32 reputation_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    double values[1];
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 player_value;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double values_2[1];
    s32 value_18;
    s32 value_19;
    double values_3[1];
    s32 value_20;
    s32 value_21;
    s32 value_22;
    double values_4[1];
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 loyalty;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 wage_limit_4;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 out_info;
    double number;
    double number_2;
    float number_3;
    float number_4;
    float demanded_wage;
    double number_5;
    double number_6;
    float result;
    double number_7;
    float number_8;
    double number_9;
    float number_10;
    double demanded_wage_2;
    double demanded_wage_3;
    double number_11;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 club_contract;
    double number_12;
    s32 value_43;
    s32 value_44;
    double number_13;
    double number_14;
    s16 reputation_3;
    s16 world_reputation;
    Player *player;
    double number_15;
    double number_16;
    s8 loyalty_2;
    s32 ambition;
    float number_17;
    double number_18;
    double result_2;
    double number_19;
    double number_20;
    s32 value_45;
    s16 reputation_4;
    Club *current_club;
    Person *current;
    s32 unused;
    s16 reputation_5;
    double number_21;
    double number_22;
    double number_23;
    s32 value_46;
    s32 count;
    Club *club_2;
    s32 value_47;
    s32 value_48;
    s32 count_2;
    s32 value_49;
    s8 value_50;
    s32 value_51;
    s8 value_52;
    s8 value_53;
    float number_24;
    Club *club_3;
    s32 unused_2;
    s32 leap;
    s16 o_frame_0__own_2;
    double number_25;
    s32 value_54;
    s32 value_55;
    s8 value_56;
    s8 cap_bonus;
    u8 caps;
    Nation *nation;
    u8 club_stars;
    s8 reputation_6;
    s32 value_57;
    s16 ability;
    NonPlayer *non_player;
    double number_26;
    s32 value_58;
    s16 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 player_value_2;
    s32 player_value_3;
    s32 player_value_4;
    s32 player_value_5;
    s32 player_value_6;
    s8 year_of_birth;
    Club *club_4;
    s32 value_64;
    Nation *nation_2;
    s8 value_65;
    s8 value_66;
    s8 value_67;
    s32 value_68;
    s8 value_69;
    s8 value_70;
    s8 value_71;
    s8 value_72;
    s8 value_73;
    s8 value_74;
    s8 value_75;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    s8 value_79;
    s8 value_80;
    s8 value_81;
    s8 value_82;
    s8 value_83;
    s8 value_84;
    s8 value_85;
    s16 current_reputation;
    u32 value_86;
    s8 value_87;
    s8 value_88;
    s8 value_89;
    s8 status;
    s8 value_90;
    s8 value_91;
    s8 value_92;
    s8 value_93;
    s8 value_94;
    s8 value_95;
    s8 value_96;
    s8 value_97;
    s8 value_98;
    s8 value_99;
    s8 value_100;
    s8 value_101;
    s8 value_102;
    s8 value_103;
    s8 value_104;
    s8 value_105;
    s8 value_106;
    s8 value_107;
    s8 value_108;
    s8 value_109;
    s8 value_110;
    Player *player_2;
    s8 club_nation_slot;
    s8 days;
    Person *offer_slot;
    s32 value_111;
    s32 value_112;
    double number_27;
    s32 value_113;
    Club *club_5;
    s32 unused_3;
    s32 value_114;
    double number_28;
    double number_29;
    s32 unused_4;
    s32 value_115;
    double number_30;
    s32 value_116;
    Club *club_6;
    s32 unused_5;
    s32 value_117;
    double number_31;
    s8 loyalty_3;
    s8 ambition_2;
    s32 value_118;
    Competition *division;
    Club *club_7;
    s32 unused_6;
    s32 value_119;
    s32 value_120;
    double number_32;
    s32 value_121;
    Competition *division_2;
    s8 ambition_3;
    s32 value_122;
    s8 year_of_birth_2;
    double number_33;
    s8 value_123;
    s32 value_124;
    s32 value_125;
    s16 current_reputation_2;
    Player *player_3;
    s32 value_126;
    u32 value_127;
    u32 value_128;
    s16 current_reputation_3;
    s32 value_129;
    Player *player_4;
    s32 nation_3;
    Player *player_5;
    s16 reputation_7;
    Nation *nation_4;
    Competition *division_3;
    s32 value_130;
    Nation *nation_5;
    s32 loyalty_4;
    s32 ambition_4;
    s32 value_131;
    s32 days_since;
    DbFiles *db_files;
    s16 current_reputation_4;
    char *person_contract_index_2;
    Nation *nation_6;
    u32 value_132;
    double number_34;
    s32 value_133;
    s16 current_reputation_5;
    double number_35;
    s32 value_134;
    s16 current_reputation_6;
    s32 value_135;
    ContractManager *contract_manager_2_2;
    s8 value_136;
    s8 value_137;
    Date unused_7;
    *(s32 *)(self + 33) = 0;
    *(s8 *)(self + 32) = 0;
    contract_manager_2_2 = contract_manager_2;
    value_37 = 0;
    value_66 = 0;
    value_68 = 0;
    value_65 = 0;
    if (club == 0) {
        current_club = club_unless_5(person);
        club_contract = 0;
        club = current_club;
        if (current_club != 0) {
            club = get_linked_club(current_club, (Person *)&out_info, 1);
            if (club != 0) {
                if (out_info != 0) {
                    club = current_club;
                }
            } else {
                club = current_club;
            }
        } else {
            goto L12_l;
        }
    } else {
        current = contract_manager_2_2->find_contract(person);
        found_contract = current;
        if (current != 0 && ((Bits0_6 *)(s32)&current->nation_contract_expires.leap)->field != 5) {
            current_club = &clubs[(s32)current->first_name];
        } else {
            current_club = 0;
            club_contract = 0;
            goto L12_l;
        }
    }
    club_contract = 0;
    if (current_club != 0) {
        club_contract = contract_manager_2->find_contract_with_club(person, current_club);
    }
L12_l:;
    ;
    *(s8 *)(self + 73) = 0;
    value_137 = *(s8 *)(self + 53) & 64;
    *(s32 *)(self + 74) = -1;
    value_136 = value_137 | 2;
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 53) = value_136;
    *(s32 *)self = *(s32 *)person;
    *(s8 *)(self + 58) = 0;
    year_of_birth = *(s8 *)&person->year_of_birth;
    player = person->player;
    status = squad_status;
    number_24 = (double)*(s32 *)person / (double)person_count;
    if (status == -1 && player != 0) {
        if (club_contract != 0) {
            status = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, club_contract);
            value_135 = *(s32 *)(club_contract + 69);
            *(s8 *)&squad_status = status;
            if ((s8)(value_135 & 16) != 0 && status != 1) {
                status = 2;
                *(s8 *)&squad_status = 2;
            }
        } else {
            status = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->get_planned_squad_status(person, club, 0);
            *(s8 *)&squad_status = status;
            goto L27_l;
        }
    } else if (club_contract != 0) {
        value_135 = *(s32 *)(club_contract + 69);
    } else {
        goto L27_l;
    }
    value_37 = value_135;
L27_l:;
    ;
    value_89 = squad_status;
    value_90 = squad_status;
    value_91 = squad_status;
    value_92 = squad_status;
    value_88 = squad_status;
    value_87 = squad_status;
    ((Bits4_4 *)(self + 79))->field = status;
    if (club != 0) {
        reputation_6 = club->reputation / 500;
        club_stars = reputation_6 + 1;
        value_57 = club_stars;
        if (club->professional_status == 2) {
            value_57 = (u8)reputation_6;
            if (reputation_6 < 1) {
                club_stars = 1;
                value_57 = 1;
            } else {
                club_stars = reputation_6;
                if (reputation_6 > 4) {
                    club_stars = 4;
                    value_57 = 4;
                    *(s32 *)(self + 4) = *(s32 *)club;
                    goto L39_l;
                }
            }
        }
        *(s32 *)(self + 4) = *(s32 *)club;
    } else {
        if (person->non_player == 0 && player != 0) {
            club_stars = player->world_reputation / 500;
        } else {
            club_stars = *(s16 *)&person->national_job_nation->national_stadium / 500 + 1;
            value_57 = club_stars;
            if ((s8)club_stars >= 3) {
                goto L38_l;
            }
            club_stars = 3;
        }
        value_57 = club_stars;
    L38_l:;
        ;
        *(s32 *)(self + 4) = -1;
    }
L39_l:;
    ;
    value_56 = value_57;
    caps = *(u8 *)&person->international_caps;
    if (caps != 0) {
        nation = person->nation;
        if (nation != 0) {
            cap_bonus = (s32)(((double)caps * 0.125) * ((double)nation->league_standard * 0.25));
            if (cap_bonus > 4) {
                cap_bonus = 4;
                goto L47_l;
            }
            if (cap_bonus != 0) {
                goto L47_l;
            }
        }
        cap_bonus = 1;
    L47_l:;
        ;
        value_56 = club_stars + cap_bonus;
    }
    if (player != 0 && is_player_job(job) != 0) {
        ability = player->current_reputation;
    } else {
        non_player = person->non_player;
        if (non_player != 0) {
            ability = non_player->current_reputation;
        }
    }
    if (ability == 0) {
        ability = 1;
    }
    if (player != 0 && is_player_job(job) != 0) {
        value_134 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0) * 2 / 10;
        *(s32 *)(self + 8) = value_134;
        if (person->club == 0 && player->current_reputation < 2750 && club->reputation < 2000) {
            number_35 = (double)value_134 * 0.25;
        } else {
            current_reputation_6 = player->current_reputation;
            if (current_reputation_6 < 0x109a) {
                number_35 = (double)value_134 * 0.5;
            } else if (current_reputation_6 < 0x128e) {
                number_35 = (double)value_134 * 0.75;
            } else {
                goto L66_l;
            }
        }
        *(s32 *)(self + 8) = (s32)number_35;
    L66_l:;
        ;
        if (club == current_club) {
            if (year_of_birth < 19 && player->current_reputation < 3750) {
                *(s32 *)(self + 8) = 0;
            } else {
                if (year_of_birth < 21) {
                    current_reputation_5 = player->current_reputation;
                    if (current_reputation_5 < 0x109a) {
                        value_133 = (s32)&person->pressure;
                        if (current_reputation_5 < 2750) {
                            if (*(s8 *)value_133 < 15) {
                                number_34 = (double)*(s32 *)(self + 8) * 0.1;
                                goto L81_l;
                            }
                            goto L80_l;
                        }
                        if (*(s8 *)value_133 < 15) {
                            number_34 = (double)*(s32 *)(self + 8) * 0.25;
                            goto L81_l;
                        }
                        goto L80_l;
                    }
                }
                if (club == 0 || player->current_reputation >= 3500 || club->reputation >= 3500) {
                    goto L82_l;
                }
            L80_l:;
                ;
                number_34 = (double)*(s32 *)(self + 8) * 0.5;
            L81_l:;
                ;
                *(s32 *)(self + 8) = (s32)number_34;
            }
        L82_l:;
            ;
            value_132 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, club_contract) - 1;
            switch ((s32)value_132) {
            case 0:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.9);
                goto L94_l;
            case 1:
            case 2:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.75);
                goto L94_l;
            default:
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.25);
                goto L94_l;
            case 3:
                break;
            }
        } else if (current_club != 0) {
            if (current_club->reputation < 0x109a) {
                *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.5);
            }
            nation_6 = current_club->nation;
            if (nation_6 == 0 || nation_6->league_standard >= 10) {
                goto L94_l;
            }
        } else {
            goto L94_l;
        }
        *(s32 *)(self + 8) = (s32)((double)*(s32 *)(self + 8) * 0.5);
    } else {
        *(s32 *)(self + 8) = 0;
    }
L94_l:;
    ;
    if (person->club_job == 0) {
        print_to_text(text_buffer, g_00a8391c, *(s32 *)person);
        if (player != 0) {
            person->club_job = 11;
        } else {
            person->club_job = 9;
            goto L115_l;
        }
    }
    if (player != 0 && is_player_job(job) != 0) {
        if (current_club != 0 && current_club == club) {
            db_files = (DbFiles *)(club_contract + 45);
            days_since = db_files->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
            person_contract_index_2 = person_contract_index;
            if (value_37 != 0 || ((Bits0_4 *)(*(s32 *)person * 79 + (s32)person_contract_index_2 + 11))->field != 0 || player->current_reputation >= 0x1c52 || days_since >= person->loyalty * 12 + 182 || *(s8 *)(club_contract + 73) != 0) {
                if (person->pressure < 6 && *(s8 *)&person->year_of_birth < 24) {
                    if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                        current_reputation_4 = person->player->current_reputation;
                        if (current_reputation_4 < 3250 && current_reputation_4 < (s16)(club->reputation + 250) && db_files->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < -person->pressure + 200) {
                            demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                            goto L159_l;
                        }
                    }
                }
                if (value_37 != 0 && (value_37 & 0x161a8) == 0) {
                    value_131 = *(s32 *)person;
                    if (days_since < value_131 % 35 + 20 && ((Bits0_4 *)(value_131 * 79 + (s32)person_contract_index + 11))->field == 0 && player->current_reputation + person->ambition * 20 < person->loyalty * 25 + 0x109a) {
                        demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                        goto L159_l;
                    }
                }
                if (person->loyalty <= 18 && (player->current_reputation >= 0x1482 || ((Bits0_4 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11))->field != 0) || player->world_reputation >= 3500) {
                    demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, squad_status, 11, 0);
                    goto L159_l;
                }
            }
            demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
        } else {
            ambition_4 = person->ambition;
            loyalty_4 = person->loyalty;
            if (12500000 + (-(ambition_4 * 0x1e848) - loyalty_4 * 0x1e848) < 0) {
                *(s8 *)&squad_status = 1;
                if (person->pressure <= 5 && person->player->world_reputation <= 0x186a) {
                    demanded_wage_3 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, 1, 11, 2);
                } else {
                    demanded_wage_3 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, 1, 11, 1);
                }
                number_10 = demanded_wage_3;
                value_68 = 1;
                goto L160_l;
            }
            if (10000000 + (-(ambition_4 * 0x1e848) - loyalty_4 * 0x1e848) < 0) {
                if ((s8)squad_status != 1) {
                    *(s8 *)&squad_status = 2;
                }
                demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, squad_status, 11, 2);
            } else if (player->current_reputation > 0x1a5e) {
                demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, squad_status, 11, 3);
            } else {
                demanded_wage_2 = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, squad_status, 11, 0);
            }
        }
    L159_l:;
        ;
        number_10 = demanded_wage_2;
    L160_l:;
        ;
        value_67 = value_68;
        value_69 = value_68;
        value_70 = value_68;
        value_71 = value_68;
        value_72 = value_68;
        value_66 = value_68;
        value_73 = value_68;
        value_74 = value_68;
        value_75 = value_68;
        value_76 = value_68;
        value_77 = value_68;
        value_78 = value_68;
        value_79 = value_68;
        value_80 = value_68;
        value_81 = value_68;
        value_82 = value_68;
        value_83 = value_68;
        value_84 = value_68;
        value_85 = value_68;
        value_65 = value_68;
        value_93 = squad_status;
        value_94 = squad_status;
        value_95 = squad_status;
        value_96 = squad_status;
        value_97 = squad_status;
        value_88 = squad_status;
        value_98 = squad_status;
        value_99 = squad_status;
        value_100 = squad_status;
        value_101 = squad_status;
        value_102 = squad_status;
        value_103 = squad_status;
        value_104 = squad_status;
        value_105 = squad_status;
        value_106 = squad_status;
        value_107 = squad_status;
        value_108 = squad_status;
        value_109 = squad_status;
        value_110 = squad_status;
        value_87 = squad_status;
        if (club_contract != 0) {
            value_42 = club_contract + 12;
            value_41 = *(s32 *)value_42;
            if ((double)*(s32 *)value_42 < number_10) {
                value_40 = value_41 + 0x1f40;
                value_38 = value_41 * 2;
                if (value_38 <= value_40) {
                    value_38 = value_40;
                }
                if (player->world_reputation > 0x1a5e && number_10 > 10000.0 && (double)value_38 < number_10) {
                    if (club != 0) {
                        nation_5 = club->nation;
                        if (nation_5 != 0) {
                            value_130 = *(s32 *)nation_5;
                            if (value_130 == g_009cf2e4 || value_130 == g_009cf488 || value_130 == g_009cf360) {
                                value_39 = 0x124f8;
                                goto L174_l;
                            }
                        }
                    }
                    value_39 = 0xc350;
                L174_l:;
                    ;
                    if (current_club == club) {
                        if (value_38 < value_39) {
                            value_38 = value_39;
                            goto L187_l;
                        }
                    } else if (club != 0) {
                        division_3 = club->division;
                        if (division_3 != 0) {
                            reputation_7 = (s32)((double)(division_3->reputation * club->reputation) * 0.05);
                        } else {
                            nation_4 = club->nation;
                            if (nation_4 != 0) {
                                reputation_7 = (s32)((double)(nation_4->league_standard * club->reputation) * 0.05);
                            } else {
                                reputation_7 = club->reputation;
                            }
                        }
                        if (reputation_7 > 0x1676) {
                            if (value_38 < value_39) {
                                value_38 = value_39;
                                goto L187_l;
                            }
                        } else {
                            goto L187_l;
                        }
                    } else {
                        goto L187_l;
                    }
                    value_38 = (s32)((number_10 - (double)value_39) * 0.25 + (double)value_39);
                }
            L187_l:;
                ;
                number_11 = (double)value_38;
                if (number_10 > number_11) {
                    number_10 = number_11;
                }
            }
        }
        club_finances = ((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
        value_44 = 0;
        if (club_finances != 0) {
            value_44 = *(s32 *)(club_finances + 16);
        }
        world_reputation = player->world_reputation;
        reputation_3 = world_reputation + person->ambition * 25 + person->pressure * 10 - person->loyalty * 25;
        if (((s8)squad_status != 1 || year_of_birth <= 18 || club_contract == 0 || *(s8 *)(club_contract + 61) <= 50) && (world_reputation <= 0x109a || reputation_3 <= club->reputation && (reputation_3 <= 0x1a5e || person->international_caps == 0 || (s8)squad_status >= 3 || (s8)squad_status == 0) || (s8)squad_status == 7)) {
            if (current_club == club && club_contract != 0 && *(s8 *)(club_contract + 61) > 50 && ((T *)contract_manager_2)->get_player_happiness_level((s32)person, club_contract) == 1 && person->loyalty < 15 && person->ambition > 10 && person->pressure > 10 && reputation_3 > 0x1a5e && player->world_reputation > 0x109a) {
            } else {
                goto L265_l;
            }
        }
        if ((club_contract == 0 || ((DbFiles *)(club_contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) <= person->pressure * 10 + 525 && (*(s8 *)(club_contract + 63) >= 2 || player->world_reputation >= 0x1676)) && is_in_six_nation_group(club) != 0 && year_of_birth > 18 && year_of_birth < 32) {
            value_129 = value_44;
            value_43 = value_44;
            if (reputation_3 > 0x1c52) {
                player_5 = person->player;
                value_43 = value_44;
                value_129 = value_44;
                if (player_5 != 0) {
                    value_43 = value_44;
                    value_129 = value_44;
                    if (player_5->goalkeeper != 20) {
                        value_43 = value_44;
                        value_129 = value_44;
                        if (person->loyalty != 20) {
                            nation_3 = *(s32 *)club->nation;
                            number_14 = (double)reputation_3 * 0.0001;
                            if (nation_3 == g_009cf2e4) {
                                number_13 = number_14 * 85000.0;
                            } else {
                                if (nation_3 != g_009cf488 && nation_3 != g_009cf360) {
                                    value_43 = value_44;
                                    value_129 = value_44;
                                    goto L233_l;
                                }
                                number_13 = number_14 * 105000.0;
                            }
                            value_43 = (s32)number_13;
                            value_129 = value_44;
                            if (value_44 < value_43) {
                                value_129 = value_43;
                            } else {
                                value_43 = value_44;
                            }
                        }
                    }
                }
            }
        L233_l:;
            ;
            player_4 = person->player;
            if (player_4 != 0 && player_4->goalkeeper == 20 && value_129 > 0xea60) {
                value_43 = 0xea60;
            }
            ambition = person->ambition;
            loyalty_2 = person->loyalty;
            number_16 = (double)(ambition - person->professionalism - loyalty_2 + 4) * 0.0075;
            if (number_16 < -0.25) {
                number_16 = -0.25;
            } else if (number_16 > 0.15) {
                number_16 = 0.15000000596046448;
            }
            if (year_of_birth > 29) {
                if (reputation_3 < 0x1482) {
                    number_16 -= 0.1;
                    goto L249_l;
                }
                if (person->pressure < 15) {
                } else {
                    goto L249_l;
                }
            } else if (reputation_3 >= 0x109a || person->pressure >= 15) {
                goto L249_l;
            }
            number_16 -= 0.05;
        L249_l:;
            ;
            if (player->current_reputation + ambition * 25 < (s16)(club->reputation - 1250)) {
                number_16 -= 0.05;
            }
            if (player->goalkeeper == 20) {
                number_15 = number_16 + 0.45;
            } else if (player->defender == 20) {
                number_15 = number_16 + 0.7;
            } else {
                if (player->attacker == 20) {
                    if (reputation_3 > 0x1c52) {
                        if (loyalty_2 < 6) {
                            number_15 = number_16 + 1.0;
                            goto L262_l;
                        }
                    } else {
                        goto L261_l;
                    }
                }
                if (reputation_3 > 0x1c52) {
                    number_15 = number_16 + 0.95;
                    goto L262_l;
                }
            L261_l:;
                ;
                number_15 = number_16 + 0.9;
            }
        L262_l:;
            ;
            number_12 = number_15 * (double)value_43;
            if (number_10 < number_12) {
                number_10 = number_12;
            }
        }
    L265_l:;
        ;
        result_2 = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_player_interest(person, club, 0, 0, squad_status, manager);
        if (extra != 0) {
            *(float *)extra = result_2;
        }
        number_18 = 0.1 > result_2 ? 0.1 : result_2;
        number_17 = 3.5 / number_18;
        if (club_contract != 0) {
            value_126 = value_37;
            if ((s8)(value_126 & 2) != 0) {
                if (number_17 > 1.25) {
                    number_17 = 1.25;
                }
            } else if (value_126 != 0) {
                if (result_2 < 1.75) {
                    if (person->pressure <= 6 && *(s8 *)&person->year_of_birth <= 23 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) == 0) {
                        if (has_contract_status_flags(person, club) == 0) {
                            current_reputation_3 = person->player->current_reputation;
                            if (current_reputation_3 <= 3249 && current_reputation_3 <= (s16)(club->reputation + 250)) {
                                if (((DbFiles *)(club_contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) > -person->pressure + 200) {
                                    number_10 += 5000.0;
                                }
                                goto L290_l;
                            }
                        }
                        number_10 += 5000.0;
                    } else {
                        number_10 += 5000.0;
                    }
                }
            }
        } else {
            if (result_2 < 1.75) {
                number_10 += 5000.0;
            }
            value_126 = value_37;
        }
    L290_l:;
        ;
        if (number_17 < 0.9) {
            number_17 = 0.8999999761581421;
        } else if (current_club == club) {
            if (club_contract != 0) {
                if (value_126 != 0) {
                    if ((s8)(value_126 & 2) == 0 && (year_of_birth >= 21 || player->current_reputation >= 0x109a || value_126 != 16)) {
                        if ((s8)(value_126 & 1) != 0) {
                            if (number_17 > 1.75) {
                                number_17 = 1.75;
                            }
                        } else if ((value_126 & 0x8400) != 0) {
                            if (number_17 > 1.5) {
                                number_17 = 1.5;
                            }
                        } else if (number_17 > 4.0) {
                            number_17 = 4.0;
                        }
                    } else if (number_17 > 1.2) {
                        number_17 = 1.2000000476837158;
                    }
                } else {
                    if (person->loyalty <= (s8)(*(s32 *)person % 5 + 10) || ((DbFiles *)(club_contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) >= 30) {
                        if (year_of_birth >= 19 && year_of_birth <= 34) {
                            if (year_of_birth >= 21 && year_of_birth <= 31) {
                                if (person->loyalty > (s8)(*(s32 *)person % 5 + 10) && ((DbFiles *)(club_contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 30) {
                                    goto L318_l;
                                }
                            } else {
                                value_128 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, club_contract) - 1;
                                switch ((s32)value_128) {
                                case 1:
                                    if (number_17 > 1.5) {
                                        number_17 = 1.5;
                                    }
                                    goto L334_l;
                                default:
                                    if (number_17 > 1.15) {
                                        goto L333_l;
                                    }
                                    goto L334_l;
                                case 0:
                                    break;
                                case 2:
                                case 3:
                                case 4:
                                    goto L330_l;
                                }
                            }
                        } else {
                            value_127 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, club_contract) - 1;
                            switch ((s32)value_127) {
                            case 2:
                            case 3:
                            case 4:
                                goto L318_l;
                            case 0:
                                break;
                            case 1:
                                goto L330_l;
                            default:
                                if (number_17 > 1.15) {
                                    goto L333_l;
                                }
                                goto L334_l;
                            }
                        }
                        if (number_17 > 2.0) {
                            number_17 = 2.0;
                        }
                        goto L334_l;
                    L330_l:;
                        ;
                        if (number_17 > 1.35) {
                            number_17 = 1.350000023841858;
                        }
                        goto L334_l;
                    L333_l:;
                        ;
                        number_17 = 1.149999976158142;
                        goto L334_l;
                    }
                L318_l:;
                    ;
                    if (number_17 > 1.25) {
                        number_17 = 1.25;
                    }
                L334_l:;
                    ;
                    if (number_17 > 1.1 && year_of_birth < 20 && player->current_ability < -person->pressure - person->ambition + 125 && player->current_reputation < 0x109a && ((DbFiles *)(club_contract + 45))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < -person->pressure - person->ambition + 120) {
                        number_17 = 1.100000023841858;
                    }
                }
            } else if (number_17 > 3.0) {
                number_17 = 3.0;
            }
        }
        number_8 = (double)number_17 * number_10;
        number_4 = number_8;
        if (club_contract != 0) {
            number_4 = number_8;
            if (club_contract != self) {
                number_21 = (double)*(s32 *)(club_contract + 12);
                if (number_21 > number_8) {
                    reputation_5 = club->reputation;
                    number_20 = 1.0;
                    reputation_4 = current_club->reputation;
                    if (reputation_5 < reputation_4) {
                        if (reputation_4 > 100) {
                            value_45 = reputation_4;
                        } else {
                            value_45 = 100;
                        }
                        number_20 = (double)reputation_5 / (double)value_45;
                        if (number_20 <= 0.5) {
                            number_20 = 0.5;
                        }
                    }
                    number_19 = number_21 * number_20;
                    if (number_19 > number_8) {
                        number_4 = number_19;
                        goto L354_l;
                    }
                }
                number_4 = number_8;
            }
        }
    L354_l:;
        ;
        if ((value_126 & 0x1000000) != 0 && number_4 < (double)value_44 * 0.95) {
            value_31 = *(s32 *)(club_finances + 16);
            number_4 = (double)value_31 * 0.949999988079071;
        }
        number_22 = 250000.0;
        if (number_4 > 200000.0 || year_of_birth > 34 && number_4 > 35000.0 || year_of_birth > 31 && number_4 > 75000.0 || player->goalkeeper == 20 && number_4 > 105000.0) {
            number_4 = 250000.0;
            number_22 = number_4;
        }
        if ((s8)squad_status == 7) {
            if (number_4 > 5000.0) {
                number_4 = number_22;
                goto L450_l;
            }
        } else if ((s8)squad_status == 6) {
            if (number_4 > 8250.0) {
                number_4 = number_22;
                value_65 = value_85;
                value_87 = value_110;
                goto L450_l;
            }
        } else if ((s8)squad_status == 5) {
            if (number_4 > 17500.0) {
                number_4 = number_22;
                value_65 = value_84;
                value_87 = value_109;
                goto L450_l;
            }
        } else if ((s8)squad_status == 4) {
            if (number_4 > 35000.0) {
                number_4 = number_22;
                value_65 = value_83;
                value_87 = value_108;
                goto L450_l;
            }
        } else if ((s8)squad_status == 3) {
            if (number_4 > 57500.0 && player->world_reputation < 0x1a5e) {
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    player_3 = person->player;
                    value_66 = value_72;
                    value_88 = value_97;
                    if (player_3 != 0) {
                        current_reputation_2 = player_3->current_reputation;
                        value_66 = value_71;
                        value_88 = value_96;
                        if (current_reputation_2 > 0x186a) {
                            if (player_3->attacker != 20 && player_3->attacking_midfielder != 20) {
                                if (current_reputation_2 <= 0x1c52) {
                                    value_65 = value_81;
                                    value_87 = value_106;
                                    if (number_4 > 85000.0) {
                                        value_66 = value_69;
                                        value_88 = value_94;
                                        goto L449_l;
                                    }
                                    goto L450_l;
                                }
                            } else if (current_reputation_2 > 0x1c52) {
                                value_65 = value_80;
                                value_87 = value_105;
                                if (number_4 > 125000.0) {
                                    value_66 = value_67;
                                    value_88 = value_93;
                                    goto L449_l;
                                }
                                goto L450_l;
                            }
                            value_65 = value_82;
                            value_87 = value_107;
                            if (number_4 > 105000.0) {
                                value_66 = value_70;
                                value_88 = value_95;
                            } else {
                                goto L450_l;
                            }
                        }
                    }
                }
                goto L449_l;
            }
        } else if ((s8)squad_status == 2 && number_4 > 125000.0 && player->world_reputation < 0x1c52) {
            number_4 = number_22;
            value_65 = value_79;
            value_87 = value_104;
            goto L450_l;
        }
        if (number_4 > number_22) {
            number_4 = number_22;
            value_65 = value_78;
            value_87 = value_103;
            goto L450_l;
        }
        value_65 = value_77;
        value_87 = value_102;
        if (club_contract != 0) {
            value_61 = club_contract + 12;
            value_60 = *(s32 *)value_61;
            value_62 = *(s32 *)value_61;
            value_63 = *(s32 *)value_61;
            value_44 = *(s32 *)value_61;
            value_125 = *(s32 *)value_61;
            value_65 = value_76;
            value_87 = value_101;
            if ((double)*(s32 *)value_61 > number_8) {
                value_44 = value_63;
                value_65 = value_75;
                value_87 = value_100;
                if (value_125 != 0) {
                    value_44 = value_62;
                    value_65 = value_74;
                    value_87 = value_99;
                    if (current_club != club) {
                        number_7 = 0.0;
                        if ((*(s32 *)(club_contract + 69) & 256) != 0) {
                            number_7 = 10.0;
                        }
                        if (has_contract_status_flags(person, current_club) != 0) {
                            number_7 += 10.0;
                        }
                        value_124 = *(s32 *)(club_contract + 12);
                        if (value_124 > 0x9c40) {
                            value_32 = value_124 - 0x9c40;
                            number_7 += (double)value_32 * 0.00025;
                        }
                        if (year_of_birth > 33) {
                            value_33 = -year_of_birth + 38;
                            number_7 += ((double)value_33 + (double)value_33);
                        }
                        value_123 = *(s8 *)(club_contract + 61);
                        if (value_123 < 0) {
                            value_34 = value_123;
                            number_7 -= (double)value_34 * 0.2;
                        }
                        if (*(s32 *)(club_contract + 69) != 0) {
                            value_35 = *(s8 *)(club_contract + 68);
                            number_7 -= (double)value_35 * 0.2;
                        }
                        if (number_7 < 0.0) {
                            number_7 = 0.0;
                        } else if (number_7 > 20.0) {
                            number_7 = 20.0;
                        }
                        number_9 = number_8 * 0.5;
                        wage_limit = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                        if ((double)wage_limit < number_9) {
                            number_33 = number_9;
                        } else {
                            wage_limit_2 = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                            number_33 = (double)wage_limit_2;
                        }
                        if (number_8 >= number_33) {
                            wage_limit_3 = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                            if ((double)wage_limit_3 < number_9) {
                                number_8 = number_9;
                            } else {
                                wage_limit_4 = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                                number_8 = (double)wage_limit_4;
                            }
                        }
                        number_4 = ((20.0 - number_7) * (double)*(s32 *)(club_contract + 12) + number_8 * number_7) * 0.05;
                        value_44 = value_60;
                        value_65 = value_73;
                        value_87 = value_98;
                    }
                }
            }
        }
        goto L450_l;
    }
L115_l:;
    ;
    demanded_wage = ((StaffContracts *)self)->calculate_demanded_wage(person, club, 0, squad_status, job, 0);
    result = ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->rate_staff_job_interest(person, club, 0, job, manager);
    if (extra != 0) {
        *(float *)extra = result;
    }
    if (result < 0.1) {
        number_6 = 0.1;
    } else {
        number_6 = result;
    }
    number_5 = 3.5 / number_6;
    if (result < 1.75) {
        demanded_wage += 2500.0;
    }
    if (number_5 < 0.9) {
        number_5 = 0.8999999761581421;
    }
    number_4 = number_5 * demanded_wage;
    if ((s8)job == 6) {
        value = club->reputation * 2 + 1200;
        if ((double)value < number_4 && number_4 > 4100.0) {
            goto L449_l;
        }
    } else if ((s8)job == 8) {
        value_2 = club->reputation + 500;
        if ((double)value_2 < number_4 && number_4 > 3200.0) {
            value_66 = 0;
            value_88 = value_92;
            goto L449_l;
        }
    } else if ((s8)job == 9) {
        reputation = club->reputation;
        if (number_4 > (double)reputation * 0.75 + 250.0 && number_4 > 2100.0) {
            value_66 = 0;
            value_88 = value_91;
            goto L449_l;
        }
    } else if ((s8)job == 10) {
        reputation_2 = club->reputation;
        if (number_4 > (double)reputation_2 * 0.75 + 250.0) {
            value_66 = 0;
            value_88 = value_90;
            if (number_4 > 1500.0) {
                goto L449_l;
            }
        }
    }
    value_66 = 0;
    value_88 = value_89;
    if (number_4 <= 250000.0) {
        goto L450_l;
    }
L449_l:;
    ;
    number_4 = 250000.0;
    value_65 = value_66;
    value_87 = value_88;
L450_l:;
    ;
    if (person->club_job == 11 && person->player != 0) {
        year_of_birth_2 = *(s8 *)&person->year_of_birth;
        if (year_of_birth_2 > 32 && ability > 3250) {
            value_122 = *(s32 *)person;
            if (value_122 % 3 == 0 && year_of_birth_2 + person->professionalism + person->determination + person->ambition + value_122 % 10 - 28 > 45) {
                goto L458_l;
            }
        }
        if (person->non_player == 0) {
            goto L459_l;
        }
    L458_l:;
        ;
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 32) = 1;
    L459_l:;
        ;
        *(s32 *)(self + 33) = 0;
        if (ability > 2750) {
            value_3 = ability / 50;
            ambition_3 = person->ambition;
            value_4 = person->loyalty * 2;
            value_5 = ambition_3 * 2;
            value_6 = value_56 * 13;
            if ((((double)value_3 + number_24 * 20.0) - (double)value_4) + (double)value_5 > (double)value_6 && club != 0) {
                division_2 = club->division;
                if (division_2 != 0) {
                    value_121 = *(s32 *)(g_00adadfc + *(s32 *)division_2 * 4);
                    if (value_121 != 0 && *(s8 *)(value_121 + 67) == 2 && ((V98_0 *)value_121)->call() != 0) {
                        player_value_2 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                        value_44 = player_value_2 + (s32)(((double)player_value_2 * number_24) * 0.25);
                        value_119 = value_44;
                        if (club_contract != 0) {
                            value_119 = value_44;
                            if (((Bits0_1 *)(club_contract + 69))->field == 0) {
                                value_7 = value_44 * 2;
                                number_32 = (double)value_44 * 0.95 + 150000.0;
                                values[0] = (double)value_7;
                                if (number_32 <= values[0]) {
                                    number_32 = values[0];
                                }
                                value_120 = (s32)number_32;
                                value_8 = value_120;
                                if (value_120 > 0x2625a0) {
                                    value_120 = (s32)(((double)value_8 * 0.21 - 2500000.0) + 2500000.0);
                                }
                                value_119 = value_44 + value_120;
                            }
                        }
                        if (value_119 < 0x249f0) {
                            value_119 = 0x249f0;
                        }
                        value_48 = self + 28;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)value_48 = 1;
                        *(s32 *)(self + 33) = value_119;
                        goto L485_l;
                    }
                }
            }
        }
        if (club_contract != 0 && *(s8 *)(club_contract + 28) != 0) {
            club_7 = club_unless_5(person);
            if (club_7 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        value_48 = self + 28;
        *(s8 *)value_48 = 0;
    L485_l:;
        ;
        if (ability > 2250) {
            value_9 = ability / 50 + person->ambition * 3 - person->loyalty * 3;
            value_10 = year_of_birth;
            value_11 = value_56 * 10;
            if (((double)value_9 + number_24 * 20.0) - (double)value_10 > (double)value_11 && club != 0) {
                division = club->division;
                if (division != 0) {
                    value_118 = *(s32 *)(g_00adadfc + *(s32 *)division * 4);
                    if (value_118 != 0 && *(s8 *)(value_118 + 67) == 2 && ((V9c_1 *)value_118)->call() != 0) {
                        player_value_3 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                        value_44 = player_value_3 + (s32)(((double)player_value_3 * number_24) * -0.5);
                        value_117 = value_44;
                        if (value_44 < 0xc350) {
                            value_117 = 0xc350;
                            value_44 = 0xc350;
                        }
                        loyalty_3 = person->loyalty;
                        ambition_2 = person->ambition;
                        if (loyalty_3 < 5) {
                            if (ambition_2 > 10) {
                                number_31 = (double)value_44 * 0.5;
                                goto L501_l;
                            }
                        } else if (ambition_2 > 10) {
                            number_31 = (double)value_44 * 0.75;
                            goto L501_l;
                        }
                        if (loyalty_3 < 15) {
                            number_31 = (double)value_44 * 0.85;
                        } else {
                            goto L502_l;
                        }
                    L501_l:;
                        ;
                        value_117 = (s32)number_31;
                    L502_l:;
                        ;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 31) = 1;
                        *(s32 *)(self + 33) = value_117;
                        goto L512_l;
                    }
                }
            }
        }
        if (club_contract != 0 && *(s8 *)(club_contract + 31) != 0) {
            club_6 = club_unless_5(person);
            if (club_6 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        *(s8 *)(self + 31) = 0;
    L512_l:;
        ;
        value_113 = value_37;
        if (club == current_club && (s8)(value_113 & 1) != 0) {
            player_value = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
            value_114 = (s32)(((double)player_value * number_24) * 0.25);
            value_116 = player_value;
        } else {
            if (ability > 1250) {
                if (club_unless_5(person) != 0 && value_56 >= 18) {
                    goto L531_l;
                }
                value_14 = person->ambition * 4 - person->loyalty * 3;
                value_15 = ability / 50 + value_14 - year_of_birth;
                value_16 = value_56 * 10;
                if ((double)value_15 + number_24 * 10.0 > (double)value_16) {
                    player_value_5 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                    value_44 = player_value_5 + (s32)(((double)player_value_5 * number_24) * 0.5);
                    value_115 = value_44;
                    if ((s8)(value_113 == 0 & 1) == 0) {
                        goto L516_l;
                    }
                    value_17 = value_44 * 2;
                    number_29 = (double)value_44 * 0.95 + 150000.0;
                    values_2[0] = (double)value_17;
                    if (number_29 <= values_2[0]) {
                        number_29 = values_2[0];
                    }
                    value_114 = (s32)number_29;
                    value_12 = value_114;
                    value_116 = value_44;
                    if (value_114 <= 0x2625a0) {
                        goto L515_l;
                    }
                    number_30 = (double)value_12;
                    value_116 = value_44;
                } else {
                    goto L531_l;
                }
            } else {
                goto L531_l;
            }
        L530_l:;
            ;
            value_114 = (s32)((number_30 * 0.21 - 2500000.0) + 2500000.0);
            goto L515_l;
        L531_l:;
            ;
            if (year_of_birth < 24) {
                value_18 = player->potential_ability + player->current_ability;
                if ((s16)(s32)((double)value_18 * 0.5) + (s16)(person->ambition * 2) - (s16)(person->loyalty * 3) > value_56 * 15) {
                    player_value_4 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                    value_44 = player_value_4 + (s32)(((double)player_value_4 * number_24) * 0.5);
                    value_115 = value_44;
                    if ((s8)(value_113 == 0 & 1) != 0) {
                        value_19 = value_44 * 2;
                        number_28 = (double)value_44 * 0.95 + 150000.0;
                        values_3[0] = (double)value_19;
                        if (number_28 <= values_3[0]) {
                            number_28 = values_3[0];
                        }
                        value_114 = (s32)number_28;
                        value_13 = value_114;
                        value_116 = value_44;
                        if (value_114 > 0x2625a0) {
                            number_30 = (double)value_13;
                            value_116 = value_44;
                            goto L530_l;
                        }
                        goto L515_l;
                    }
                    goto L516_l;
                }
            }
            if (club_contract != 0 && *(s8 *)(club_contract + 29) != 0) {
                club_5 = club_unless_5(person);
                if (club_5 == club) {
                    number_4 = number_4 * 1.15;
                }
            }
            *(s8 *)(self + 29) = 0;
            goto L547_l;
        }
    L515_l:;
        ;
        value_115 = value_116 + value_114;
    L516_l:;
        ;
        if (value_115 < 0x249f0) {
            value_115 = 0x249f0;
        }
        *(s32 *)value_48 = 0;
        *(s8 *)(value_48 + 4) = 0;
        *(s8 *)(self + 29) = 1;
        *(s8 *)value_48 = 0;
        *(s8 *)(self + 31) = 0;
        *(s32 *)(self + 33) = value_115;
    L547_l:;
        ;
        if (ability > 0x1964) {
            value_20 = ability / 50 - person->loyalty * 4;
            value_21 = value_56 * 14;
            if ((double)value_20 - number_24 * 20.0 > (double)value_21) {
                player_value_6 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                value_44 = player_value_6 + (s32)(((double)player_value_6 * number_24) * 0.5);
                value_111 = value_44;
                if ((s8)(value_113 == 0 & 1) != 0) {
                    value_22 = value_44 * 2;
                    number_27 = (double)value_44 * 0.95 + 150000.0;
                    values_4[0] = (double)value_22;
                    if (number_27 <= values_4[0]) {
                        number_27 = values_4[0];
                    }
                    value_112 = (s32)number_27;
                    value_23 = value_112;
                    if (value_112 > 0x2625a0) {
                        value_112 = (s32)(((double)value_23 * 0.21 - 2500000.0) + 2500000.0);
                    }
                    value_111 = value_44 + value_112;
                }
                if (value_111 < 0x16e360) {
                    value_111 = 0x16e360;
                }
                *(s8 *)(self + 29) = 0;
                *(s8 *)(self + 30) = 1;
                *(s32 *)(self + 33) = value_111;
                goto L560_l;
            }
        }
        *(s8 *)(self + 30) = 0;
    } else {
        value_48 = self + 28;
        *(s8 *)value_48 = 0;
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 30) = 0;
        *(s8 *)(self + 31) = 0;
        *(s8 *)(self + 32) = 0;
    }
L560_l:;
    ;
    if (club != 0) {
        if (player != 0 && current_club != club) {
            if (wage != -1) {
                offer_slot = ((TransferManager *)(T *)g_00de1f54)->get_offer_slot((Person *)wage);
                if (offer_slot == 0 && *(s32 *)offer_slot == 0) {
                    REPORT_ERROR(staff_contracts_source, 3150);
                    ((ClubRecords2 *)(self + 37))->copy_date(&game_date);
                } else {
                    ((TransferManager *)(T *)g_00de1f54)->find_next_window_date((TransferOffer *)*(s32 *)offer_slot, (ClubRecords2 *)(self + 37));
                }
            } else {
                ((TransferManager *)(T *)g_00de1f54)->find_next_window_date_2(club, (ClubRecords2 *)(self + 37));
            }
        }
        ((ClubRecords2 *)(self + 37))->copy_date(&game_date);
        days = contract_manager_2->get_days_of_contract_period(club);
        value_59 = *(s16 *)(u32)&Date((s16)(random_below(28) + 1), days, 1998, -1);
        club_nation_slot = get_club_nation_slot(club);
        if (*(s32 *)((u32)g_00b63d77 + club_nation_slot * 72) != 0) {
            o_frame_0__own_2 = game_year + 1;
        } else {
            o_frame_0__own = game_year;
            o_frame_0__own_2 = o_frame_0__own;
        }
        if (year_of_birth < 19) {
            number_26 = 3.0;
        } else if (year_of_birth < 29) {
            number_26 = 4.0;
        } else if (year_of_birth < 34) {
            player_2 = person->player;
            if (player_2 != 0 && player_2->goalkeeper > 15) {
                number_26 = 3.0;
                goto L589_l;
            }
            if (player_2 != 0 && player_2->defender > 15) {
                number_26 = 2.0;
                goto L589_l;
            }
            number_26 = 1.5;
        } else if (person->non_player != 0 && person->player == 0 && person->club_job != 11) {
            number_26 = 4.0;
        } else {
            number_26 = 1.0;
        }
    L589_l:;
        ;
        if (*(s8 *)(self + 31) > 0 || *(s8 *)value_48 > 0) {
            number_26 = number_26 * 0.75;
        }
        if (*(s8 *)(self + 29) > 0) {
            number_25 = 1.0;
        } else {
            value_54 = ability;
            value_55 = value_56 * 500;
            value_25 = value_55;
            if (value_54 <= value_55) {
                value_54 = value_55;
            }
            number_25 = number_26 * ((double)value_25 / (double)value_54);
            if (year_of_birth < 32) {
                loyalty = person->loyalty;
                number_25 += ((double)loyalty * 0.05 + 0.5) * number_24;
            }
        }
        if (player != 0) {
            value_86 = value_87 - 1;
            switch ((s32)value_86) {
            case 0:
                number_25 = number_25 * 1.25;
                break;
            case 3:
                number_25 = number_25 * 0.5;
                break;
            case 2:
            case 4:
                number_25 = number_25 * 0.75;
                if (year_of_birth < 24 && value_56 > 10 && number_25 < 2.0) {
                    number_25 = 2.0;
                }
                break;
            case 5:
                number_25 = number_25 * 0.5;
                if (number_25 > 2.0) {
                    number_25 = 2.0;
                }
                break;
            case 6:
                number_25 = 1.0;
                break;
            }
            current_reputation = player->current_reputation;
            if (current_reputation > 2250 && current_reputation > value_56 * 675) {
                if (current_reputation > 3250 && current_reputation > value_56 * 875) {
                    if (year_of_birth < 31 && year_of_birth > 20) {
                        if (person->loyalty < 15) {
                            number_25 = 1.0;
                        } else {
                            number_25 -= 2.0;
                        }
                    }
                } else {
                    if (year_of_birth > 19 && year_of_birth >= 21) {
                        if (year_of_birth < 27) {
                            if (person->loyalty < 5) {
                                number_25 = 1.0;
                                goto L626_l;
                            }
                            if (number_25 <= 3.0) {
                                goto L626_l;
                            }
                        } else {
                            if (year_of_birth > 29 && year_of_birth < 32 && number_25 < 2.0) {
                                number_25 += 1.0;
                            }
                            goto L626_l;
                        }
                    }
                    number_25 -= 1.0;
                }
            }
        }
    L626_l:;
        ;
        if (value_65 != 0) {
            if (number_25 < 3.0) {
                if (year_of_birth < 27) {
                    number_25 = 5.0;
                } else if (year_of_birth < 30) {
                    number_25 = 4.0;
                } else {
                    number_25 = 3.0;
                }
            } else {
                number_25 += 1.0;
            }
        }
        nation_2 = club->nation;
        if (nation_2 != 0) {
            value_64 = *(s32 *)nation_2;
            if (value_64 == g_009cf2fc || value_64 == g_009cf4dc) {
                number_25 = number_25 * 0.5;
                if (number_25 > 3.0) {
                    number_25 = 3.0;
                }
            }
        }
        if (number_4 < 500.0) {
            if (number_25 >= 2.0) {
                number_25 = 2.0;
            }
        } else if (number_4 < 1000.0) {
            if (number_25 >= 3.0) {
                number_25 = 3.0;
            }
        } else if (number_4 < 2000.0 && number_25 >= 4.0) {
            number_25 = 4.0;
        }
        value_58 = *(s8 *)g_00a83608;
        value_24 = value_58 - 1;
        if (number_25 > (double)value_24) {
            number_25 = (double)value_58 - 1.0;
        } else if (number_25 < 1.0) {
            number_25 = 1.0;
        }
        club_4 = person->club;
        if (ability > (s16)(value_56 * 500 + 1250)) {
            if (club_4 == 0 && value_56 < 2 && (s8)(s32)(number_24 * 4.0) == 0) {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 130;
            } else {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            }
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        } else {
            if (club_4 == 0 && value_56 < 2 && (s8)(s32)(number_24 * 5.0) == 0) {
                if (year_of_birth > 20) {
                    *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 130;
                } else {
                    *(s8 *)(self + 53) = *(s8 *)(self + 53) & 193 | 1;
                    goto L671_l;
                }
            } else {
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            }
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        }
    L671_l:;
        ;
        Date o_frame_3c((u16)value_59, o_frame_0__own_2);
        leap = person->club_contract_expires.leap;
        *(s32 *)&frame__60 = *(s32 *)&person->club_contract_expires;
        *(s32 *)((u8 *)&frame__60 + 4) = leap;
        if (date_later((u32)(u8 *)&frame__60, (u32)&o_frame_3c) != 0) {
            club_3 = club_unless_5(person);
            if (club == club_3) {
                ((ClubRecords2 *)&o_frame_3c)->copy_date(&person->club_contract_expires);
            }
        }
        ((ClubRecords2 *)(self + 45))->copy_date(&o_frame_3c);
    }
    if (player != 0) {
        if (player->attacker >= 15) {
            *(s32 *)(self + 16) = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            *(s32 *)(self + 16) = -1;
        }
        if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
            *(s32 *)(self + 20) = -1;
        } else {
            *(s32 *)(self + 20) = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        }
        if (player->goalkeeper == 20) {
            *(s32 *)(self + 24) = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            *(s32 *)(self + 24) = -1;
        }
    }
    if (number_4 < 125.0 && club != 0 && club->professional_status == 2) {
        value_52 = *(s8 *)(self + 53) | 128;
    } else if (number_4 > 1250.0) {
        value_53 = *(s8 *)(self + 53);
        if ((s8)(value_53 & 128) != 0) {
            value_52 = value_53 & 127;
        } else {
            goto L701_l;
        }
    } else {
        goto L701_l;
    }
    *(s8 *)(self + 53) = value_52;
L701_l:;
    ;
    value_51 = (s32)number_4;
    value_50 = *(s8 *)(self + 53);
    value_36 = value_51;
    *(s32 *)(self + 12) = value_51;
    number = (double)value_36;
    switch ((s8)(value_50 * 4) >> 2) {
    case 1:
        number = number * 0.5;
        break;
    }
    if ((s8)(value_50 & 128) != 0) {
        number = number * 1.05;
    }
    number_2 = 0.0;
    if (player != 0) {
        count_2 = 0;
        value_46 = -1;
        while (count_2 < 3) {
            value_49 = ((s32 *)self)[count_2 + 4];
            if (value_49 > -1) {
                if (count_2 >= 0) {
                    if (count_2 > 1) {
                        if (count_2 == 2) {
                            if (player->goalkeeper == 20) {
                                value_26 = value_49 / 10;
                                number_2 += (double)value_26;
                                goto L721_l;
                            }
                            value_27 = value_49 / 10;
                            number_2 -= (double)value_27;
                            goto L721_l;
                        }
                    } else {
                        if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
                            if (player->goalkeeper == 20) {
                                value_28 = value_49 / 10;
                                number_2 -= (double)value_28;
                            }
                            goto L721_l;
                        }
                        value_29 = value_49 / 10;
                        number_2 += (double)value_29;
                        goto L721_l;
                    }
                }
                value_30 = value_49 / 10;
                number_2 += (double)value_30;
            }
        L721_l:;
            ;
            count_2++;
        }
    } else {
        value_46 = -1;
    }
    count = 0;
    while (count < 5) {
        if (*(s8 *)(value_48 + count) != 0) {
            if (count != 1) {
                value_47 = self + 33;
                if (count != 2) {
                    if (*(s32 *)value_47 >= 0x7a120) {
                        if (*(s32 *)value_47 < 0x2625a0) {
                            number_23 = number_4 * 0.03999999910593033;
                            goto L741_l;
                        }
                        number_23 = number_4 * 0.019999999552965164;
                        goto L741_l;
                    }
                } else if (*(s32 *)value_47 < 0x2625a0) {
                    number_23 = number_4 * 0.10000000149011612;
                    goto L741_l;
                }
                number_23 = number_4 * 0.06666667014360428;
            } else {
                club_2 = (Club *)*(s32 *)(self + 33);
                if ((s32)club_2 < 0x7a120) {
                    number_23 = number_4 * 0.10000000149011612;
                } else if ((s32)club_2 < 0x2625a0) {
                    number_23 = number_4 * 0.05000000074505806;
                } else {
                    number_23 = number_4 * 0.013333333656191826;
                }
            }
        L741_l:;
            ;
            number_2 += number_23;
        }
        count++;
    }
    if (player == 0) {
        *(s8 *)(self + 29) = 0;
        *(s8 *)(self + 30) = 0;
        *(s8 *)(self + 31) = 0;
        *(s8 *)(self + 32) = 0;
        *(s32 *)(self + 16) = value_46;
        *(s32 *)(self + 20) = value_46;
        *(s32 *)(self + 24) = value_46;
    }
    number_3 = number_4 * 0.10000000149011612;
    if (number_2 > number_3) {
        number_2 = number_3;
    }
    return (s32)(number_2 + number);
}
