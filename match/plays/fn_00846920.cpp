#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    double rate_player_interest(s32, s32, s32, s8, s32, s32);  // fn_00846920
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
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
extern "C" double fabs(double);
extern "C" double sqrt(double);
void before() {}
// number 0x00800000

double T::rate_player_interest(s32 person, s32 club, s32 is_signing, s8 check_status, s32 squad_status, s32 reasons)
{
    ShortlistManager *self = (ShortlistManager *)this;
    s32 days_since;
    double values[1];
    s32 value;
    s32 value_2;
    double values_2[1];
    double values_3[1];
    double values_4[1];
    u8 text[8];
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    double rating;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s32 mood;
    double number_5;
    StaffContracts *club_contract;
    double number_6;
    s8 value_17;
    double number_7;
    s8 value_18;
    s8 value_19;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    double number_17;
    double language_level;
    double number_18;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    float number_19;
    float number_20;
    double number_21;
    float number_22;
    float number_23;
    s16 reputation_seen_by;
    double number_24;
    double number_25;
    double number_26;
    double number_27;
    s16 value_26;
    s16 value_27;
    s16 *pointer;
    char *text_2;
    ManagerManager *manager_manager_2;
    s32 value_28;
    s16 value_29;
    s16 value_30;
    double number_28;
    double number_29;
    double number_30;
    s16 value_31;
    s16 value_32;
    double number_31;
    double number_32;
    double number_33;
    s32 value_33;
    s32 value_34;
    s16 value_35;
    double number_34;
    double number_35;
    s8 name;
    City *city;
    Stadium *stadium;
    s16 value_36;
    s16 value_37;
    s32 value_38;
    s32 reputation;
    Competition *competition;
    s32 value_39;
    s16 value_40;
    s32 value_41;
    s32 value_42;
    double number_36;
    Competition *competition_2;
    s32 value_43;
    u8 value_44;
    char *club_record;
    double number_37;
    double number_38;
    double number_39;
    City *city_2;
    Stadium *stadium_2;
    Club *current_club;
    Person *contract;
    City *city_3;
    Stadium *stadium_3;
    double number_40;
    double number_41;
    double number_42;
    double number_43;
    double number_44;
    City *city_4;
    Stadium *stadium_4;
    City *city_5;
    Stadium *stadium_5;
    double number_45;
    double number_46;
    double number_47;
    double number_48;
    double number_49;
    double number_50;
    double number_51;
    double language_level_2;
    double number_52;
    s16 value_45;
    s16 value_46;
    s32 value_47;
    s16 current_reputation;
    double number_53;
    double number_54;
    double number_55;
    s16 value_48;
    ManagerManager *manager_manager_3;
    double number_56;
    NonPlayer *non_player;
    Person *manager;
    double number_57;
    double number_58;
    double number_59;
    s32 value_49;
    s16 reputation_2;
    s16 reputation_3;
    s16 reputation_4;
    s32 value_50;
    s32 reputation_5;
    Competition *division;
    s32 value_51;
    s16 value_52;
    s16 reputation_6;
    double number_60;
    double number_61;
    double number_62;
    double number_63;
    s16 value_53;
    double number_64;
    Competition *competition_3;
    s32 euro_flag;
    u8 value_54;
    char *club_record_2;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    double number_65;
    double number_66;
    s8 value_59;
    s8 value_60;
    s32 value_61;
    s8 value_62;
    s8 state_of_development;
    Nation *nation;
    s8 value_63;
    double number_67;
    double number_68;
    s32 value_64;
    s32 value_65;
    s16 value_66;
    s32 value_67;
    double number_69;
    s32 value_68;
    s16 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    double number_70;
    double number_71;
    s8 morale;
    Player *player;
    double number_72;
    s32 value_75;
    double number_73;
    double number_74;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 happiness;
    double number_75;
    double number_76;
    double number_77;
    double wage_ratio;
    double current_wage;
    double demand;
    double budget;
    double number_78;
    s8 happiness_2;
    double number_79;
    double number_80;
    double number_81;
    double number_82;
    s32 flags;
    Finance *club_finances;
    s8 age;
    s16 value_80;
    Continent *continent;
    s32 value_81;
    Continent *continent_2;
    s32 value_82;
    s8 value_83;
    s8 value_84;
    s32 value_85;
    s8 player_happiness_level;
    s8 value_86;
    s8 value_87;
    s8 value_88;
    s8 value_89;
    s32 value_90;
    double number_83;
    Nation *nation_2;
    s8 league_standard;
    Nation *nation_3;
    Competition *division_2;
    s16 reputation_7;
    Competition *competition_4;
    Player *player_2;
    Nation *nation_4;
    s8 professional_status;
    s8 wealth_rating;
    Finance *club_finances_2;
    s32 value_91;
    s32 value_92;
    double number_84;
    s8 name_2;
    City *city_6;
    Stadium *stadium_6;
    Competition *competition_5;
    s8 value_93;
    u32 value_94;
    s32 value_95;
    Person *person_2;
    u16 year;
    s32 value_96;
    Club *has_contract_status_flags_3;
    s16 reputation_8;
    s8 value_97;
    s8 value_98;
    s8 value_99;
    u32 value_100;
    Nation *nation_5;
    s8 value_101;
    s8 value_102;
    u32 value_103;
    Nation *nation_6;
    Nation *nation_7;
    Person *person_3;
    Nation *nation_8;
    Competition *division_3;
    Nation *nation_9;
    Player *player_3;
    Club *club_2;
    Nation *nation_10;
    s8 value_104;
    s8 wealth_rating_2;
    Finance *club_finances_3;
    Person *person_4;
    s32 value_105;
    s8 value_106;
    u32 value_107;
    s32 value_108;
    s32 value_109;
    u32 value_110;
    s32 value_111;
    s32 nation_11;
    s32 nation_12;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s8 value_116;
    s16 current_reputation_2;
    Player *player_4;
    s16 reputation_9;
    s16 current_reputation_3;
    Nation *nation_13;
    Nation *nation_14;
    s8 value_117;
    s32 value_118;
    value_59 = 0;
    Date date;
    Date o_frame_4c;
    number_74 = 1.0;
    if (reasons != 0) {
        ((Person *)reasons)->id = 0;
    }
    if (((Person *)person)->player != 0 && ((Club *)club)->nation != 0 && ((Person *)person)->nation != 0 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move((Person *)person, 0) == 0 && (s8)(*(s8 *)(((Person *)person)->id * 79 + (s32)person_contract_index + 11) & 48) == 0) {
        age = *(s8 *)&((Person *)person)->year_of_birth;
        number_21 = (double)((Person *)person)->ambition;
        mood = ((Person *)person)->professionalism;
        number_20 = (1.4 - number_21 * 0.025) - (double)mood * 0.025;
        number_22 = number_21 * 0.02 + 0.8;
        number_23 = number_21 * 0.05 + 0.5;
        contract = contract_manager_2->find_contract((Person *)person);
        found_contract = contract;
        if (contract != 0) {
            current_club = &clubs[(s32)contract->first_name];
            if (current_club != 0) {
                if (current_club->nation == 0) {
                    return 3.5;
                }
                if (((Bits0_6 *)&contract_manager_2->find_contract((Person *)person)->nation_contract_expires.leap)->field != 5) {
                    goto L13_l;
                }
            } else {
                goto L13_l;
            }
        }
        current_club = 0;
    L13_l:;
        ;
        club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club((Person *)person, current_club);
        if (club_contract != 0) {
            flags = club_contract->field_45;
        } else {
            flags = 0;
        }
        if (club != 0) {
            if (club == (s32)current_club) {
                if (club_contract != 0) {
                    days_since = ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
                    value_70 = ((Person *)person)->player->current_reputation;
                    mood = ((Club *)club)->reputation - value_70;
                    value_69 = (s32)((double)mood * 0.5);
                    if ((s8)(flags & 16) != 0) {
                        mood = value_69;
                        value_69 = (s32)((double)mood * 0.5);
                    }
                    if (value_69 < 0) {
                        value_69 = 0;
                    } else {
                        value_117 = ((Person *)person)->loyalty;
                        if (value_69 > value_117 * 10 + 1125) {
                            value_69 = value_117 * 10 + 1125;
                        }
                    }
                    if ((flags & 0x161a8) == 0) {
                        value_118 = ((Person *)person)->id;
                        if (days_since < value_118 % 35 + 20 && ((Bits0_4 *)(value_118 * 79 + (s32)person_contract_index + 11))->field == 0 && value_70 + ((Person *)person)->ambition * 20 < ((Person *)person)->loyalty * 25 + value_69 + 0x109a) {
                            return 3.5;
                        }
                    }
                }
            } else {
                goto L31_l;
            }
        }
        if (club == (s32)current_club) {
            if (club_contract != 0 && flags != 0 && flags != 2) {
                return 0.0;
            }
            rating = 3.5;
            goto L52_l;
        }
    L31_l:;
        ;
        if (club_contract != 0 && current_club != 0) {
            nation_13 = current_club->nation;
            if (nation_13 != 0) {
                nation_14 = ((Club *)club)->nation;
                if (nation_14 != 0 && nation_14->first_language == nation_13->first_language && (s8)(flags & 32) != 0) {
                    return 0.0;
                }
            }
        }
        if (age < 16) {
            if (is_foreign_player((Person *)person, ((Club *)club)->nation, 1) != 0) {
                return 0.0;
            }
        }
        rating = 2.75;
        if (club_contract != 0 && club_contract->field_49 != 0) {
            mood = club_contract->expiry_year * 365 + club_contract->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date;
            number_5 = 1.1 - (double)mood * 0.002;
            if (reasons != 0) {
                mood = ((Person *)person)->pressure;
                if (number_5 < (double)mood * 0.02 + 0.6) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 1;
                }
            }
            rating = number_5 * 2.75;
        } else if (current_club == 0) {
            mood = ((u16)game_year * 365 + *(s16 *)&game_date - (u16)((Person *)person)->joined_club.year * 365 - ((Person *)person)->joined_club.day) * ((u16)game_year * 365 + *(s16 *)&game_date - (u16)((Person *)person)->joined_club.year * 365 - ((Person *)person)->joined_club.day);
            number_4 = (double)mood * 0.0011111111111111111;
            if (number_4 > 12.0) {
                number_4 = 12.0;
            }
            rating = number_4 + 2.75;
        }
    L52_l:;
        ;
        if (check_status != 0) {
            player_4 = ((Person *)person)->player;
            if (player_4 != 0 && player_4->world_reputation < 0x128e && club != 0 && current_club != 0 && club != (s32)current_club && (s8)(flags & 16) != 0) {
                reputation_9 = ((Club *)club)->reputation;
                if (reputation_9 > current_club->reputation) {
                    if (((Club *)club)->nation == current_club->nation || reputation_9 > 0x1676) {
                        if (player_4->current_reputation <= 0x1c52 && has_contract_status_flags_database((Person *)person, 0) != 0) {
                            number_3 = rating * 1.5;
                            goto L88_l;
                        }
                        goto L86_l;
                    }
                }
                if (reputation_9 > 2750) {
                    if (((Club *)club)->nation == current_club->nation || reputation_9 > 0x1676) {
                        current_reputation_3 = player_4->current_reputation;
                        if (reputation_9 > current_reputation_3) {
                            if (current_reputation_3 <= 0x1c52 && has_contract_status_flags_database((Person *)person, 0) != 0) {
                                number_3 = rating * 1.35;
                                goto L88_l;
                            }
                            number_3 = rating * 1.15;
                            goto L88_l;
                        }
                    }
                }
                if (reputation_9 > 0x109a && ((Club *)club)->nation == current_club->nation) {
                    current_reputation_2 = player_4->current_reputation;
                    if (current_reputation_2 > 0x186a && reputation_9 < 0x1482) {
                        number_3 = rating * 1.025;
                        goto L88_l;
                    }
                    if (current_reputation_2 > 0x1c52 || has_contract_status_flags_database((Person *)person, 0) == 0) {
                        number_3 = rating * 1.1;
                        goto L88_l;
                    }
                } else {
                    goto L89_l;
                }
            L86_l:;
                ;
                number_3 = rating * 1.25;
            L88_l:;
                ;
                rating = number_3;
            }
        }
    L89_l:;
        ;
        if (is_disliked_club((Person *)person, (Club *)club) != 0) {
            rating = rating * 0.33;
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 2;
            }
        }
        if (is_disliked_club((Person *)person, current_club) != 0) {
            value_116 = ((Person *)person)->pressure + ((Person *)person)->loyalty + ((Person *)person)->professionalism;
            if (value_116 > 45) {
                number_2 = rating * 1.25;
            } else if (value_116 > 25) {
                number_2 = rating * 1.5;
            } else {
                number_2 = rating + rating;
            }
            rating = number_2;
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 4;
            }
        }
        if (is_favourite_club((Person *)person, current_club) != 0 && has_contract_status_flags((Person *)person, current_club) == 0 && club_contract->field_49 == 0) {
            rating = rating * 0.5;
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 8;
            }
        }
        if (is_favourite_club((Person *)person, (Club *)club) != 0) {
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 16;
            }
            rating = rating * 3.0;
        }
        if (age > 34 && (s32)current_club != club && ((Club *)club)->nation != ((Person *)person)->nation) {
            rating = rating * 0.75;
        }
        if (current_club != 0 && (s32)current_club != club) {
            value_114 = GLASGOW_CELTIC;
            value_112 = GLASGOW_RANGERS;
            value_115 = ((Club *)club)->id;
            if (value_115 == value_114 || value_115 == value_112) {
                value_113 = current_club->id;
                if (value_113 == value_114 || value_113 == value_112) {
                    value_19 = ((Person *)person)->loyalty;
                    if (value_19 < 1) {
                        mood = 1;
                    } else {
                        mood = value_19;
                    }
                    rating = (0.025 / (double)mood) * rating;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 32;
                    }
                    goto L125_l;
                }
            }
            nation_12 = CROATIA;
            nation_11 = YUGOSLAVIA;
            value_111 = ((Club *)club)->nation->id;
            if (value_111 == nation_11) {
                if (current_club->nation->id == nation_12 && ((Person *)person)->nation->id == nation_12) {
                    rating = rating * 0.05;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 2;
                    }
                    goto L125_l;
                }
            }
            if (value_111 == nation_12 && current_club->nation->id == nation_11 && ((Person *)person)->nation->id == nation_11) {
                rating = rating * 0.1;
                if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 2;
                }
            } else {
                if (club == (s32)current_club->rivals[0] || club == (s32)current_club->rivals[1] || club == (s32)current_club->rivals[2]) {
                    if (value_111 == ITALY) {
                        mood = ((Person *)person)->loyalty;
                        number_6 = 1.0 - (double)mood * 0.02;
                    } else {
                        value_17 = ((Person *)person)->loyalty;
                        if (value_17 < 1) {
                            mood = 1;
                        } else {
                            mood = value_17;
                        }
                        number_6 = 0.2 / (double)mood;
                    }
                    rating = number_6 * rating;
                    if (reasons != 0) {
                        if (number_6 < 0.7) {
                            ((Person *)reasons)->id = ((Person *)reasons)->id | 32;
                        }
                    }
                }
                if (get_table_clash_type((Club *)club, current_club) != 0) {
                    if (((Club *)club)->nation->id == ITALY) {
                        mood = ((Person *)person)->loyalty;
                        number_7 = 1.0 - (double)mood * 0.02;
                    } else {
                        value_18 = ((Person *)person)->loyalty;
                        if (value_18 < 1) {
                            mood = 1;
                        } else {
                            mood = value_18;
                        }
                        number_7 = 0.75 / (double)mood;
                    }
                    rating = number_7 * rating;
                    if (reasons != 0) {
                        if (number_7 < 0.7) {
                            ((Person *)reasons)->id = ((Person *)reasons)->id | 32;
                        }
                    }
                }
            }
        }
    L125_l:;
        ;
        if (is_favourite_person_of(((Club *)club)->manager, (Person *)person) != 0) {
            rating += rating;
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 64;
            }
        }
        if (is_disliked_person_of(((Club *)club)->manager, (Person *)person) != 0) {
            rating = rating * 0.33;
            if (reasons != 0) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 128;
            }
        }
        if (current_club != 0) {
            if (is_disliked_person_of(current_club->manager, (Person *)person) != 0) {
                rating += rating;
                if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 256;
                }
            }
            if (is_favourite_person_of(current_club->manager, (Person *)person) != 0) {
                rating = rating * 0.5;
                if (reasons != 0 && (s8)(club_contract->flags & 8) == 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 512;
                }
            }
        }
        if (club_contract == 0) {
            if (club == (s32)current_club) {
                player_happiness_level = squad_status;
                happiness = 0;
                value_85 = (u8)player_happiness_level;
            } else {
                player_happiness_level = 7;
                happiness = 156;
                value_85 = 7;
            }
        } else {
            mood = club_contract->mood;
            if (club == (s32)current_club) {
                rating = ((double)mood * 0.0025 + 1.0) * rating;
                if (((Club *)club)->manager != 0 && date_later((u32)&((T *)&game_date)->fn_0054c8e0(150), (s32)&((Club *)club)->manager->joined_club) != 0) {
                    player_happiness_level = contract_manager_2->get_player_happiness_level((Person *)person, club_contract);
                } else {
                    player_happiness_level = squad_status;
                }
            } else {
                number_8 = 1.0 - (double)mood * 0.0025;
                rating = number_8 * rating;
                if (number_8 > 1.01) {
                    rating = number_8 * rating;
                }
                if ((s8)(flags & 16) != 0) {
                    number_22 = number_22 * 1.5;
                }
                if ((flags & 256) != 0) {
                    number_22 = number_22 * 1.5;
                }
                if ((s8)(flags & 1) != 0) {
                    number_23 = number_23 * 1.5;
                }
                if (reasons != 0) {
                    if (number_8 > 1.5 && (s8)(club_contract->flags & 8) == 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 1024;
                    } else if (number_8 < 0.5) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 2048;
                    }
                }
                if (current_club != 0 && current_club->manager != 0 && date_later((u32)&((T *)&game_date)->fn_0054c8e0(150), (s32)&current_club->manager->joined_club) != 0) {
                    player_happiness_level = contract_manager_2->get_player_happiness_level((Person *)person, club_contract);
                } else {
                    player_happiness_level = (u8)club_contract->squad_status >> 4;
                }
                value_85 = (u8)player_happiness_level;
                if ((s8)(club_contract->flags & 8) != 0) {
                    if (player_happiness_level != 1) {
                        if (player_happiness_level > 1 && player_happiness_level <= 3) {
                            player_happiness_level = 4;
                        } else {
                            player_happiness_level = 7;
                        }
                    } else {
                        player_happiness_level = 3;
                    }
                } else {
                    goto L215_l;
                }
            }
            value_85 = (u8)player_happiness_level;
        L215_l:;
            ;
            happiness = *(u8 *)&club_contract->happiness;
        }
        value_86 = value_85;
        value_87 = value_85;
        value_88 = value_85;
        value_89 = value_85;
        value_84 = value_85;
        value_83 = value_85;
        if (club != (s32)current_club) {
            if (is_managed_by_human((Club *)club, 0, 1, 0, 0) != 0) {
                number_11 = (double)((Club *)club)->manager->loyalty * 0.025 + 0.5;
                rating = number_11 * rating;
                if (reasons != 0) {
                    if (number_11 < 0.675) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x20000000;
                    }
                }
            }
            value_110 = player_happiness_level - 1;
            switch ((s32)value_110) {
            case 0:
                rating = rating * 0.65;
                if (reasons != 0 && club_contract->field_45 == 0) {
                    value_109 = ((Person *)reasons)->id | 0x1000;
                    goto L251_l;
                }
                goto L252_l;
            case 1:
                rating = rating * 0.75;
                if (reasons != 0 && club_contract->field_45 == 0) {
                    value_109 = ((Person *)reasons)->id | 0x1000;
                    goto L251_l;
                }
                goto L252_l;
            case 3:
                rating = rating * 1.8;
                if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x2000;
                }
                if (age > 23) {
                    value_106 = age;
                    if (age < 32) {
                        rating += rating;
                    } else {
                        goto L253_l;
                    }
                }
                value_106 = age;
                if (age < 32) {
                    if (((Person *)person)->international_caps == 0) {
                        value_106 = age;
                        goto L253_l;
                    }
                    value_106 = age;
                } else {
                    goto L253_l;
                }
                break;
            case 4:
                if (check_status == 0) {
                    rating = rating * 0.75;
                }
                value_106 = age;
                if (age < 32) {
                    if (((Person *)person)->international_caps == 0) {
                        value_106 = age;
                        goto L253_l;
                    }
                    value_106 = age;
                } else {
                    goto L253_l;
                }
                break;
            case 2:
                rating = rating * 0.9;
                goto L252_l;
            case 5:
                rating = rating * 1.1;
                value_106 = age;
                if (age < 32) {
                    value_106 = age;
                    if (((Person *)person)->international_caps != 0) {
                        rating = rating * 4.0;
                        value_106 = age;
                    }
                }
                goto L253_l;
            case 6:
                rating = rating * 7.0;
                if (reasons != 0) {
                    value_109 = ((Person *)reasons)->id | 0x2000;
                    goto L251_l;
                }
                goto L252_l;
            default:
                goto L252_l;
            }
            rating += rating;
            goto L253_l;
        L251_l:;
            ;
            ((Person *)reasons)->id = value_109;
        L252_l:;
            ;
            value_106 = age;
        L253_l:;
            ;
            value_108 = (s8)squad_status;
            value = value_108;
            value_107 = value_108 - 1;
            switch ((s32)value_107) {
            case 0:
                if (club_contract != 0 && (s8)(*(s8 *)&club_contract->field_45 & 16) != 0) {
                    rating += rating;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x4000;
                        number_23 = number_23 * 1.100000023841858;
                        goto L312_l;
                    }
                } else {
                    rating = rating * 1.5384615384615383;
                }
                number_23 = number_23 * 1.100000023841858;
                goto L312_l;
            case 1:
                if (club_contract != 0 && (s8)(*(s8 *)&club_contract->field_45 & 16) != 0) {
                    rating = rating * 1.6666666666666667;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x4000;
                        number_23 = number_23 * 1.0499999523162842;
                        goto L312_l;
                    }
                } else {
                    rating = rating * 1.3333333333333333;
                }
                number_23 = number_23 * 1.0499999523162842;
                goto L312_l;
            case 2:
                if (club_contract == 0 || (s8)(*(s8 *)&club_contract->field_45 & 16) == 0) {
                    rating = rating * 1.1111111111111112;
                }
                if (((Person *)person)->player->goalkeeper == 20) {
                    number_10 = rating * 0.8;
                } else {
                    goto L312_l;
                }
                break;
            case 3:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.175;
                    if (((Person *)person)->non_player != 0) {
                        number_14 = rating * 2.6666666666666665;
                    } else {
                        if (reasons != 0) {
                            ((Person *)reasons)->id = ((Person *)reasons)->id | 0x8000;
                        }
                        goto L281_l;
                    }
                } else if (((Person *)person)->player->goalkeeper == 20) {
                    number_14 = rating * 0.15;
                } else {
                    number_14 = rating * 0.375;
                }
                rating = number_14;
            L281_l:;
                ;
                if (value_106 > 23) {
                    if (value_106 < 32) {
                        rating = rating * 0.5;
                    } else {
                        goto L287_l;
                    }
                }
                if (value_106 < 32 && ((Person *)person)->international_caps != 0) {
                    rating = rating * 0.5;
                }
            L287_l:;
                ;
                number_23 = number_23 * 0.800000011920929;
                goto L312_l;
            case 4:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.03333333333333333;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x8000;
                    }
                } else {
                    if (((Person *)person)->player->goalkeeper == 20) {
                        number_13 = rating * 0.2;
                    } else {
                        number_13 = rating * 0.4;
                    }
                    rating = number_13;
                }
                if (value_106 < 32 && ((Person *)person)->international_caps != 0) {
                    rating = rating * 0.5;
                }
                number_23 = number_23 * 0.6700000166893005;
                goto L312_l;
            case 5:
                if ((s8)(flags & 16) != 0) {
                    rating = rating * 0.02;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x8000;
                    }
                } else {
                    if (((Person *)person)->player->goalkeeper == 20) {
                        number_12 = rating * 0.1;
                    } else {
                        number_12 = rating * 0.15;
                    }
                    rating = number_12;
                }
                if (value_106 < 32 && ((Person *)person)->international_caps != 0) {
                    rating = rating * 0.25;
                }
                number_23 = number_23 * 0.5;
                goto L312_l;
            case 6:
                number_10 = rating * 0.002;
                break;
            default:
                goto L312_l;
            }
            rating = number_10;
        L312_l:;
            ;
            value_60 = ((Club *)club)->nation->state_of_development;
            if (value_60 < 1 || value_60 > 3) {
                value_60 = 3;
            }
            value_59 = value_60 * value_60;
            stadium = ((Club *)club)->stadium;
            if (stadium != 0) {
                city = stadium->city;
                if (city != 0) {
                    name = city->name[47];
                    if (name == 0) {
                        value_35 = ((Club *)club)->reputation;
                        value_34 = value_35;
                        value_33 = value_34 / 2;
                        goto L323_l;
                    }
                    value_35 = ((Club *)club)->reputation;
                    value_34 = value_35;
                    number_34 = (double)value_34 * 0.2857142857142857;
                    number_35 = (double)(name * value_34 / 15);
                    if (number_34 <= number_35) {
                        number_34 = number_35;
                    }
                    value_33 = (s32)number_34;
                    goto L324_l;
                }
            }
            value_35 = ((Club *)club)->reputation;
            value_34 = value_35;
            value_33 = (s32)((double)value_34 * 0.2857142857142857);
        L323_l:;
            ;
        L324_l:;
            ;
            value_40 = value_34;
            competition = ((Club *)club)->division;
            if (competition != 0) {
                if (value_35 >= 0x1d4c && ((Club *)club)->attendance > 0x88b8) {
                    value_41 = competition->reputation * 500;
                    value_36 = value_41;
                    if (value_41 <= value_34) {
                        value_36 = value_40;
                    }
                } else {
                    reputation = competition->reputation;
                    value_38 = value_34 / 2 + reputation * 250;
                    value_37 = value_38;
                    value_39 = reputation * 500;
                    value_36 = value_39;
                    if (value_39 <= value_38) {
                        value_36 = value_37;
                    }
                }
            } else {
                value_36 = value_35;
            }
            value_43 = ((Club *)club)->euro_flag;
            if (value_43 <= -1 || value_43 == INTER_TOTO_CUP && value_35 >= 0x1388) {
                value_43 = *(s32 *)((s32)g_00ae2d14 + ((Club *)club)->id * 6);
                competition_2 = 0;
                if (value_43 <= -1) {
                    goto L347_l;
                }
            }
            competition_2 = &competitions[value_43];
            if (competition_2 != 0) {
                value_105 = competition_2->id;
                if (value_105 == EUROPEAN_CHAMPIONS_CUP) {
                    value_42 = 0x3a98;
                } else {
                    value_42 = (u16)(competition_2->reputation * 600);
                }
                club_record = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + value_105 * 4) + 8))->find_club_record((Club *)club);
                if (club_record != 0 && club_record[4] == 0) {
                    value_44 = *(u8 *)(club_record + 114);
                    if (value_44 >= 1 && value_44 <= 16) {
                        number_36 = (1.32 - (double)value_44 * 0.02) * (double)(s16)value_42;
                        goto L349_l;
                    }
                }
                goto L350_l;
            }
        L347_l:;
            ;
            number_36 = (double)value_36 * 0.8;
            if (number_36 >= 7000.0) {
                number_36 = 7000.0;
            }
        L349_l:;
            ;
            value_42 = (s32)number_36;
        L350_l:;
            ;
            person_4 = ((Club *)club)->manager;
            if (person_4 == 0) {
                reputation_seen_by = 0;
            } else if (person_4->non_player == 0) {
                reputation_seen_by = 0;
            } else {
                reputation_seen_by = get_reputation_seen_by(person_4, (Person *)person, 1);
                manager_manager_2 = manager_manager;
                if (manager_manager_2 != 0) {
                    if (club == 0) {
                        value_27 = 0;
                        value_29 = 0;
                        value_30 = 0;
                    } else {
                        text_2 = manager_manager_2->club_records;
                        value_28 = ((Club *)club)->id * 73;
                        value_29 = *(s16 *)(value_28 + (s32)text_2 + 8);
                        pointer = (s16 *)(value_28 + (s32)text_2);
                        value_27 = pointer[3];
                        value_30 = pointer[5];
                    }
                    value_26 = (s32)(((double)value_30 + (double)value_29) * 0.25 + (double)value_27 * 0.5);
                    if (value_26 < 0x1388) {
                        number_29 = 5.0 - (double)value_26 * 0.0008;
                        number_30 = (double)reputation_seen_by;
                        number_28 = number_30 / number_29;
                        number_24 = number_30 - number_29 * 1000.0;
                        if (number_28 > number_24) {
                            number_24 = number_28;
                        }
                    } else {
                        number_27 = (double)value_26 * 0.0001 + 0.5;
                        number_26 = (double)reputation_seen_by;
                        number_25 = number_27 * number_26;
                        number_24 = number_27 * 1000.0 + number_26;
                        if (number_25 < number_24) {
                            number_24 = number_25;
                        }
                    }
                    reputation_seen_by = (s32)number_24;
                }
            }
            value_32 = ((Club *)club)->reputation;
            club_finances_3 = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
            if (club_finances_3 != 0 && value_59 == 1) {
                wealth_rating_2 = club_finances_3->get_wealth_rating();
                switch (wealth_rating_2) {
                case 2:
                    number_31 = (double)value_32 * 1.5;
                    number_33 = (double)(value_32 + 1500);
                    if (number_31 <= number_33) {
                        number_31 = number_33;
                    }
                    break;
                case 1:
                    number_31 = (double)value_32 * 1.25;
                    number_32 = (double)(value_32 + 750);
                    if (number_31 <= number_32) {
                        number_31 = number_32;
                    }
                    break;
                default:
                    goto L373_l;
                }
                value_32 = (s32)number_31;
            }
        L373_l:;
            ;
            value_31 = *(s16 *)(((Club *)club)->id * 9 + (s32)self->club_budgets + 5);
            if (value_32 > value_31) {
                value_31 = value_32;
            }
            number_19 = (((double)number_23 + number_22) + number_20) + 2.0;
            if (number_19 <= 0.0) {
                number_19 = 0.5;
            }
            value_21 = (s32)((((((double)(s16)value_42 * number_23 + (double)value_36 * number_22) + (double)(s16)value_33 * number_20) + (double)(s16)(s32)((double)value_32 * 0.65 + (double)value_31 * 0.35)) + (double)reputation_seen_by) / number_19);
            value_104 = ((Club *)club)->professional_status;
            if (value_104 != 1) {
                if (club_contract == 0 || (s8)(*(s8 *)&club_contract->field_45 & 16) == 0 || ((Person *)person)->international_caps != 0) {
                    value_25 = (s16)value_21;
                    value_24 = value_25 - 2000;
                    value_21 = value_25 / 2;
                    if (value_21 >= value_24) {
                        value_21 = value_24;
                    }
                }
                if (value_104 == 3) {
                    value_23 = (s16)value_21;
                    value_22 = value_23 - 2000;
                    value_21 = value_23 / 2;
                    if (value_21 >= value_22) {
                        value_21 = value_22;
                    }
                }
            }
            value_20 = (s32)((double)(s16)value_21 * 1.5 - 5000.0);
            nation_10 = ((Club *)club)->nation;
            if (nation_10 != 0) {
                number_18 = (double)((s16)value_20 + 0x1388) * ((double)((s16)value_20 + 0x1388) * 6.666666666666667e-05);
                language_level = (double)((T *)player_stats)->get_language_level(person, club, nation_10->first_language, 1);
                if (age < 18 && language_level < 5.0 && ((Person *)person)->nation->continent != ((Club *)club)->nation->continent) {
                    return 0.0;
                }
                number_16 = language_level * 0.1;
                number_17 = number_18 / (12000.0 - language_level * 200.0);
                if (number_16 <= number_17) {
                    number_16 = number_17;
                }
                number_15 = number_16 + 0.2;
                rating = number_15 * rating;
                if (reasons != 0) {
                    if (number_15 < 0.6) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x10000;
                    }
                }
            }
            club_2 = ((Person *)person)->club;
            if (club_2 != 0 && club_2->nation == ((Club *)club)->nation) {
                if (check_status != 0) {
                    if (has_contract_status_flags_database((Person *)person, 0) != 0 && *(s8 *)&((Person *)person)->year_of_birth < 24) {
                        player_3 = ((Person *)person)->player;
                        if (player_3 != 0 && player_3->current_reputation < 0x109a && ((Person *)person)->professionalism > 15 && ((Person *)person)->pressure > 10 && club_contract != 0 && (s8)value_85 != 4 && (s8)value_85 != 1 && (s8)value_85 != 2 && (s8)value_85 != 3) {
                            rating = rating * 2.5;
                        }
                    }
                    if (current_club != 0) {
                        nation_9 = ((Club *)club)->nation;
                        if (nation_9 != 0 && nation_9->id == ITALY && *(s8 *)&((Person *)person)->year_of_birth < 24) {
                            division_3 = current_club->division;
                            if (division_3 != 0 && division_3->id == ITALIAN_SERIE_A) {
                                rating = rating * 3.0;
                            }
                        }
                    }
                    if (club != 0) {
                        stadium_5 = ((Club *)club)->stadium;
                        if (stadium_5 != 0) {
                            city_5 = stadium_5->city;
                            if (city_5 != 0 && current_club != 0) {
                                stadium_4 = current_club->stadium;
                                if (stadium_4 != 0) {
                                    city_4 = stadium_4->city;
                                    if (city_4 != 0) {
                                        number_44 = *(double *)&city_5->name[39] - *(double *)&city_4->name[39];
                                        number_45 = *(double *)&city_5->name[31] - *(double *)&city_4->name[31];
                                        number_43 = sqrt(number_45 * number_45 + number_44 * number_44) * 55.0;
                                        if (number_43 < 40.0) {
                                            rating = rating * 2.9;
                                            if (reasons != 0) {
                                                ((Person *)reasons)->id = ((Person *)reasons)->id | 0x20000;
                                            }
                                            goto L497_l;
                                        }
                                        if (number_43 < 80.0) {
                                            number_42 = 4.5 - number_43 * 0.04;
                                            values[0] = number_42;
                                            rating = number_42 * rating;
                                            if (reasons != 0 && values[0] > 1.6) {
                                                ((Person *)reasons)->id = ((Person *)reasons)->id | 0x20000;
                                            }
                                            goto L497_l;
                                        }
                                        rating = rating * 1.3;
                                        goto L497_l;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    goto L487_l;
                }
            } else {
                nation_8 = ((Club *)club)->nation;
                if (nation_8 != 0 && is_foreign_player((Person *)person, nation_8, 1) == 0) {
                    if (check_status != 0) {
                        if (current_club != 0) {
                            stadium_3 = ((Club *)club)->stadium;
                            if (stadium_3 != 0) {
                                city_3 = stadium_3->city;
                                if (city_3 != 0) {
                                    stadium_2 = current_club->stadium;
                                    if (stadium_2 != 0) {
                                        city_2 = stadium_2->city;
                                        if (city_2 != 0) {
                                            number_39 = *(double *)&city_3->name[39] - *(double *)&city_2->name[39];
                                            number_40 = *(double *)&city_3->name[31] - *(double *)&city_2->name[31];
                                            number_38 = sqrt(number_40 * number_40 + number_39 * number_39) * 55.0;
                                            if (number_38 < 40.0) {
                                                rating = rating * 2.9;
                                                if (reasons != 0) {
                                                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x20000;
                                                }
                                                goto L497_l;
                                            }
                                            if (number_38 < 80.0) {
                                                number_37 = 4.5 - number_38 * 0.04;
                                                rating = number_37 * rating;
                                                if (reasons != 0) {
                                                    if (number_37 > 1.6) {
                                                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x20000;
                                                    }
                                                }
                                                goto L497_l;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            goto L497_l;
                        }
                    } else {
                        goto L487_l;
                    }
                } else {
                    person_3 = ((Club *)club)->manager;
                    if (person_3 != 0) {
                        nation_7 = person_3->nation;
                        if (nation_7 != 0 && is_foreign_player((Person *)person, nation_7, 1) == 0) {
                            nation_6 = ((Club *)club)->nation;
                            if (nation_6 != 0 && nation_6->id == GERMANY) {
                                rating = rating * 0.75;
                            }
                            if (check_status != 0) {
                                number_41 = rating * 0.45;
                                goto L475_l;
                            }
                            value_103 = value - 2;
                            switch ((s32)value_103) {
                            case 2:
                                rating = rating * 0.5;
                                if (reasons != 0) {
                                    goto L486_l;
                                }
                                goto L487_l;
                            case 3:
                                rating = rating * 0.4;
                                if (reasons != 0) {
                                    goto L486_l;
                                }
                                goto L487_l;
                            case 0:
                                value_102 = ((Person *)person)->ambition;
                                value_3 = ((Person *)person)->adaptability;
                                value_4 = value_102;
                                rating = (((double)value_3 * 0.005 + (double)value_4 * 0.02) + 0.8) * rating;
                                goto L487_l;
                            case 1:
                                value_101 = ((Person *)person)->ambition;
                                value_5 = ((Person *)person)->adaptability;
                                value_6 = value_101;
                                rating = (((double)value_5 * 0.005 + (double)value_6 * 0.02) + 0.7) * rating;
                                goto L487_l;
                            case 4:
                                rating = rating * 0.2;
                                if (reasons != 0) {
                                    goto L486_l;
                                }
                                goto L487_l;
                            default:
                                goto L487_l;
                            }
                        }
                    }
                    nation_5 = ((Club *)club)->nation;
                    if (nation_5 != 0 && nation_5->id == GERMANY) {
                        rating = rating * 0.75;
                    }
                    if (check_status != 0) {
                        number_41 = rating * 0.08;
                    } else {
                        value_100 = value - 2;
                        switch ((s32)value_100) {
                        case 0:
                            value_99 = ((Person *)person)->ambition;
                            value_7 = ((Person *)person)->adaptability;
                            value_8 = value_99;
                            rating = (((double)value_7 + (double)value_8) * 0.01 + 0.7) * rating;
                            goto L487_l;
                        case 2:
                            rating = rating * 0.25;
                            if (reasons != 0) {
                                goto L486_l;
                            }
                            goto L487_l;
                        case 3:
                            value_98 = ((Person *)person)->ambition;
                            value_11 = ((Person *)person)->adaptability;
                            value_12 = value_98;
                            rating = (((double)value_11 + (double)value_12) * 0.004 + 0.25) * rating;
                            if (reasons != 0) {
                                goto L486_l;
                            }
                            goto L487_l;
                        case 1:
                            value_97 = ((Person *)person)->ambition;
                            value_9 = ((Person *)person)->adaptability;
                            value_10 = value_97;
                            rating = (((double)value_9 + (double)value_10) * 0.01 + 0.6) * rating;
                            goto L487_l;
                        case 4:
                            rating = rating * 0.025;
                            if (reasons != 0) {
                                goto L486_l;
                            }
                            goto L487_l;
                        default:
                            goto L487_l;
                        }
                    }
                L475_l:;
                    ;
                    rating = number_41;
                    if (reasons != 0) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x40000;
                    }
                    goto L497_l;
                L486_l:;
                    ;
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x80000;
                    goto L487_l;
                }
            }
            rating = rating * 1.3;
            goto L497_l;
        L487_l:;
            ;
            if ((club_contract == 0 || club_contract->field_49 == 0) && has_first_contract_flag((Person *)person, 0) == 0) {
                goto L513_l;
            }
            rating = rating * 2.5;
            if (rating < 2.0) {
                reputation_8 = ((Club *)club)->reputation;
                if (!(reputation_8 <= 0x1a5e && reputation_8 <= current_club->reputation)) {
                    number_49 = rating + 1.0;
                    if (number_49 > 2.0) {
                        rating = 2.0;
                    } else {
                        rating = number_49;
                    }
                }
            }
            goto L513_l;
        L497_l:;
            ;
            if (has_contract_status_flags_database((Person *)person, 0) != 0) {
                value_16 = (s8)happiness;
                rating = (1.5 - (double)value_16 * 0.01) * rating;
            }
            value_15 = (s8)happiness;
            number_46 = 1.0 - (double)value_15 * 0.015;
            if (number_46 < 0.1) {
                number_46 = 0.1;
            }
            number_9 = number_46 * rating;
            if (reasons != 0) {
                if (number_46 < 0.6) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x40000;
                }
            }
            if (((Person *)person)->player->goalkeeper == 20) {
                value_13 = -age + 33;
                number_48 = (double)value_13;
            } else {
                value_14 = -age + 28;
                number_48 = (double)value_14;
                if (number_48 < 0.0) {
                    number_48 = number_48 * 0.4;
                }
            }
            number_47 = fabs(number_48) * 0.08333333333333333 + 0.25;
            rating = number_47 * number_9;
            if (reasons != 0) {
                if (number_47 < 0.6) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x40000;
                }
            }
        L513_l:;
            ;
            if (current_club == 0) {
                rating = rating * 1.75;
                goto L571_l;
            }
            has_contract_status_flags_3 = (Club *)has_contract_status_flags((Person *)person, 0);
            if (has_contract_status_flags_3 == 0) {
                value_84 = value_89;
                if (has_contract_status_flags_database((Person *)person, has_contract_status_flags_3) == 0) {
                    if (club_contract != 0) {
                        value_84 = value_88;
                        if (club_contract->field_49 != 0) {
                            goto L570_l;
                        }
                    }
                    value_79 = (u16)game_year * 365 + *(s16 *)&game_date - (u16)((Person *)person)->joined_club.year * 365 - ((Person *)person)->joined_club.day;
                    if (check_status != 0) {
                        value_76 = (-((s8)happiness / 5) + 20) * value_79;
                    } else {
                        if (club_contract->field_45 == 0 && value_79 < ((Person *)person)->loyalty * 15 + 120) {
                            return 0.0;
                        }
                        value_77 = ((Person *)person)->loyalty + 10;
                        value_78 = value_79 * 20;
                        if (value_77 < 1) {
                            value_77 = 1;
                        }
                        value_76 = value_78 / value_77;
                    }
                    if (value_76 < 0) {
                        return 0.0;
                    }
                    if (value_76 > 400) {
                        number_74 = (double)400 * 0.0025;
                        value_84 = value_87;
                    } else {
                        if (value_76 == 0) {
                            return 0.0;
                        }
                        number_74 = (double)value_76 * 0.0025;
                        value_84 = value_86;
                    }
                }
            }
        } else {
            if (is_managed_by_human((Club *)club, 0, 1, 0, 0) != 0) {
                Date o_frame_ac = ((T *)&game_date)->fn_0054c8e0(150);
                value_68 = (u32)&o_frame_ac;
                number_69 = *(double *)value_68;
                value_67 = *(s32 *)(value_68 + 0);
                mood = *(s32 *)(value_68 + 0);
                value_71 = *(s32 *)(value_68 + 0);
                value_72 = *(s32 *)(value_68 + 0);
                value_73 = *(s32 *)(value_68 + 0);
                value_74 = *(s32 *)(value_68 + 0);
                value_20 = *(s32 *)(value_68 + 0);
                value_96 = (u32)*(s32 *)(value_68 + 0) >> 16;
                person_2 = ((Club *)club)->manager;
                year = person_2->joined_club.year;
                value_95 = (s32)&person_2->joined_club;
                if ((u16)value_96 <= year) {
                    if ((u16)value_96 >= year) {
                        mood = value_67;
                        if ((s16)*(s32 *)value_68 <= *(s16 *)value_95) {
                            goto L552_l;
                        }
                    } else {
                        goto L552_l;
                    }
                }
                if ((s8)happiness < (s8)(-50 - ((Person *)person)->loyalty) && player_happiness_level != 5 && player_happiness_level != 6) {
                    player_happiness_level = 7;
                    value_85 = 7;
                    goto L553_l;
                }
                if ((s8)happiness < 0) {
                    if (player_happiness_level < 4) {
                        player_happiness_level = 4;
                        value_85 = 4;
                        value_20 = value_74;
                        goto L553_l;
                    }
                } else if ((s8)happiness < 50) {
                    if (player_happiness_level < 3) {
                        player_happiness_level = 3;
                        value_85 = 3;
                        value_20 = value_73;
                        goto L553_l;
                    }
                } else if ((s8)happiness < 75) {
                    if (player_happiness_level < 2) {
                        player_happiness_level = 2;
                    }
                } else if (player_happiness_level < 1) {
                    player_happiness_level = 1;
                    value_85 = 1;
                    value_20 = value_71;
                    goto L553_l;
                }
                value_85 = (u8)player_happiness_level;
                value_20 = value_72;
                goto L553_l;
            }
        L552_l:;
            ;
            value_20 = mood;
        L553_l:;
            ;
            value_84 = value_85;
            value_94 = player_happiness_level - 1;
            switch ((s32)value_94) {
            case 0:
                number = rating * 1.2;
                goto L568_l;
            case 3:
                rating = rating * 0.85;
                value_93 = age;
                if (age > 23) {
                    if (age < 32) {
                        rating = rating * 0.5;
                        value_93 = age;
                    } else {
                        goto L569_l;
                    }
                }
                break;
            case 4:
                rating = rating * 0.75;
                value_93 = age;
                break;
            case 2:
                number = rating * 0.9;
                goto L568_l;
            case 5:
                rating = rating * 0.7;
                if (age < 32 && ((Person *)person)->international_caps != 0) {
                    number = rating * 0.25;
                    goto L568_l;
                }
                goto L569_l;
            case 6:
                number = rating * 0.01;
                goto L568_l;
            default:
                goto L569_l;
            }
            if (value_93 < 32 && ((Person *)person)->international_caps != 0) {
                number = rating * 0.5;
            } else {
                goto L569_l;
            }
        L568_l:;
            ;
            rating = number;
        L569_l:;
            ;
            competition_2 = 0;
        }
    L570_l:;
        ;
        value_83 = value_84;
        if (current_club != 0) {
            nation = current_club->nation;
            if (nation != 0) {
                state_of_development = nation->state_of_development;
                if (state_of_development >= 1 && state_of_development <= 3) {
                    goto L587_l;
                }
            }
            state_of_development = 3;
        L587_l:;
            ;
            value_62 = state_of_development * state_of_development;
            stadium_6 = current_club->stadium;
            if (stadium_6 != 0) {
                city_6 = stadium_6->city;
                if (city_6 != 0) {
                    name_2 = city_6->name[47];
                    if (name_2 == 0) {
                        reputation_3 = current_club->reputation;
                        value_49 = (u16)reputation_3;
                        value_51 = reputation_3;
                        value_92 = value_51 / 2;
                        goto L595_l;
                    }
                    reputation_4 = current_club->reputation;
                    value_49 = (u16)reputation_4;
                    value_51 = reputation_4;
                    number_84 = (double)value_51 * 0.2857142857142857;
                    value_2 = name_2 * value_51 / 15;
                    values_2[0] = (double)value_2;
                    if (number_84 <= values_2[0]) {
                        number_84 = values_2[0];
                    }
                    *(s32 *)text = (s32)number_84;
                    goto L596_l;
                }
            }
            reputation_2 = current_club->reputation;
            value_49 = (u16)reputation_2;
            value_51 = reputation_2;
            value_92 = (s32)((double)value_51 * 0.2857142857142857);
        L595_l:;
            ;
            *(s32 *)text = value_92;
        L596_l:;
            ;
            division = current_club->division;
            if (division != 0) {
                if ((s16)value_49 >= 0x1d4c && current_club->attendance > 0x88b8) {
                    value_42 = division->reputation * 500;
                    if (value_42 <= value_51) {
                        value_42 = value_51;
                    }
                } else {
                    reputation_5 = division->reputation;
                    value_42 = value_51 / 2 + reputation_5 * 250;
                    value_50 = reputation_5 * 500;
                    if (value_50 > value_42) {
                        value_42 = value_50;
                    }
                }
            } else {
                value_42 = value_49;
            }
            euro_flag = current_club->euro_flag;
            if (euro_flag <= -1 || euro_flag == INTER_TOTO_CUP && (s16)value_49 >= 0x1388) {
                euro_flag = *(s32 *)((s32)g_00ae2d14 + current_club->id * 6);
                competition_3 = 0;
                if (euro_flag <= -1) {
                    goto L618_l;
                }
            }
            competition_3 = &competitions[euro_flag];
            if (competition_3 != 0) {
                value_91 = competition_3->id;
                if (value_91 == EUROPEAN_CHAMPIONS_CUP) {
                    value_53 = 0x3a98;
                } else {
                    value_53 = competition_3->reputation * 600;
                }
                club_record_2 = ((CompStats *)*(s32 *)(*(s32 *)(g_00adadfc + value_91 * 4) + 8))->find_club_record(current_club);
                if (club_record_2 != 0 && club_record_2[4] == 0) {
                    value_54 = *(u8 *)(club_record_2 + 114);
                    if (value_54 >= 1 && value_54 <= 16) {
                        value_53 = (s32)((1.32 - (double)value_54 * 0.02) * (double)value_53);
                    }
                }
                goto L621_l;
            }
        L618_l:;
            ;
            number_64 = (double)(s16)value_42 * 0.8;
            if (number_64 >= 7000.0) {
                number_64 = 7000.0;
            }
            value_53 = (s32)number_64;
        L621_l:;
            ;
            manager = current_club->manager;
            if (manager == 0) {
                number_53 = (double)(s16)value_42 * 0.75;
            } else {
                non_player = manager->non_player;
                if (non_player == 0) {
                    number_53 = (double)(s16)value_42 * 0.75;
                } else {
                    manager_manager_3 = manager_manager;
                    current_reputation = non_player->current_reputation;
                    if (manager_manager_3 != 0) {
                        value_48 = (s32)(((double)*(s16 *)(current_club->id * 73 + (s32)manager_manager_3->club_records + 10) + (double)*(s16 *)(current_club->id * 73 + (s32)manager_manager_3->club_records + 8)) * 0.25 + (double)*(s16 *)(current_club->id * 73 + (s32)manager_manager_3->club_records + 6) * 0.5);
                        if (value_48 < 0x1388) {
                            number_58 = 5.0 - (double)value_48 * 0.0008;
                            number_59 = (double)current_reputation;
                            number_57 = number_59 / number_58;
                            number_53 = number_59 - number_58 * 1000.0;
                            if (number_57 > number_53) {
                                number_53 = number_57;
                            }
                        } else {
                            number_55 = (double)value_48 * 0.0001 + 0.5;
                            number_56 = (double)current_reputation;
                            number_54 = number_56 * number_55;
                            number_53 = number_55 * 1000.0 + number_56;
                            if (number_54 < number_53) {
                                number_53 = number_54;
                            }
                        }
                    } else {
                        goto L632_l;
                    }
                }
            }
            current_reputation = (s32)number_53;
        L632_l:;
            ;
            reputation_6 = current_club->reputation;
            club_finances_2 = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(current_club);
            if (club_finances_2 != 0 && value_62 == 1 && club_contract != 0 && club_contract->field_45 == 0) {
                wealth_rating = club_finances_2->get_wealth_rating();
                if (wealth_rating != -2) {
                    if (wealth_rating != 1) {
                        if (wealth_rating == 2) {
                            number_62 = (double)reputation_6 * 1.5;
                            number_63 = (double)(reputation_6 + 1500);
                            if (number_62 <= number_63) {
                                number_62 = number_63;
                            }
                            reputation_6 = (s32)number_62;
                        }
                    } else {
                        number_60 = (double)reputation_6 * 1.25;
                        number_61 = (double)(reputation_6 + 750);
                        if (number_60 <= number_61) {
                            number_60 = number_61;
                        }
                        reputation_6 = (s32)number_60;
                    }
                } else if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x40000000;
                }
            }
            value_52 = *(s16 *)(current_club->id * 9 + (s32)self->club_budgets + 5);
            if (reputation_6 > value_52) {
                value_52 = reputation_6;
            }
            value_47 = (s32)((((((double)value_53 * number_23 + (double)(s16)value_42 * number_22) + (double)*(s16 *)text * number_20) + (double)(s16)(s32)((double)reputation_6 * 0.65 + (double)value_52 * 0.35)) + (double)current_reputation) / number_19);
            if (check_status == 0 && has_first_contract_flag((Person *)person, 0) != 0) {
                value_47 = (s32)((double)(s16)value_47 * 0.9);
            }
            professional_status = current_club->professional_status;
            if (professional_status != 1) {
                if (club_contract != 0 && (s8)(*(s8 *)&club_contract->field_45 & 16) != 0) {
                    if (((Person *)person)->international_caps == 0) {
                        goto L660_l;
                    }
                }
                value_58 = (s16)value_47;
                value_47 = value_58 - 2000;
                value_57 = value_58 / 2;
                if (value_57 < value_47) {
                    value_47 = value_57;
                }
            L660_l:;
                ;
                if (professional_status == 3) {
                    value_56 = (s16)value_47;
                    value_47 = value_56 - 2000;
                    value_55 = value_56 / 2;
                    if (value_55 < value_47) {
                        value_47 = value_55;
                    }
                }
            }
            value_46 = value_47;
            if (contract_manager_2->get_club_link_kind((Person *)person, current_club) == 3) {
                value_46 = (s32)((double)(s16)value_47 * 0.7);
            }
            value_45 = (s32)((double)value_46 * 1.5 - 5000.0);
            nation_4 = current_club->nation;
            value_83 = value_84;
            if (nation_4 != 0) {
                if (club != (s32)current_club) {
                    number_52 = (double)(value_45 + 0x1388) * ((double)(value_45 + 0x1388) * 6.666666666666667e-05);
                    language_level_2 = (double)((T *)player_stats)->get_language_level(person, (s32)current_club, nation_4->first_language, 1);
                    number_50 = language_level_2 * 0.1;
                    number_51 = number_52 / (12000.0 - language_level_2 * 200.0);
                    if (number_50 <= number_51) {
                        number_50 = number_51;
                    }
                    rating = rating / (number_50 + 0.2);
                    value_83 = value_84;
                    goto L576_l;
                }
                goto L822_l;
            }
            goto L575_l;
        }
    L571_l:;
        ;
        value_63 = ((Person *)person)->nation->state_of_development;
        if (value_63 < 1 || value_63 > 3) {
            value_63 = 3;
        }
        value_62 = value_63 * value_63;
        value_45 = (s32)((double)(s16)((((Person *)person)->player->world_reputation + ((Person *)person)->player->current_reputation + ((Person *)person)->player->home_reputation) / 3) * 1.5 - 5000.0);
        competition_3 = 0;
    L575_l:;
        ;
    L576_l:;
        ;
        if (club != (s32)current_club) {
            competition_5 = ((Club *)club)->division;
            if (competition_5 != 0 && competition_5->id != A_LOWER_DIVISION) {
                if ((s32)((Person *)person)->club == club) {
                    player = ((Person *)person)->player;
                    if (player != 0) {
                        morale = player->morale;
                        if (morale > 10) {
                            rating = (double)morale * rating;
                        } else {
                            goto L673_l;
                        }
                    } else {
                        goto L673_l;
                    }
                } else {
                    goto L673_l;
                }
            }
            rating = rating * 0.1;
        L673_l:;
            ;
            number_77 = (double)(((Club *)club)->reputation - (((Person *)person)->player->world_reputation + ((Person *)person)->player->current_reputation + ((Person *)person)->player->home_reputation) / 3) * 0.000125 + 1.0;
            if (check_status != 0 && (club_contract != 0 && (s8)(*(s8 *)&club_contract->field_45 & 16) != 0 || has_contract_status_flags_database((Person *)person, 0) != 0)) {
                player_2 = ((Person *)person)->player;
                if (player_2->current_ability * 50 < current_club->reputation && ((Person *)person)->international_caps == 0 && (age < 24 || age > 32) && ((Club *)club)->reputation > 3500 && player_2->current_reputation < 0x157c) {
                    nation_3 = ((Club *)club)->nation;
                    if (nation_3 != 0) {
                        competition_4 = ((Club *)club)->division;
                        if (competition_4 != 0) {
                            division_2 = current_club->division;
                            if (division_2 != 0) {
                                reputation_7 = competition_4->reputation;
                                if (reputation_7 > 6 || reputation_7 > division_2->reputation - 3) {
                                    nation_2 = current_club->nation;
                                    if (nation_2 != 0) {
                                        league_standard = nation_3->league_standard;
                                        if (league_standard >= 10 || league_standard >= nation_2->league_standard) {
                                            value_66 = value_20;
                                            value_65 = value_66;
                                            value_64 = value_45;
                                            number_68 = (double)(value_65 - value_64) * 0.5;
                                            goto L726_l;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (club_contract != 0 && (s8)(*(s8 *)&club_contract->field_45 & 16) != 0) {
                value_66 = value_20;
                if (value_66 < value_45) {
                    value_64 = value_45;
                    value_65 = value_66;
                    value_75 = value_64 - value_65;
                    if (value_75 < 0x1388) {
                        number_68 = (double)value_75 * ((double)value_75 * -0.0002);
                        goto L726_l;
                    }
                } else {
                    if (value_66 > value_45) {
                        goto L701_l;
                    }
                    goto L705_l;
                }
            } else {
                value_66 = value_20;
            }
            if (value_66 <= value_45) {
                goto L705_l;
            }
        L701_l:;
            ;
            if (club_contract != 0 && ((Bits0_1 *)&club_contract->field_45)->field != 0) {
                value_65 = value_66;
                value_64 = value_45;
                number_68 = (double)(value_65 - value_64) * 2.5;
                goto L726_l;
            }
            value_65 = value_66;
            value_64 = value_45;
            number_68 = ((double)((Person *)person)->ambition * 0.08771929824561403 + 0.75) * (double)(value_65 - value_64);
            goto L726_l;
        L705_l:;
            ;
            if ((s8)squad_status > 3) {
                value_65 = value_66;
                value_64 = value_45;
                number_68 = (double)(value_65 - value_64) * 1.5;
            } else if (rating > 10.0) {
                if (value_45 > 0x1b58 && value_66 < 2000 && check_status != 0) {
                    number_72 = 2.0 - (double)(value_45 - value_66) * 0.00019999999494757503;
                    if (rating < 50.0) {
                        number_83 = rating;
                    } else {
                        number_83 = 50.0;
                    }
                    if (number_72 * number_83 < 10.0) {
                        number_71 = 10.0 * 0.01;
                    } else if (rating < 50.0) {
                        number_71 = (number_72 * rating) * 0.01;
                    } else {
                        number_71 = (number_72 * 50.0) * 0.01;
                    }
                } else {
                    number_71 = rating * 0.01;
                }
                number_70 = 1.1 - number_71;
                number_70 = 0.1 > number_70 ? 0.1 : 1.0 < number_70 ? 1.0 : number_70;
                value_65 = value_66;
                value_64 = value_45;
                number_68 = number_70 * (double)(value_65 - value_64);
            } else {
                value_65 = value_66;
                value_64 = value_45;
                number_68 = (double)(value_65 - value_64);
            }
        L726_l:;
            ;
            if (number_68 > 0.0 && number_74 < 1.0) {
                number_75 = number_68 * 0.02;
                if (number_75 > 100.0) {
                    number_75 = 100.0;
                }
                number_73 = (number_75 + (100.0 - number_75) * number_74) * 0.01;
                rating = rating * number_73;
                if (reasons != 0) {
                    if (number_73 < 0.6) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x100000;
                    }
                }
            }
            number_67 = number_68 * 0.00016129032258064516 + 1.0;
            if (number_67 < 0.001) {
                number_67 = 0.001;
            }
            if (club_contract != 0 && ((Bits0_1 *)((s32)club_contract + 70))->field != 0) {
                number_67 = number_67 * 1.5;
            }
            number_65 = number_67 * rating;
            if (reasons != 0) {
                if (number_67 < 0.6) {
                    if (number_23 > 1.2 && competition_3 != 0 && competition_2 == 0 && number_65 > 1.25 && value_83 < 4 && value_83 > 0 && (club_contract == 0 || club_contract->field_49 == 0)) {
                        value_90 = ((Person *)reasons)->id | 0x400000;
                    } else {
                        value_90 = ((Person *)reasons)->id | 0x800000;
                    }
                } else if (number_67 > 1.5 && number_23 > 1.2 && competition_3 == 0 && competition_2 != 0 && (current_club == 0 || current_club->reputation < 0x1d4c) && (s8)squad_status < 4 && (s8)squad_status > 0 && (club_contract == 0 || club_contract->field_49 == 0)) {
                    value_90 = ((Person *)reasons)->id | 0x200000;
                } else {
                    goto L764_l;
                }
                ((Person *)reasons)->id = value_90;
            }
        L764_l:;
            ;
            if (check_status == 0) {
                number_65 = number_65 * number_67;
            }
            if (club_contract != 0 && ((Bits0_1 *)&club_contract->field_45)->field != 0) {
                number_65 = number_65 * number_67;
                if (reasons != 0) {
                    if (number_67 < 0.8) {
                        if (number_23 > 1.2 && competition_3 != 0 && competition_2 == 0 && number_65 > 1.25 && value_83 < 4 && value_83 > 0 && club_contract->field_49 == 0) {
                            value_82 = ((Person *)reasons)->id | 0x400000;
                        } else {
                            value_82 = ((Person *)reasons)->id | 0x800000;
                        }
                    } else if (number_67 > 2.0 && number_23 > 1.2 && competition_3 == 0 && competition_2 != 0 && (current_club == 0 || current_club->reputation < 0x1d4c) && (s8)squad_status < 4 && (s8)squad_status > 0 && club_contract->field_49 == 0) {
                        value_82 = ((Person *)reasons)->id | 0x200000;
                    } else {
                        goto L790_l;
                    }
                    ((Person *)reasons)->id = value_82;
                }
            }
        L790_l:;
            ;
            if (check_status != 0) {
                if (((Person *)person)->player->current_reputation > value_45 && value_45 > value_66) {
                    number_77 = ((double)(value_65 - value_64) * 0.0002 + 1.0) * number_77;
                    if (number_77 < 0.1) {
                        number_77 = 0.1;
                    }
                }
                number_76 = (double)value_62 / (double)value_59;
                number_65 = number_65 * number_76;
                if (reasons != 0) {
                    if (number_76 < 0.6) {
                        ((Person *)reasons)->id = ((Person *)reasons)->id | 0x1000000;
                    }
                }
            } else if (current_club != 0) {
                if (value_62 != value_59) {
                    if ((s16)value_42 > 500) {
                        value_61 = (s16)value_42;
                    } else {
                        value_61 = 500;
                    }
                    number_66 = ((double)value_62 * (double)value_36) / ((double)value_61 * (double)value_59);
                    if (number_66 < 0.01) {
                        number_66 = 0.01;
                    } else if (number_66 > 10.0) {
                        number_66 = 10.0;
                    }
                    number_65 = number_65 * number_66;
                    if (((Club *)club)->nation->continent != current_club->nation->continent) {
                        if (number_66 < 1.0) {
                            number_65 = number_65 * 0.2;
                        } else {
                            goto L819_l;
                        }
                    } else {
                        goto L818_l;
                    }
                } else {
                    continent_2 = ((Person *)person)->nation->continent;
                    if (continent_2 != 0) {
                        value_81 = EUROPE;
                        if (continent_2->id == value_81) {
                            continent = ((Club *)club)->nation->continent;
                            if (continent != 0 && continent->id != value_81 && continent != current_club->nation->continent) {
                                number_65 = number_65 * 0.4;
                            } else {
                                goto L819_l;
                            }
                        } else {
                            goto L819_l;
                        }
                    } else {
                        goto L819_l;
                    }
                }
                if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x2000000;
                }
            }
        L818_l:;
            ;
        L819_l:;
            ;
            rating = number_77 * number_65;
            if (reasons != 0 && number_77 < 0.6) {
                ((Person *)reasons)->id = ((Person *)reasons)->id | 0x800000;
            }
        }
    L822_l:;
        ;
        if (current_club != 0 && (s32)current_club != club) {
            value_80 = ((Person *)person)->player->potential_ability;
            if (value_80 > 130 && value_80 > current_club->reputation / 60 && age < 26 && get_club_season_dates(current_club, (u32)&date, (u32)&o_frame_4c) != 0 && (s8)happiness > 0 && club_contract != 0 && date_earlier((u32)&o_frame_4c, (s32)&club_contract->expiry_date) != 0 && club_contract->field_45 == 0 && club_contract->field_49 == 0 && (is_managed_by_human((Club *)club, 1, 1, 0, 0) == 0 || ((Person *)person)->pressure > 15) && ((DbFiles *)&o_frame_4c)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94) < 150) {
                if (reasons != 0) {
                    ((Person *)reasons)->id = ((Person *)reasons)->id | 0x80000000u;
                    return 0.0;
                }
                return 0.0;
            }
        }
        if (is_signing != 0 && check_status == 0 && rating >= 1.75) {
            Search o_frame_5c;
            club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
            if (club_finances != 0) {
                values_3[0] = ((StaffContracts *)&o_frame_5c)->calculate_demanded_wage((Person *)person, (Club *)club, 0, squad_status, 11, 0);
                number_78 = 0.0;
                budget = (double)((T *)club_finances)->get_wage_limit_for_person(person, squad_status);
                if (rating < 0.1) {
                    number_81 = 0.1;
                } else {
                    number_81 = rating;
                }
                number_80 = 3.5 / number_81;
                if (number_80 < 0.9) {
                    number_80 = 0.9;
                }
                demand = number_80 * values_3[0];
                values_4[0] = demand;
                if (club_contract != 0) {
                    number_78 = 0.0;
                    if ((flags & 256) != 0) {
                        number_78 = 10.0;
                    }
                    if (has_contract_status_flags((Person *)person, current_club) != 0) {
                        number_78 += 10.0;
                    }
                    happiness_2 = club_contract->happiness;
                    if (happiness_2 < 0) {
                        number_78 -= (double)happiness_2 * 0.2;
                    }
                    if (flags != 0) {
                        number_78 -= (double)club_contract->mood * 0.2;
                    }
                    if (0.0 > number_78) {
                        number_78 = 0.0;
                    } else if (20.0 < number_78) {
                        number_78 = 20.0;
                    }
                    demand = values_4[0];
                }
                if (demand * 0.65 <= budget) {
                    if (demand > budget) {
                        number_79 = demand * 0.5;
                        if (budget > number_79) {
                            number_79 = budget;
                        }
                        demand = (demand * (20.0 - number_78) + number_79 * number_78) * 0.05;
                    }
                    if (demand > budget && demand > 0.0) {
                        number_82 = budget / demand;
                        if (number_82 < 0.7) {
                            return 0.1;
                        }
                        rating = rating * number_82;
                        demand = budget;
                    }
                    if (club_contract != 0) {
                        current_wage = (double)club_contract->wage;
                        if (current_wage < 10.0) {
                            current_wage = 10.0;
                        }
                        if ((s32)current_club == club) {
                            wage_ratio = current_wage / demand;
                        } else {
                            wage_ratio = demand / current_wage;
                        }
                        if (wage_ratio < 0.1) {
                            wage_ratio = 0.1;
                        } else {
                            if (wage_ratio > 10.0) {
                                return rating * 10.0;
                            }
                            if (wage_ratio >= 1.0) {
                                return rating * wage_ratio;
                            }
                        }
                        rating = rating * ((((20.0 - number_78) * wage_ratio + number_78) * 0.05) / number_80);
                    }
                    return rating;
                }
            }
        } else {
            return rating;
        }
    }
    return 0.0;
}
