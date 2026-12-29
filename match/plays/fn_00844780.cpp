#include "game.h"
struct T {
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
    s8 get_wealth_rating();  // fn_005986b0
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
};
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
void before() {}
// number 0x00800000

double ShortlistManager::rate_staff_job_interest(Person *person, Club *club, s32 check_money, s32 job, Person *reasons)
{
    struct Frame {
        char text[32];
        u8 unused[104];
        char out[500];
        u8 unused_2[12];
    } frame;
    s32 self = (s32)this;
    double number;
    double rating;
    double number_2;
    double number_3;
    double number_4;
    double number_5;
    s32 value;
    u16 game_year_2;
    double number_6;
    double number_7;
    s32 short_name;
    Club *contract;
    s8 ambition;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double language_level;
    double number_13;
    s32 joined_club;
    s32 value_2;
    float personality;
    float number_14;
    double ambition_2;
    float number_15;
    float number_16;
    double number_17;
    s16 reputation;
    double number_18;
    s16 value_3;
    s32 value_4;
    s16 reputation_2;
    double number_19;
    double number_20;
    s8 name;
    City *city;
    Stadium *stadium;
    s16 reputation_seen_by;
    double number_21;
    double number_22;
    double number_23;
    s16 value_5;
    s16 value_6;
    s16 *pointer;
    ManagerManager *manager_manager_2;
    s16 value_7;
    double number_24;
    double number_25;
    double number_26;
    double number_27;
    s16 value_8;
    s32 value_9;
    s32 reputation_3;
    Competition *division;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s32 value_13;
    double number_28;
    Competition *competition;
    s32 euro_flag;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double number_29;
    double number_30;
    double number_31;
    s8 value_18;
    s8 state_of_development;
    s32 value_19;
    s16 reputation_4;
    Club *current_club;
    s32 national_job_nation;
    s16 value_20;
    s32 value_21;
    s32 reputation_5;
    Competition *division_2;
    s32 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s8 value_26;
    s8 state_of_development_2;
    Nation *nation;
    s8 state_of_development_3;
    double number_32;
    double number_33;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    double number_34;
    double number_35;
    s32 value_33;
    double number_36;
    double number_37;
    s8 name_2;
    City *city_2;
    Stadium *stadium_2;
    s16 current_reputation;
    double number_38;
    double number_39;
    double number_40;
    s16 value_34;
    ManagerManager *manager_manager_3;
    double number_41;
    NonPlayer *non_player;
    Person *manager;
    double number_42;
    double number_43;
    double number_44;
    s32 value_35;
    double number_45;
    Competition *competition_2;
    s32 euro_flag_2;
    double joined_club_2;
    double number_46;
    double number_47;
    double number_48;
    double language_level_2;
    double number_49;
    double number_50;
    double number_51;
    double number_52;
    double number_53;
    double number_54;
    double number_55;
    double number_56;
    double name_3;
    double number_57;
    Finance *finance;
    double wage;
    Continent *continent;
    s32 value_36;
    Continent *continent_2;
    s32 value_37;
    s8 value_38;
    s8 current_job;
    s8 national_job;
    s8 value_39;
    Competition *division_3;
    Nation *nation_2;
    s8 professional_status;
    u32 value_40;
    Finance *club_finances;
    Club *club_2;
    s32 value_41;
    s32 value_42;
    s32 loyalty;
    s32 value_43;
    s32 value_44;
    u32 value_45;
    u32 value_46;
    Nation *nation_3;
    Person *manager_2;
    Nation *nation_4;
    Nation *nation_5;
    s8 professional_status_2;
    u32 value_47;
    Finance *club_finances_2;
    Person *manager_3;
    ManagerManager *manager_manager_4;
    s32 value_48;
    u32 value_49;
    s32 nation_6;
    s32 nation_7;
    s32 nation_8;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    Club *club_3;
    s32 joined_club_3;
    u16 value_54;
    s32 value_55;
    Person *person_2;
    Nation *nation_9;
    Nation *nation_10;
    s8 wanted_job;
    Nation *nation_11;
    Club *club_4;
    Club *club_5;
    Competition *division_4;
    Competition *division_5;
    s8 national_job_2;
    s8 club_job;
    Club *club_6;
    Nation *national_job_nation_2;
    NonPlayer *non_player_2;
    value_18 = 0;
    *(s32 *)&frame.text[20] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(s32 *)&frame.text[24] = 0;
    *(s32 *)&frame.text[28] = 0x3ff00000;
    if (reasons != 0) {
        *(s32 *)reasons = 0;
    }
    if (person->non_player != 0 && club->nation != 0 && person->nation != 0) {
        if (person != 0) {
            format_person_name(person, frame.out, 500, 1);
            if (strcmp(frame.out, g_00a82620) != 0) {
                format_person_name(person, frame.out, 500, 1);
                if (strcmp(frame.out, g_00a82614) != 0) {
                    format_person_name(person, frame.out, 500, 1);
                    if (strcmp(frame.out, g_00a82604) != 0) {
                        goto L16_l;
                    }
                }
            }
            if (person->club != 0) {
                goto L578_l;
            }
        }
    L16_l:;
        ;
        club_job = person->club_job;
        if (club_job != 17) {
            national_job_2 = person->national_job;
            if (national_job_2 != 17) {
                wanted_job = job;
                if (wanted_job == 5 || *(s32 *)person < person_count - 16) {
                    national_job_nation_2 = person->national_job_nation;
                    if (national_job_nation_2 == 0 || national_job_2 != 5) {
                        if (wanted_job != 0) {
                            if (wanted_job != 5 && (club_job == 5 || club_job == 12 || national_job_2 == 5 || national_job_2 == 12)) {
                                non_player_2 = person->non_player;
                                if (non_player_2->current_reputation <= 0x109a && non_player_2->current_ability <= 100) {
                                    wanted_job = job;
                                } else {
                                    goto L578_l;
                                }
                            }
                            if ((wanted_job != 10 || club_job == wanted_job || club_job == 0) && (national_job_2 != 5 || national_job_nation_2 == 0)) {
                                if (wanted_job != 15 && wanted_job != 12 && wanted_job != 5) {
                                    if (person->player != 0 && club_job == 11) {
                                        club_6 = person->club;
                                        if (club_6 != 0 && club != club_6) {
                                            goto L578_l;
                                        }
                                        wanted_job = job;
                                    }
                                }
                                if (wanted_job != 10 && club_job == 10) {
                                    goto L578_l;
                                }
                            } else {
                                goto L578_l;
                            }
                        }
                        if (club != 0) {
                            if (wanted_job != 5 && (club_job == 5 || club_job == 12 || national_job_2 == 5 || national_job_2 == 12)) {
                                club_5 = person->club;
                                if (club_5 != 0) {
                                    division_4 = club->division;
                                    if (division_4 != 0) {
                                        division_5 = club_5->division;
                                        if (division_5 != 0 && division_5->reputation >= division_4->reputation) {
                                            goto L578_l;
                                        }
                                    }
                                    if (club_5->reputation > club->reputation - 750) {
                                        goto L578_l;
                                    }
                                }
                                wanted_job = job;
                            }
                            if (club->reputation < 2750) {
                                nation_11 = club->nation;
                                if (nation_11 != 0) {
                                    club_4 = person->club;
                                    if (club_4 != 0 && club_4->nation == nation_11 || is_foreign_player(person, nation_11, 1) != 0) {
                                        goto L578_l;
                                    }
                                }
                                wanted_job = job;
                            }
                        }
                        *(s32 *)&frame.text[16] = 0x3f800000;
                        if (wanted_job == 5 || wanted_job == 12) {
                            *(s32 *)&frame.text[16] = 0;
                        }
                        ambition_2 = (double)person->ambition;
                        number_14 = (1.4 - ambition_2 * 0.025) - (double)person->professionalism * 0.025;
                        number_15 = ambition_2 * 0.02 + 0.8;
                        number_16 = ambition_2 * 0.05 + 0.5;
                        personality = ((((double)number_16 + number_15) + number_14) + *(float *)&frame.text[16]) + 1.0;
                        if (personality <= 0.0) {
                            personality = 0.5;
                        }
                        current_club = person->club;
                        current_job = person->club_job;
                        if (current_club == 0 || is_human_club(club) != 0) {
                            national_job_nation = (s32)person->national_job_nation;
                            if (national_job_nation != 0) {
                                national_job = person->national_job;
                                if (national_job != 11) {
                                    current_club = (Club *)national_job_nation;
                                    current_job = national_job;
                                }
                            }
                        }
                        if (current_club != 0 && current_club->nation == 0) {
                            return 3.5;
                        }
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, current_club);
                        if (club != current_club) {
                            if (contract != 0 && current_club != 0) {
                                nation_9 = current_club->nation;
                                if (nation_9 != 0) {
                                    nation_10 = club->nation;
                                    if (nation_10 != 0 && nation_10->first_language == nation_9->first_language && (s8)(contract->short_name[13] & 32) != 0) {
                                        goto L578_l;
                                    }
                                }
                            }
                            if ((s8)job != 5 && (s8)job != 12) {
                                rating = 1.5;
                            } else {
                                rating = 2.25;
                            }
                            if (current_club == 0) {
                                club_3 = (Club *)*(s32 *)&g_00dd6ec8;
                                person_2 = g_00dd6ecc;
                                game_year_2 = game_year;
                                *(s32 *)frame.text = (s32)club_3;
                                *(s32 *)&frame.text[4] = (s32)person_2;
                                if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                                    value_54 = g_00dd6eca;
                                    *(s32 *)frame.text = *(s32 *)&person->joined_club;
                                    *(s32 *)&frame.text[4] = person->joined_club.leap;
                                    joined_club_2 = *(double *)&person->joined_club;
                                    joined_club_3 = *(s32 *)&person->joined_club;
                                    joined_club = *(s32 *)&person->joined_club;
                                    value_55 = (u32)*(s32 *)&person->joined_club >> 16;
                                    if ((u16)value_55 < value_54 || (u16)value_55 <= value_54 && (s16)joined_club_3 < (s16)(s32)club_3) {
                                        ((ClubRecords2 *)frame.text)->copy_date(&g_00dd6ec8);
                                        game_year_2 = game_year;
                                    }
                                    value = game_year_2 * 365 + game_date.day - (u16)*(s32 *)&frame.text[2] * 365 - *(s16 *)frame.text;
                                    if (value > 500) {
                                        value = 500;
                                    }
                                    number_5 = (double)(value * value) / ((double)person->non_player->current_reputation + 900.0);
                                    if (number_5 > 12.0) {
                                        number_5 = 12.0;
                                    }
                                    rating = number_5 + rating;
                                }
                            }
                        } else {
                            rating = 3.5;
                        }
                        if (is_disliked_club(person, club) != 0) {
                            rating = rating * 0.33;
                            if (reasons != 0) {
                                *(s32 *)reasons = *(s32 *)reasons | 2;
                            }
                        }
                        if (is_disliked_club(person, current_club) != 0) {
                            rating += rating;
                            if (reasons != 0) {
                                *(s32 *)reasons = *(s32 *)reasons | 4;
                            }
                        }
                        if (is_favourite_club(person, current_club) != 0) {
                            if (current_club->professional_status != 1 && club->professional_status == 1) {
                                number_6 = rating * 0.85;
                            } else {
                                number_6 = rating * 0.5;
                            }
                            rating = number_6;
                            if (reasons != 0 && contract != 0 && contract->short_name[17] == 0) {
                                *(s32 *)reasons = *(s32 *)reasons | 8;
                            }
                        }
                        if (is_favourite_club(person, club) != 0) {
                            if (reasons != 0) {
                                *(s32 *)reasons = *(s32 *)reasons | 16;
                            }
                            rating = rating * 3.0;
                        }
                        number = rating;
                        if (current_club != 0) {
                            number = rating;
                            if (current_club != club) {
                                if (club != current_club->rivals[0] && club != current_club->rivals[1] && club != current_club->rivals[2]) {
                                    number = rating;
                                    if (get_table_clash_type(club, current_club) == 0) {
                                        goto L153_l;
                                    }
                                }
                                value_53 = *(s32 *)club;
                                value_52 = GLASGOW_CELTIC;
                                value_50 = GLASGOW_RANGERS;
                                if (value_53 == value_52 || value_53 == value_50) {
                                    value_51 = *(s32 *)current_club;
                                    if (value_51 == value_52 || value_51 == value_50) {
                                        number_4 = 0.5 - (double)person->loyalty * 0.025;
                                        goto L150_l;
                                    }
                                }
                                if (*(s32 *)club->nation == ITALY) {
                                    number_4 = 1.0 - (double)person->loyalty * 0.016666666666666666;
                                } else if ((club == current_club->rivals[0] || club == current_club->rivals[1] || club == current_club->rivals[2]) && club->division == current_club->division) {
                                    if (abs(club->reputation - current_club->reputation) < 1250) {
                                        number_4 = 0.75 - (double)person->loyalty * 0.025;
                                    } else {
                                        number_4 = 0.8 - (double)person->loyalty * 0.016666666666666666;
                                    }
                                } else {
                                    number_4 = 0.85 - (double)person->loyalty * 0.025;
                                }
                            L150_l:;
                                ;
                                rating = rating * number_4;
                                if (reasons != 0) {
                                    number = rating;
                                    if (number_4 < 0.7) {
                                        *(s32 *)reasons = *(s32 *)reasons | 32;
                                        number = rating;
                                    }
                                    goto L159_l;
                                }
                                number = rating;
                                goto L159_l;
                            }
                        L153_l:;
                            ;
                            nation_7 = CROATIA;
                            nation_8 = *(s32 *)club->nation;
                            nation_6 = YUGOSLAVIA;
                            if (nation_8 == nation_6) {
                                if (*(s32 *)current_club->nation == nation_7 && *(s32 *)person->nation == nation_7) {
                                    rating = number * 0.05;
                                    if (reasons != 0) {
                                        *(s32 *)reasons = *(s32 *)reasons | 2;
                                    }
                                    number = rating;
                                    goto L159_l;
                                }
                            }
                            if (nation_8 == nation_7 && *(s32 *)current_club->nation == nation_6 && *(s32 *)person->nation == nation_6) {
                                rating = number * 0.1;
                                number = rating;
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 2;
                                    number = rating;
                                }
                            }
                        }
                    L159_l:;
                        ;
                        value_39 = job;
                        if (value_39 != 5 && value_39 != 12) {
                            if (is_favourite_person_of(club->manager, person) != 0) {
                                rating += rating;
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 64;
                                }
                            }
                            value_39 = job;
                            number = rating;
                            if (value_39 != 12) {
                                if (is_disliked_person_of(club->manager, person) != 0) {
                                    rating = rating * 0.33;
                                    if (reasons != 0) {
                                        *(s32 *)reasons = *(s32 *)reasons | 128;
                                    }
                                }
                                value_39 = job;
                                number = rating;
                            }
                        }
                        if (current_club != 0) {
                            if (is_disliked_person_of(current_club->manager, person) != 0) {
                                rating += rating;
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 256;
                                }
                            }
                            if (is_favourite_person_of(current_club->manager, person) != 0) {
                                rating = rating * 0.5;
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 512;
                                }
                            }
                            value_39 = job;
                            number = rating;
                        }
                        if (person->player != 0) {
                            if (((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 0x10000000;
                                }
                                goto L578_l;
                            }
                            value_39 = job;
                            number = rating;
                        }
                        if (contract == 0) {
                            if (club == current_club) {
                                current_job = value_39;
                            } else {
                                goto L205_l;
                            }
                        } else {
                            short_name = contract->short_name[12];
                            if (club == current_club) {
                                number = number * ((double)short_name * 0.0025 + 1.0);
                                current_job = value_39;
                            } else {
                                number_7 = 1.0 - (double)short_name * 0.0025;
                                number = number * number_7;
                                if (reasons != 0 && (s8)(contract->short_name[22] & 8) == 0) {
                                    if (number_7 > 1.5) {
                                        *(s32 *)reasons = *(s32 *)reasons | 1024;
                                    } else if (number_7 < 0.5) {
                                        *(s32 *)reasons = *(s32 *)reasons | 2048;
                                    }
                                }
                            }
                            rating = number;
                        }
                        club_2 = current_club;
                        if (club != current_club) {
                        } else {
                            goto L387_l;
                        }
                    L205_l:;
                        ;
                        value_49 = current_job - 1;
                        switch ((s32)value_49) {
                        case 0:
                            break;
                        case 4:
                        case 11:
                            if (current_club != 0) {
                                number = number * 0.45;
                                if (reasons != 0) {
                                    value_48 = *(s32 *)reasons | 0x4000000;
                                    goto L242_l;
                                }
                                goto L243_l;
                            }
                            number = number * 0.65;
                            goto L243_l;
                        case 15:
                            ambition = person->ambition;
                            if (ambition > 1) {
                                number = number * (10.0 / (double)ambition);
                                goto L243_l;
                            }
                            number = number * (10.0 / (double)1);
                            goto L243_l;
                        case 1:
                        case 2:
                        case 3:
                            if (value_39 == 5 && club->reputation >= 0x1770) {
                                number = number * 0.5;
                                goto L243_l;
                            }
                            break;
                        case 5:
                        case 12:
                            number = number * 1.5;
                            if (reasons != 0) {
                                if (value_39 != 5) {
                                    if (value_39 == 12) {
                                        goto L241_l;
                                    }
                                } else {
                                    goto L241_l;
                                }
                            }
                            goto L243_l;
                        case 7:
                        case 14:
                            number = number * ((double)person->ambition * 0.05 + 0.8);
                            if (reasons != 0) {
                                if (value_39 != 5) {
                                    if (value_39 == 12) {
                                        goto L241_l;
                                    }
                                } else {
                                    goto L241_l;
                                }
                            }
                            goto L243_l;
                        case 6:
                        case 13:
                            number = number * 2.2;
                            if (reasons != 0) {
                                if (value_39 != 5) {
                                    if (value_39 == 12) {
                                        goto L241_l;
                                    }
                                } else {
                                    goto L241_l;
                                }
                            }
                            goto L243_l;
                        case 8:
                        case 9:
                            if (reasons != 0) {
                                if (value_39 != 5 && value_39 != 12 && value_39 != 6 && value_39 != 13 && value_39 != 14 && value_39 != 15 && value_39 != 7) {
                                    if (value_39 == 8) {
                                        goto L241_l;
                                    }
                                } else {
                                    goto L241_l;
                                }
                            }
                            goto L243_l;
                        default:
                            number = number * 10.0;
                            if (reasons != 0) {
                                goto L241_l;
                            }
                            goto L243_l;
                        }
                        number = number * 0.01;
                        goto L243_l;
                    L241_l:;
                        ;
                        value_48 = *(s32 *)reasons | 0x8000000;
                    L242_l:;
                        ;
                        *(s32 *)reasons = value_48;
                    L243_l:;
                        ;
                        switch (value_39) {
                        case 1:
                            number_3 = number * 10.0;
                            goto L265_l;
                        case 2:
                            number_3 = number * 1.1764705882352942;
                            goto L265_l;
                        case 3:
                            number_3 = number * 1.1764705882352942;
                            goto L265_l;
                        case 4:
                            number_3 = number * 1.1764705882352942;
                            goto L265_l;
                        case 5:
                        case 12:
                            rating = number * 2.2222222222222223;
                            if (current_job != 5 && current_job != 12) {
                                goto L266_l;
                            }
                            number_3 = rating * 1.5;
                            goto L265_l;
                        case 6:
                            number_9 = number * 0.5;
                            break;
                        case 13:
                            number_9 = number * 0.5;
                            break;
                        case 7:
                            number_9 = number * 0.4;
                            break;
                        case 8:
                            number_9 = number * 0.4;
                            break;
                        case 14:
                            number_9 = number * 0.4;
                            break;
                        case 15:
                            number_9 = number * 0.4;
                            break;
                        case 9:
                        case 10:
                            if (current_job != 9 && current_job != 10) {
                                number_8 = number * 0.25;
                            } else {
                                number_8 = number * 0.4;
                            }
                            rating = number_8;
                            if (person->player == 0) {
                                goto L252_l;
                            }
                            number_9 = rating * 0.25;
                            break;
                        default:
                            rating = number * 0.1;
                            if (current_job != 5 && current_job != 12) {
                                goto L266_l;
                            }
                            goto L264_l;
                        case 0:
                            goto L577_l;
                        }
                        rating = number_9;
                    L252_l:;
                        ;
                        if (current_job != 5) {
                            if (current_job != 12) {
                                goto L266_l;
                            }
                        }
                    L264_l:;
                        ;
                        number_3 = rating * 0.4;
                    L265_l:;
                        ;
                        rating = number_3;
                    L266_l:;
                        ;
                        if (current_club != 0 && (current_job == 5 || current_job == 12)) {
                            manager_manager_4 = manager_manager;
                            if (manager_manager_4 != 0 && *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)manager_manager_4 + 8) + person->loyalty * 500 + person->determination * 500 + *(s16 *)(*(s32 *)current_club * 73 + *(s32 *)manager_manager_4 + 6) < 0x1f40) {
                                rating = rating * 1.4;
                            }
                        }
                        state_of_development = club->nation->state_of_development;
                        if (state_of_development < 1 || state_of_development > 3) {
                            state_of_development = 3;
                        }
                        value_18 = state_of_development * state_of_development;
                        stadium = club->stadium;
                        if (stadium != 0) {
                            city = stadium->city;
                            if (city != 0) {
                                name = city->name[47];
                                if (name == 0) {
                                    reputation_2 = club->reputation;
                                    value_4 = reputation_2;
                                    value_3 = value_4 / 2;
                                    goto L283_l;
                                }
                                reputation_2 = club->reputation;
                                value_4 = reputation_2;
                                number_19 = (double)value_4 * 0.2857142857142857;
                                number_20 = (double)(name * value_4 / 15);
                                if (number_19 <= number_20) {
                                    number_19 = number_20;
                                }
                                value_3 = (s32)number_19;
                                goto L284_l;
                            }
                        }
                        reputation_2 = club->reputation;
                        value_4 = reputation_2;
                        value_3 = (s32)((double)value_4 * 0.2857142857142857);
                    L283_l:;
                        ;
                    L284_l:;
                        ;
                        value_11 = value_4;
                        division = club->division;
                        if (division != 0) {
                            if (reputation_2 >= 0x1d4c && club->attendance > 0x88b8) {
                                value_12 = division->reputation * 500;
                                reputation_2 = value_12;
                                if (value_12 <= value_4) {
                                    reputation_2 = value_11;
                                }
                            } else {
                                reputation_3 = division->reputation;
                                value_9 = value_4 / 2 + reputation_3 * 250;
                                value_8 = value_9;
                                value_10 = reputation_3 * 500;
                                reputation_2 = value_10;
                                if (value_10 <= value_9) {
                                    reputation_2 = value_8;
                                }
                            }
                        }
                        euro_flag = club->euro_flag;
                        if (euro_flag <= -1) {
                            euro_flag = *(s32 *)((s32)g_00ae2d14 + *(s32 *)club * 6);
                            if (euro_flag <= -1) {
                                goto L298_l;
                            }
                        }
                        competition = &competitions[euro_flag];
                        *(s32 *)&frame.text[20] = (s32)competition;
                        if (competition != 0) {
                            value_13 = (u16)(competition->reputation * 600);
                            goto L301_l;
                        }
                    L298_l:;
                        ;
                        number_28 = (double)reputation_2 * 0.8;
                        if (number_28 >= 7000.0) {
                            number_28 = 7000.0;
                        }
                        value_13 = (s32)number_28;
                    L301_l:;
                        ;
                        manager_3 = club->manager;
                        if (manager_3 == 0) {
                            reputation_seen_by = 0;
                        } else if (manager_3->non_player == 0) {
                            reputation_seen_by = 0;
                        } else {
                            reputation_seen_by = get_reputation_seen_by(manager_3, person, 1);
                            manager_manager_2 = manager_manager;
                            if (manager_manager_2 != 0 && (s8)job != 5) {
                                if (club == 0) {
                                    value_7 = 0;
                                    value_6 = 0;
                                } else {
                                    pointer = (s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_2);
                                    value_7 = pointer[3];
                                    value_6 = pointer[4];
                                }
                                value_5 = (s32)((double)value_7 * 0.67 + (double)value_6 * 0.33);
                                if (value_5 < 0x1388) {
                                    number_26 = 5.0 - (double)value_5 * 0.0008;
                                    number_27 = (double)reputation_seen_by;
                                    number_25 = number_27 / number_26;
                                    number_21 = number_27 - number_26 * 1000.0;
                                    if (number_25 > number_21) {
                                        number_21 = number_25;
                                    }
                                } else {
                                    number_23 = (double)value_5 * 0.0001 + 0.5;
                                    number_24 = (double)reputation_seen_by;
                                    number_22 = number_24 * number_23;
                                    number_21 = number_23 * 1000.0 + number_24;
                                    if (number_22 < number_21) {
                                        number_21 = number_22;
                                    }
                                }
                                reputation_seen_by = (s32)number_21;
                            }
                        }
                        reputation = club->reputation;
                        if (is_human_club(club) == 0) {
                            club_finances_2 = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                            if (club_finances_2 != 0) {
                                value_47 = ((T *)club_finances_2)->get_wealth_rating() + 2;
                                switch ((s32)value_47) {
                                case 4:
                                    reputation = (s32)((double)reputation * 1.5);
                                    if (reputation < 0x1676) {
                                        reputation = 0x1676;
                                    }
                                    goto L327_l;
                                case 3:
                                    reputation = (s32)((double)reputation * 1.25);
                                    if (reputation < 0x109a) {
                                        reputation = 0x109a;
                                    }
                                    goto L327_l;
                                case 1:
                                    number_18 = (double)reputation * 0.85;
                                    break;
                                case 0:
                                    number_18 = (double)reputation * 0.7;
                                    break;
                                default:
                                    goto L327_l;
                                }
                                reputation = (s32)number_18;
                            }
                        }
                    L327_l:;
                        ;
                        if (is_human_club(club) != 0 && is_youth_national_team(club) == 0) {
                            number_17 = (double)reputation * 1.45;
                        } else {
                            number_17 = (double)*(s16 *)(*(s32 *)club * 9 + *(s32 *)(self + 220) + 5) * 0.4 + (double)reputation * 0.6;
                        }
                        value_2 = (s32)((((((double)(s16)value_13 * number_16 + (double)reputation_2 * number_15) + (double)reputation_seen_by * *(float *)&frame.text[16]) + (double)value_3 * number_14) + (double)(s16)(s32)number_17) / personality);
                        if (is_human_club(club) != 0 && club->nation == person->nation) {
                            value_2 = (s32)((double)(s16)value_2 * 1.45);
                        }
                        if (is_human_club(club) == 0) {
                            professional_status_2 = club->professional_status;
                            if (professional_status_2 != 1) {
                                value_17 = (s16)value_2;
                                value_16 = value_17 - *(u8 *)&person->international_caps * *(u8 *)&person->international_caps * 5 - 2000;
                                value_2 = value_17 / 2;
                                if (value_2 >= value_16) {
                                    value_2 = value_16;
                                }
                                if (professional_status_2 == 3) {
                                    value_15 = (s16)value_2;
                                    value_2 = value_15 - 2000;
                                    value_14 = value_15 / 2;
                                    if (value_14 < value_2) {
                                        value_2 = value_14;
                                    }
                                }
                            }
                        }
                        joined_club = (s32)((double)(s16)value_2 * 1.5 - 5000.0);
                        nation_5 = club->nation;
                        if (nation_5 != 0) {
                            number_13 = (double)((s16)joined_club + 0x1388) * ((double)((s16)joined_club + 0x1388) * 6.666666666666667e-05);
                            if (person->player != 0) {
                                language_level = (double)((T *)player_stats)->get_language_level((s32)person, (s32)club, nation_5->first_language, 1);
                            } else {
                                language_level = 10.0;
                            }
                            number_12 = language_level * 0.1;
                            number_11 = number_13 / (12000.0 - language_level * 200.0);
                            if (number_12 > number_11) {
                                number_11 = number_12;
                            }
                            number_10 = number_11 + 0.2;
                            rating = number_10 * rating;
                            if (reasons != 0 && number_10 < 0.6) {
                                *(s32 *)reasons = *(s32 *)reasons | 0x10000;
                            }
                        }
                        number = rating;
                        if (current_club != 0) {
                            nation_4 = club->nation;
                            number = rating;
                            if (nation_4 != 0) {
                                if (is_foreign_player(person, nation_4, 1) != 0) {
                                    number = rating;
                                } else {
                                    number = rating;
                                    goto L377_l;
                                }
                            }
                            if (current_club->nation == club->nation) {
                                goto L377_l;
                            }
                        }
                        if ((s8)job != 5 && (s8)job != 12) {
                            manager_2 = club->manager;
                            if (manager_2 != 0) {
                                nation_3 = manager_2->nation;
                                if (nation_3 != 0) {
                                    if (is_foreign_player(person, nation_3, 1) == 0) {
                                        value_46 = value_39 - 2;
                                        switch ((s32)value_46) {
                                        case 0:
                                        case 1:
                                        case 2:
                                            number_2 = rating * 0.85;
                                            goto L376_l;
                                        case 4:
                                        case 11:
                                            number_2 = rating * 0.75;
                                            goto L376_l;
                                        case 5:
                                        case 6:
                                        case 12:
                                        case 13:
                                            number_2 = rating * 0.65;
                                            goto L376_l;
                                        case 7:
                                        case 8:
                                            number_2 = rating * 0.5;
                                            goto L376_l;
                                        default:
                                            number_2 = rating * 0.01;
                                            goto L376_l;
                                        }
                                    } else {
                                        number = rating;
                                    }
                                }
                            }
                        }
                        value_45 = value_39 - 2;
                        switch ((s32)value_45) {
                        case 3:
                            number_2 = number * 0.3;
                            break;
                        case 10:
                            number_2 = number * 0.3;
                            break;
                        case 0:
                            number_2 = number * 0.25;
                            break;
                        case 1:
                            number_2 = number * 0.25;
                            break;
                        case 2:
                            number_2 = number * 0.25;
                            break;
                        case 4:
                            number_2 = number * 0.225;
                            break;
                        case 11:
                            number_2 = number * 0.225;
                            break;
                        case 5:
                            number_2 = number * 0.2;
                            break;
                        case 6:
                            number_2 = number * 0.2;
                            break;
                        case 7:
                            number_2 = number * 0.2;
                            break;
                        case 8:
                            number_2 = number * 0.2;
                            break;
                        case 12:
                            number_2 = number * 0.2;
                            break;
                        case 13:
                            number_2 = number * 0.2;
                            break;
                        default:
                            number_2 = number * 0.001;
                            break;
                        }
                    L376_l:;
                        ;
                        rating = number_2;
                        number = rating;
                    L377_l:;
                        ;
                        if (current_club == 0) {
                            number = number * 2.5;
                            rating = number;
                            goto L388_l;
                        }
                        loyalty = person->loyalty;
                        value_44 = *(u16 *)&game_year * 365 + game_date.day - *(u16 *)&person->joined_club.year * 365 - person->joined_club.day;
                        if (value_44 >= loyalty * 15 + 120) {
                            value_43 = value_44 * value_44;
                            value_42 = loyalty + 6;
                            if (value_42 < 1) {
                                value_42 = 1;
                            }
                            value_41 = value_43 / 20 / value_42;
                            if (value_41 >= 0) {
                                if (value_41 > 400) {
                                    value_41 = 400;
                                } else if (value_41 == 0) {
                                    goto L577_l;
                                }
                                *(double *)&frame.text[24] = (double)value_41 * 0.0025;
                                club_2 = current_club;
                                goto L387_l;
                            }
                        }
                    L577_l:;
                        ;
                        goto L578_l;
                    L387_l:;
                        ;
                        if (club_2 != 0) {
                            nation = current_club->nation;
                            if (nation != 0) {
                                state_of_development_2 = nation->state_of_development;
                                if (state_of_development_2 >= 1 && state_of_development_2 <= 3) {
                                    goto L396_l;
                                }
                            }
                            state_of_development_2 = 3;
                        L396_l:;
                            ;
                            value_26 = state_of_development_2 * state_of_development_2;
                            stadium_2 = current_club->stadium;
                            if (stadium_2 != 0) {
                                city_2 = stadium_2->city;
                                if (city_2 != 0) {
                                    name_2 = city_2->name[47];
                                    reputation_4 = current_club->reputation;
                                    value_22 = reputation_4;
                                    if (name_2 == 0) {
                                        value_33 = value_22 / 2;
                                        goto L404_l;
                                    }
                                    number_36 = (double)value_22 * 0.2857142857142857;
                                    number_37 = (double)(name_2 * value_22 / 15);
                                    if (number_36 <= number_37) {
                                        number_36 = number_37;
                                    }
                                    goto L403_l;
                                }
                            }
                            reputation_4 = current_club->reputation;
                            value_22 = reputation_4;
                            number_36 = (double)value_22 * 0.2857142857142857;
                        L403_l:;
                            ;
                            value_33 = (s32)number_36;
                        L404_l:;
                            ;
                            value_24 = value_22;
                            division_2 = current_club->division;
                            if (division_2 != 0) {
                                if (reputation_4 >= 0x1d4c && current_club->attendance > 0x88b8) {
                                    value_25 = division_2->reputation * 500;
                                    value_3 = value_25;
                                    if (value_25 <= value_22) {
                                        value_3 = value_24;
                                    }
                                } else {
                                    reputation_5 = division_2->reputation;
                                    value_21 = value_22 / 2 + reputation_5 * 250;
                                    value_20 = value_21;
                                    value_23 = reputation_5 * 500;
                                    value_3 = value_23;
                                    if (value_23 <= value_21) {
                                        value_3 = value_20;
                                    }
                                }
                            } else {
                                value_3 = reputation_4;
                            }
                            euro_flag_2 = current_club->euro_flag;
                            if (euro_flag_2 <= -1 || euro_flag_2 == INTER_TOTO_CUP && reputation_4 >= 0x1388) {
                                euro_flag_2 = *(s32 *)((s32)g_00ae2d14 + *(s32 *)current_club * 6);
                                if (euro_flag_2 <= -1) {
                                    goto L420_l;
                                }
                            }
                            competition_2 = &competitions[euro_flag_2];
                            *(s32 *)&frame.text[12] = (s32)competition_2;
                            if (competition_2 != 0) {
                                value_35 = (u16)(competition_2->reputation * 600);
                                goto L423_l;
                            }
                        L420_l:;
                            ;
                            number_45 = (double)value_3 * 0.8;
                            if (number_45 >= 7000.0) {
                                number_45 = 7000.0;
                            }
                            value_35 = (s32)number_45;
                        L423_l:;
                            ;
                            manager = current_club->manager;
                            if (manager == 0) {
                                number_38 = (double)value_3 * 0.75;
                            } else {
                                non_player = manager->non_player;
                                if (non_player == 0) {
                                    number_38 = (double)value_3 * 0.75;
                                } else {
                                    manager_manager_3 = manager_manager;
                                    current_reputation = non_player->current_reputation;
                                    if (manager_manager_3 != 0 && (s8)job != 5) {
                                        value_34 = (s32)((double)*(s16 *)(*(s32 *)current_club * 73 + *(s32 *)manager_manager_3 + 6) * 0.67 + (double)*(s16 *)(*(s32 *)current_club * 73 + *(s32 *)manager_manager_3 + 8) * 0.33);
                                        if (value_34 < 0x1388) {
                                            number_43 = 5.0 - (double)value_34 * 0.0008;
                                            number_44 = (double)current_reputation;
                                            number_42 = number_44 / number_43;
                                            number_38 = number_44 - number_43 * 1000.0;
                                            if (number_42 > number_38) {
                                                number_38 = number_42;
                                            }
                                        } else {
                                            number_40 = (double)value_34 * 0.0001 + 0.5;
                                            number_41 = (double)current_reputation;
                                            number_39 = number_41 * number_40;
                                            number_38 = number_40 * 1000.0 + number_41;
                                            if (number_39 < number_38) {
                                                number_38 = number_39;
                                            }
                                        }
                                    } else {
                                        goto L435_l;
                                    }
                                }
                            }
                            current_reputation = (s32)number_38;
                        L435_l:;
                            ;
                            if (is_human_club(current_club) == 0) {
                                club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(current_club);
                                if (club_finances != 0) {
                                    value_40 = ((T *)club_finances)->get_wealth_rating() + 2;
                                    switch ((s32)value_40) {
                                    case 4:
                                        reputation_4 = (s32)((double)reputation_4 * 1.5);
                                        if (reputation_4 < 0x1676) {
                                            reputation_4 = 0x1676;
                                        }
                                        goto L446_l;
                                    case 3:
                                        reputation_4 = (s32)((double)reputation_4 * 1.25);
                                        if (reputation_4 < 0x128e) {
                                            reputation_4 = 0x128e;
                                        }
                                        goto L446_l;
                                    case 1:
                                        number_35 = (double)reputation_4 * 0.9;
                                        break;
                                    case 0:
                                        number_35 = (double)reputation_4 * 0.75;
                                        break;
                                    default:
                                        goto L446_l;
                                    }
                                    reputation_4 = (s32)number_35;
                                }
                            }
                        L446_l:;
                            ;
                            if (is_human_club(current_club) != 0 && is_youth_national_team(current_club) == 0) {
                                number_34 = (double)reputation_4 * 1.35;
                            } else {
                                number_34 = (double)*(s16 *)(*(s32 *)current_club * 9 + *(s32 *)(self + 220) + 5) * 0.4 + (double)reputation_4 * 0.6;
                            }
                            value_28 = (s32)((((((double)(s16)value_35 * number_16 + (double)value_3 * number_15) + (double)current_reputation * *(float *)&frame.text[16]) + (double)(s16)value_33 * number_14) + (double)(s16)(s32)number_34) / personality);
                            if (is_human_club(current_club) == 0) {
                                professional_status = current_club->professional_status;
                                if (professional_status != 1) {
                                    value_32 = (s16)value_28;
                                    value_31 = value_32 - *(u8 *)&person->international_caps * *(u8 *)&person->international_caps * 5 - 2000;
                                    value_28 = value_32 / 2;
                                    if (value_28 >= value_31) {
                                        value_28 = value_31;
                                    }
                                    if (professional_status == 3) {
                                        value_30 = (s16)value_28;
                                        value_28 = value_30 - 2000;
                                        value_29 = value_30 / 2;
                                        if (value_29 < value_28) {
                                            value_28 = value_29;
                                        }
                                    }
                                }
                            }
                            value_27 = (s32)((double)(s16)value_28 * 1.5 - 5000.0);
                            nation_2 = current_club->nation;
                            if (nation_2 != 0) {
                                if (club != current_club) {
                                    number_49 = (double)(value_27 + 0x1388) * ((double)(value_27 + 0x1388) * 6.666666666666667e-05);
                                    if (person->player != 0) {
                                        language_level_2 = (double)((T *)player_stats)->get_language_level((s32)person, (s32)current_club, nation_2->first_language, 1);
                                    } else {
                                        language_level_2 = 10.0;
                                    }
                                    number_48 = language_level_2 * 0.1;
                                    number_47 = number_49 / (12000.0 - language_level_2 * 200.0);
                                    if (number_48 > number_47) {
                                        number_47 = number_48;
                                    }
                                    number = rating / (number_47 + 0.2);
                                    rating = number;
                                    goto L467_l;
                                }
                                number = rating;
                                goto L556_l;
                            }
                            number = rating;
                            goto L466_l;
                        }
                    L388_l:;
                        ;
                        state_of_development_3 = person->nation->state_of_development;
                        if (state_of_development_3 < 1 || state_of_development_3 > 3) {
                            state_of_development_3 = 3;
                        }
                        value_26 = state_of_development_3 * state_of_development_3;
                        value_27 = (s32)((double)(s16)((person->non_player->world_reputation + person->non_player->current_reputation + person->non_player->home_reputation) / 3) * 1.5 - 5000.0);
                    L466_l:;
                        ;
                    L467_l:;
                        ;
                        if (club != current_club) {
                            division_3 = club->division;
                            if (division_3 == 0 || *(s32 *)division_3 == A_LOWER_DIVISION) {
                                number = number * 0.1;
                            }
                            number_29 = (double)(club->reputation - (person->non_player->world_reputation + person->non_player->current_reputation + person->non_player->home_reputation) / 3) * 0.000125 + 1.0;
                            if ((s16)joined_club > value_27) {
                                number_33 = (double)((s16)joined_club - value_27) * ((double)person->ambition * 0.08771929824561403 + 0.75);
                            } else if ((s8)job != 5 && (s8)job != 12) {
                                number_33 = (double)((s16)joined_club - value_27) * 1.5;
                            } else if (number > 10.0) {
                                number_46 = 1.1 - number * 0.01;
                                number_46 = 0.1 > number_46 ? 0.1 : 1.0 < number_46 ? 1.0 : number_46;
                                number_33 = number_46 * (double)((s16)joined_club - value_27);
                            } else {
                                number_33 = (double)((s16)joined_club - value_27);
                            }
                            if (number_33 > 0.0 && *(double *)&frame.text[24] < 1.0) {
                                number_52 = number_33 * 0.02;
                                if (number_52 > 100.0) {
                                    number_52 = 100.0;
                                }
                                number_51 = (number_52 + (150.0 - number_52) * *(double *)&frame.text[24]) * 0.006666666666666667;
                                number = number * number_51;
                                if (reasons != 0) {
                                    if (number_51 < 0.6) {
                                        *(s32 *)reasons = *(s32 *)reasons | 0x100000;
                                    }
                                }
                            }
                            if (current_job != 5 && current_job != 12) {
                                value_38 = job;
                                if ((value_38 == 5 || value_38 == 12) && number_33 < 0.0) {
                                    if (current_job != 8 && current_job != 15 && current_job != 6) {
                                        number_53 = 1.0 - number * 0.1;
                                        if (number_53 < 0.2) {
                                            number_53 = 0.2;
                                        }
                                        number_33 = number_33 * number_53;
                                    } else {
                                        number_50 = 1.0 - number * 0.04;
                                        if (number_50 < 0.4) {
                                            number_50 = 0.4;
                                        }
                                        number_33 = number_33 * number_50;
                                    }
                                }
                            } else {
                                value_38 = job;
                            }
                            number_32 = number_33 * 0.00022222222222222223 + 1.0;
                            if (number_32 < 0.001) {
                                number_32 = 0.001;
                            }
                            number_30 = number * number_32;
                            if (reasons != 0) {
                                if (number_32 < 0.6) {
                                    if (number_16 > 1.2 && *(s32 *)&frame.text[12] != 0 && *(s32 *)&frame.text[20] == 0 && number_30 > 1.25 && (current_job == 5 || current_job == 12) && (contract == 0 || contract->short_name[17] == 0)) {
                                        value_37 = *(s32 *)reasons | 0x400000;
                                    } else {
                                        value_37 = *(s32 *)reasons | 0x800000;
                                    }
                                } else if (number_32 > 1.5 && number_16 > 1.2 && *(s32 *)&frame.text[12] == 0 && *(s32 *)&frame.text[20] != 0 && (value_38 == 5 || value_38 == 12) && (contract == 0 || contract->short_name[17] == 0)) {
                                    value_37 = *(s32 *)reasons | 0x200000;
                                } else {
                                    goto L531_l;
                                }
                                *(s32 *)reasons = value_37;
                            }
                        L531_l:;
                            ;
                            if (current_club != 0) {
                                if (value_26 != value_18) {
                                    if (value_3 > 500) {
                                        value_19 = value_3;
                                    } else {
                                        value_19 = 500;
                                    }
                                    number_31 = ((double)value_26 * (double)reputation_2) / ((double)value_19 * (double)value_18);
                                    if (number_31 < 0.01) {
                                        number_31 = 0.01;
                                    } else if (number_31 > 10.0) {
                                        number_31 = 10.0;
                                    }
                                    number_30 = number_30 * number_31;
                                    if (club->nation->continent != current_club->nation->continent) {
                                        if (number_31 < 1.0) {
                                            number_30 = number_30 * 0.2;
                                        } else {
                                            goto L552_l;
                                        }
                                    } else {
                                        goto L552_l;
                                    }
                                } else {
                                    continent_2 = person->nation->continent;
                                    if (continent_2 != 0) {
                                        value_36 = EUROPE;
                                        if (*(s32 *)continent_2 == value_36) {
                                            continent = club->nation->continent;
                                            if (continent != 0 && *(s32 *)continent != value_36 && continent != current_club->nation->continent) {
                                                number_30 = number_30 * 0.4;
                                            } else {
                                                goto L552_l;
                                            }
                                        } else {
                                            goto L552_l;
                                        }
                                    } else {
                                        goto L552_l;
                                    }
                                }
                                if (reasons != 0) {
                                    *(s32 *)reasons = *(s32 *)reasons | 0x2000000;
                                }
                            }
                        L552_l:;
                            ;
                            number = number_30 * number_29;
                            rating = number;
                            if (reasons != 0) {
                                rating = number;
                                if (number_29 < 0.6) {
                                    *(s32 *)reasons = *(s32 *)reasons | 0x800000;
                                    rating = number;
                                }
                            }
                        }
                    L556_l:;
                        ;
                        if (check_money != 0 && number >= 1.75) {
                            Search search;
                            finance = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club);
                            if (finance != 0) {
                                wage = ((StaffContracts *)&search)->calculate_demanded_wage(person, club, 0, -1, job, 0);
                                if (0.1 > rating) {
                                    number_55 = 0.1;
                                } else {
                                    number_55 = rating;
                                }
                                number_54 = 3.5 / number_55;
                                if (number_54 < 0.9) {
                                    number_54 = 0.9;
                                }
                                *(double *)&frame.text[24] = number_54 * wage;
                                *(double *)frame.text = (double)((T *)finance)->get_wage_limit_for_job(job);
                                if (*(double *)&frame.text[24] > *(double *)frame.text && *(double *)&frame.text[24] > 0.0) {
                                    rating = (*(double *)frame.text / *(double *)&frame.text[24]) * rating;
                                    number_57 = *(double *)frame.text;
                                } else {
                                    number_57 = *(double *)&frame.text[24];
                                }
                                if (contract != 0) {
                                    name_3 = (double)*(s32 *)&contract->name[8];
                                    if (name_3 < 10.0) {
                                        name_3 = 10.0;
                                    }
                                    number_56 = number_57 / name_3;
                                    if (number_56 >= 0.1) {
                                        if (number_56 > 10.0) {
                                            return rating * (10.0 / number_54);
                                        }
                                        if (number_56 >= 1.0) {
                                            return rating * (number_56 / number_54);
                                        }
                                    }
                                }
                                return rating;
                            }
                        } else {
                            return number;
                        }
                    }
                }
            }
        }
    }
L578_l:;
    ;
    number = 0.0;
    return number;
}
