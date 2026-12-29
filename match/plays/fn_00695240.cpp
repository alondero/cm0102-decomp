#include "game.h"
struct T {
    s32 consider_sacking(s32, s32);  // fn_0069aba0
    void post_derby_reaction_news(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006a5fa0
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" double fabs(double);
extern "C" double sqrt(double);

Competition *ManagerManager::rate_club_match(Club *club, Preferences *match, char *report, s32 is_away)
{
    Competition *division;
    s32 job_offers;
    s32 goals_against;
    s8 value;
    s32 goals_for;
    s32 item;
    s32 job_offers_2;
    s32 count;
    s16 value_2;
    double number;
    double number_2;
    s32 disliked_club;
    s16 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    Club *favourite_staff;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s32 value_17;
    s16 home_reputation;
    Person *person;
    s32 value_18;
    s32 value_19;
    double number_3;
    s16 value_20;
    s8 value_21;
    s32 value_22;
    u8 *pointer;
    s8 value_23;
    double number_4;
    s32 value_24;
    s8 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    char *text;
    s32 value_34;
    s32 value_35;
    char *text_2;
    s32 value_36;
    s32 value_37;
    char *text_3;
    s32 value_38;
    s32 value_39;
    char *text_4;
    s32 value_40;
    s32 value_41;
    Competition *disliked_club_2;
    s32 value_42;
    char *text_5;
    s32 value_43;
    s32 value_44;
    char *text_6;
    s32 value_45;
    s32 value_46;
    char *text_7;
    s32 value_47;
    s32 value_48;
    char *text_8;
    s32 value_49;
    s16 reputation;
    s32 value_50;
    char *text_9;
    s32 value_51;
    s32 value_52;
    char *text_10;
    s32 value_53;
    s16 reputation_2;
    s32 value_54;
    s16 value_55;
    s32 value_56;
    s16 value_57;
    s32 value_58;
    s16 value_59;
    s32 value_60;
    s16 value_61;
    double number_5;
    Person *manager;
    u8 value_62;
    char *club_record;
    s16 date_value;
    s32 value_63;
    CompStats *comp_stats;
    s32 value_64;
    s32 euro_flag;
    s32 value_65;
    s16 value_66;
    s32 extra_b;
    s32 extra_a;
    s16 value_67;
    s16 value_68;
    double number_6;
    City *city;
    Stadium *stadium;
    City *city_2;
    Stadium *stadium_2;
    double number_7;
    Stadium *stadium_3;
    s8 value_69;
    s8 value_70;
    s8 value_71;
    s8 value_72;
    u32 value_73;
    s32 value_74;
    Person *manager_2;
    Person *manager_3;
    s16 value_75;
    s16 value_76;
    s16 value_77;
    s32 value_78;
    Competition *disliked_club_3;
    s32 count_2;
    Nation *nation;
    s32 count_3;
    s32 value_79;
    City *city_3;
    City *city_4;
    s16 disliked_staff;
    if (is_away != 0) {
        favourite_staff = (Club *)match->favourite_staff[1];
    } else {
        favourite_staff = (Club *)match->favourite_staff[0];
    }
    number_3 = 0.5;
    if (match->disliked_clubs[1] == 0) {
        number_2 = 0.01;
    } else if (((Comp2 *)*(s32 *)(g_00adadfc + match->id * 4))->is_club_still_competing(club) == 0) {
        number_2 = 0.2;
    } else if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)match->disliked_clubs[1]) != 0) {
        if (is_human_club((Club *)match->favourite_staff[0]) != 0) {
            number_2 = 0.67;
        } else {
            number_2 = 0.05;
        }
    } else if (*(s8 *)((s32)match + 64) != 0) {
        disliked_club = (s32)match->disliked_clubs[1];
        if (disliked_club == *(s32 *)&match->favourite_staff[0]->ambition) {
            number_2 = 1.0;
            number_3 = (double)*(s16 *)(disliked_club + 105) * 0.06 + 0.27;
        } else {
            number_2 = 1.0 - fabs((double)(*(s16 *)(disliked_club + 105) * 500 - club->reputation)) * 6.666666666666667e-05;
            if (*(s8 *)((s32)match + 58) == 8) {
                number_2 = number_2 * 1.25;
            }
            disliked_staff = *(s16 *)&match->disliked_staff[2];
            if (disliked_staff == 120) {
                number_2 = number_2 * 1.25;
            } else if (disliked_staff == 130) {
                number_2 = number_2 * 1.5;
            } else if (disliked_staff == 140) {
                number_2 = number_2 * 0.75;
            } else if (disliked_staff == 150) {
                number_2 += number_2;
            } else if (disliked_staff == 160) {
                number_2 += number_2;
            }
        }
    } else {
        number_2 = 0.1;
    }
    number = number_2;
    value_79 = (s32)&match->disliked_clubs[2];
    if (is_human_club(club) != 0) {
        if (*(s32 *)value_79 != 0) {
            city_4 = ((Stadium *)*(s32 *)value_79)->city;
            if (city_4 != 0 && *(s32 *)&city_4->name[27] == (s32)club->nation) {
                goto L41_l;
            }
        }
        if ((s32)club->stadium != *(s32 *)value_79) {
            if ((s32)favourite_staff->stadium == *(s32 *)value_79) {
                value_8 = 20;
                goto L42_l;
            }
            value_8 = 0;
            if (*(s32 *)value_79 != 0) {
                city_3 = ((Stadium *)*(s32 *)value_79)->city;
                value_8 = 0;
                if (city_3 != 0) {
                    value_8 = 0;
                    if (*(s32 *)&city_3->name[27] == (s32)favourite_staff->nation) {
                        value_8 = 20;
                        goto L42_l;
                    }
                }
            }
            goto L43_l;
        }
    } else if ((s32)club->stadium != *(s32 *)value_79) {
        value_8 = 0;
        if ((s32)favourite_staff->stadium == *(s32 *)value_79) {
            value_8 = (s32)favourite_staff->nation - (s32)club->nation != 0 ? 30 : 20;
            goto L42_l;
        }
        goto L43_l;
    }
L41_l:;
    ;
    value_8 = -20;
L42_l:;
    ;
L43_l:;
    ;
    if (report != 0) {
        value_20 = 0;
        count_3 = 0;
        pointer = (u8 *)((is_away == 0) * 1573 + (s32)report);
        value_22 = (s32)(pointer + 452);
        value_24 = 0;
        value_27 = 0;
        while (count_3 < 20) {
            if (*(s32 *)(value_22 - 52) != -1) {
                if (report[76] != 0) {
                    if (count_3 < 11) {
                        value_23 = 90;
                        goto L62_l;
                    }
                } else if (count_3 < 11) {
                    value_23 = *(s8 *)value_22;
                    if (value_23 > -1) {
                        value_20 += (*(s16 *)(report + 77) - value_23);
                        goto L61_l;
                    }
                    value_23 = *(s8 *)(value_22 - 4);
                    if (value_23 <= -1) {
                        value_23 = report[77];
                    }
                    goto L61_l;
                }
                value_25 = *(s8 *)(value_22 - 2);
                if (value_25 != -1) {
                    value_21 = *(s8 *)value_22;
                    if (value_21 > -1) {
                        value_23 = value_21 - value_25;
                        value_20 += (*(s16 *)(report + 77) - value_21);
                    } else {
                        value_26 = *(s8 *)(value_22 - 4);
                        if (value_26 <= -1) {
                            value_26 = report[77];
                        }
                        value_23 = value_26 - value_25;
                    }
                } else {
                    goto L63_l;
                }
            L61_l:;
                ;
                if (value_23 == 0) {
                    goto L63_l;
                }
            L62_l:;
                ;
                value_24 += value_23;
                value_27 += *(u8 *)(value_22 + 1) * value_23;
            }
        L63_l:;
            ;
            count_3++;
            value_22 += 73;
        }
        if (value_24 != 0) {
            number_4 = (double)value_27 / (double)value_24;
        } else {
            number_4 = number_3;
        }
        value_15 = (is_away != 0) * 1573 + (s32)report;
        value_14 = value_15 + 448;
        value_19 = value_8 + (s32)((((((((double)(pointer[295] - 10) * 0.03333333333333333 + number_4) + (double)(pointer[296] - 10) * 0.03333333333333333) + (double)(pointer[295] - *(u8 *)(value_15 + 295)) * 0.02) + (double)value_20 * 0.006666666666666667) + 0.1) * 67.0 - 470.0) * number_3);
        count_2 = 0;
        value_11 = 0;
        value_17 = 0;
        while (count_2 < 20) {
            value_18 = *(s32 *)(value_14 - 48);
            if (value_18 != -1) {
                person = (Person *)(*(s32 *)g_00ae23bc + value_18 * 110);
                nation = club->nation;
                if (favourite_staff->nation == nation) {
                    home_reputation = person->player->current_reputation;
                } else if (person->nation == nation) {
                    home_reputation = person->player->home_reputation;
                } else if (is_foreign_player(person, nation, 1) == 0) {
                    home_reputation = person->player->home_reputation;
                } else {
                    home_reputation = person->player->world_reputation;
                }
                if (report[76] != 0) {
                    if (count_2 < 11) {
                        value_12 = 90;
                        goto L89_l;
                    }
                } else if (count_2 < 11) {
                    value_12 = *(s8 *)(value_14 + 4);
                    if (value_12 <= -1) {
                        value_12 = *(s8 *)value_14;
                        if (value_12 <= -1) {
                            value_12 = report[77];
                        }
                    }
                    goto L88_l;
                }
                value_13 = *(s8 *)(value_14 + 2);
                if (value_13 != -1) {
                    value_16 = *(s8 *)(value_14 + 4);
                    if (value_16 <= -1) {
                        value_16 = *(s8 *)value_14;
                        if (value_16 <= -1) {
                            value_16 = report[77];
                        }
                    }
                    value_12 = value_16 - value_13;
                } else {
                    goto L90_l;
                }
            L88_l:;
                ;
                if (value_12 == 0) {
                    goto L90_l;
                }
            L89_l:;
                ;
                value_11 += value_12;
                value_17 += home_reputation * value_12;
            }
        L90_l:;
            ;
            count_2++;
            value_14 += 73;
        }
        if (value_11 != 0) {
            value_10 = value_17 / value_11;
        } else {
            value_10 = (s32)match;
        }
        value_9 = (club->reputation - (favourite_staff->reputation + value_10) / 2) / -40;
        if ((s16)value_9 < -100) {
            value_6 = -100;
            value_5 = value_19 - 100;
        } else {
            value_6 = 100;
            if ((s16)value_9 <= 100) {
                value_6 = value_9;
            }
            value_5 = value_19 + value_6;
        }
    } else {
        value_7 = (club->reputation - favourite_staff->reputation) / -35;
        if ((s16)value_7 < -100) {
            value_6 = -100;
        } else {
            value_6 = 100;
            if ((s16)value_7 <= 100) {
                value_6 = value_7;
            }
        }
        value_5 = value_8 + value_6;
    }
    value = *(s8 *)((s32)match + 71);
    if (value > -1) {
        if (is_away != 0) {
            goals_for = value;
            goals_against = *(s8 *)((s32)match + 72);
            extra_a = *(s8 *)((s32)match + 75);
            extra_b = *(s8 *)((s32)match + 76);
            goto L112_l;
        }
        goals_for = *(s8 *)((s32)match + 72);
        goals_against = value;
    } else {
        if (is_away != 0) {
            goals_for = *(s8 *)((s32)match + 67);
            goals_against = *(s8 *)((s32)match + 68);
            extra_a = *(s8 *)((s32)match + 75);
            extra_b = *(s8 *)((s32)match + 76);
            goto L113_l;
        }
        goals_for = *(s8 *)((s32)match + 68);
        goals_against = *(s8 *)((s32)match + 67);
    }
    extra_a = *(s8 *)((s32)match + 76);
    extra_b = *(s8 *)((s32)match + 75);
L112_l:;
    ;
L113_l:;
    ;
    if (goals_for > goals_against) {
        value_63 = 2048;
        value_4 = value_5 + ((s16)value_6 / 10 + 20) * (goals_for - goals_against);
    } else {
        if (goals_for < goals_against) {
            disliked_club_3 = (Competition *)match->disliked_clubs[1];
            value_4 = value_5 + (-((s16)value_6 / 10) + 20) * (goals_for - goals_against);
            value_76 = value_4;
            value_77 = value_4;
            value_75 = value_4;
            if (disliked_club_3 != 0) {
                value_75 = value_77;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)disliked_club_3) == 0) {
                    value_78 = goals_against - goals_for;
                    if (value_78 > 10) {
                        value_29 = value_4 * 5;
                        value_75 = value_29;
                        value_4 = value_29;
                        if ((s16)value_29 < 1250) {
                            value_4 = 1250;
                            value_63 = 0x1000;
                            goto L143_l;
                        }
                    } else {
                        value_75 = value_76;
                        if (value_78 > 5) {
                            value_28 = value_4 * 2;
                            value_75 = value_28;
                            value_4 = value_28;
                        }
                    }
                }
            }
            value_63 = 0x1000;
            if (value_75 < -50) {
                value_63 = 0x1000;
                if (club != 0) {
                    manager_3 = club->manager;
                    value_63 = 0x1000;
                    if (manager_3 != 0) {
                        value_63 = 0x1000;
                        if (manager_3->non_player != 0) {
                            value_63 = 0x1000;
                            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                manager_2 = club->manager;
                                value_63 = 0x1000;
                                if (manager_2->temperament < (s8)(random_below(6) + 6)) {
                                    value_63 = 0x1000;
                                    if (*(s8 *)((s32)g_00ae2d14 + club->id * 6 + 4) < 0) {
                                        value_63 = 0x1000;
                                        if (random_below(manager_2->non_player->patience + 1) == 0) {
                                            answer_association_request(club, 1);
                                            value_63 = 0x1000;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            goto L143_l;
        }
        value_63 = 1024;
        value_4 = value_5;
        if (*(s8 *)((s32)match + 58) == 8) {
            value_74 = *(s16 *)((s32)match + 50);
            if (value_74 >= 1055 && value_74 <= 1062 && is_away == 0) {
                value_5 += 15;
            }
            value_73 = *(s16 *)&match->disliked_staff[2] - 123;
            value_63 = 1024;
            value_4 = value_5;
            if (value_73 <= 31) {
                value_63 = 1024;
                value_4 = value_5;
                switch ((s32)value_73) {
                case 0:
                case 1:
                case 10:
                case 11:
                case 30:
                case 31:
                    if (is_away == 0) {
                        value_4 = value_5 + goals_for * 10;
                        value_63 = 1024;
                        break;
                    }
                    value_4 = value_5 - goals_against * 5;
                    value_63 = 1024;
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                    ;
                }
            }
        }
    }
L143_l:;
    ;
    value_3 = value_4;
    date_value = value_63;
    value_69 = *(s8 *)((s32)match + 75);
    if (value_69 != -1) {
        value_72 = *(s8 *)((s32)match + 76);
        if (value_69 > value_72) {
            if (is_away == 0) {
                goto L161_l;
            }
        } else {
            if (value_69 == value_72) {
                value_71 = *(s8 *)((s32)match + 73);
                value_70 = *(s8 *)((s32)match + 74);
                if (value_71 > value_70) {
                    if (is_away == 0) {
                        goto L153_l;
                    }
                } else if (value_71 < value_70) {
                    if (is_away != 0) {
                        goto L153_l;
                    }
                } else {
                    if ((s8)(*(s8 *)((s32)match + 56) & 4) == 0) {
                        if (value_69 - *(s8 *)((s32)match + 67) > *(s8 *)((s32)match + 68)) {
                            if (is_away == 0) {
                                goto L159_l;
                            }
                        } else if (is_away != 0) {
                            goto L159_l;
                        }
                        date_value = value_63 | 256;
                        value_3 = value_4 - 15;
                        goto L163_l;
                    L159_l:;
                        ;
                        date_value = value_63 | 512;
                        value_3 = value_4 + 15;
                        goto L163_l;
                    }
                    goto L162_l;
                }
                date_value = value_63 | 512;
                value_3 = value_4 + 10;
                goto L163_l;
            L153_l:;
                ;
                date_value = value_63 | 256;
                value_3 = value_4 - 10;
                goto L163_l;
            }
            if (is_away != 0) {
                goto L161_l;
            }
        }
        date_value = value_63 | 512;
        value_3 = value_4 + 20;
        goto L163_l;
    L161_l:;
        ;
        date_value = value_63 | 256;
        value_3 = value_4 - 20;
    }
L162_l:;
    ;
L163_l:;
    ;
    stadium_2 = club->stadium;
    if (stadium_2 != 0) {
        stadium_3 = favourite_staff->stadium;
        if (stadium_3 != 0) {
            if (stadium_2->city == stadium_3->city) {
                if (club->rivals[0] != favourite_staff && club->rivals[1] != favourite_staff && club->rivals[2] != favourite_staff) {
                    date_value = date_value | 128;
                    goto L183_l;
                }
                date_value = date_value | 64;
                goto L183_l;
            }
        }
    }
    if (club->rivals[0] != favourite_staff && club->rivals[1] != favourite_staff && club->rivals[2] != favourite_staff) {
        if (get_table_clash_type(club, favourite_staff) != 0) {
            date_value = date_value | 128;
        }
    } else {
        date_value = date_value | 128;
        if (stadium_2 != 0) {
            city_2 = stadium_2->city;
            if (city_2 != 0) {
                stadium = favourite_staff->stadium;
                if (stadium != 0) {
                    city = stadium->city;
                    if (city != 0) {
                        number_6 = *(double *)&city_2->name[39] - *(double *)&city->name[39];
                        number_7 = *(double *)&city_2->name[31] - *(double *)&city->name[31];
                        if (sqrt(number_7 * number_7 + number_6 * number_6) * 55.0 <= 25.0) {
                            date_value = date_value | 64;
                        }
                    }
                }
            }
        }
    }
L183_l:;
    ;
    if ((s8)(date_value & 64) != 0) {
        number = number * 2.25;
        if ((s16)(date_value & 2048) != 0) {
            value_3 += 12;
        } else if ((s16)(date_value & 0x1000) != 0) {
            value_3 -= 12;
        }
    } else if ((s8)(date_value & 128) != 0) {
        number = number * 1.5;
        if ((s16)(date_value & 2048) != 0) {
            value_3 += 5;
        } else if ((s16)(date_value & 0x1000) != 0) {
            value_3 -= 5;
        }
    }
    if (is_youth_national_team(club) != 0) {
        number = number * 0.5;
    } else if (is_human_club(club) != 0) {
        number += number;
    }
    if (*(s8 *)((s32)match + 58) == 8) {
        if ((s16)(*(s16 *)(club->id * 73 + (s32)this->club_records + 14) & 1024) != 0) {
            number += number;
            if (value_3 < 0) {
                value_3 = (s32)((double)value_3 * 1.5);
            }
        } else {
            number = number * 1.5;
        }
    }
    value_2 = (s32)((double)value_3 * number);
    if ((s16)(date_value & 2048) != 0 && value_2 < 0) {
        value_2 = value_2 / 3;
    }
    if ((s16)(date_value & 0x1000) != 0 && value_2 > 0) {
        value_2 = value_2 / 3;
    }
    if ((s16)(date_value & 512) != 0 && value_2 < 0) {
        value_2 = value_2 / 2;
    }
    if ((s16)(date_value & 256) != 0 && value_2 > 0) {
        value_2 = value_2 / 2;
    }
    if (goals_for + 5 < goals_against) {
        if (club == 0 || *(s16 *)(club->id * 73 + (s32)this->club_records + 6) < 0x10b3) {
            date_value = date_value | 1;
            goto L239_l;
        }
    } else {
        if (goals_for - 5 > goals_against) {
            date_value = date_value | 8;
            goto L239_l;
        }
        if (value_2 < -120 && (club == 0 || *(s16 *)(club->id * 73 + (s32)this->club_records + 6) < 0x10b3)) {
            date_value = date_value | 1;
            goto L239_l;
        }
        if (value_2 >= -75 || club != 0 && *(s16 *)(club->id * 73 + (s32)this->club_records + 6) >= 0x1964) {
            if (value_2 < -30) {
                date_value = date_value | 4;
                goto L239_l;
            }
            if (value_2 > 120 && club != 0 && *(s16 *)(club->id * 73 + (s32)this->club_records + 6) > 0x1964) {
                date_value = date_value | 8;
                goto L239_l;
            }
            if (value_2 > 75) {
                date_value = date_value | 32;
                goto L239_l;
            }
            if (value_2 > 30) {
                date_value = date_value | 16;
            }
            goto L239_l;
        }
    }
    date_value = date_value | 2;
L239_l:;
    ;
    value_68 = *(s16 *)((s32)match + 56);
    if ((s8)(value_68 & 16) == 0 && (s16)(value_68 & 2048) == 0 && (s16)(value_68 & 0x2000) == 0 && write_match_reaction_text(club, favourite_staff, (Competition *)match->disliked_clubs[1], date_value, empty_text, -1, -1, 0, 0, 0, 0, 0, 0, 0, 0) != 0 && ((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
        value_67 = *(s16 *)(club->id * 73 + (s32)this->club_records + 6);
        if (value_67 > 0x1a5e) {
            if ((s8)(date_value & 1) != 0) {
                date_value = date_value ^ 5;
            } else if ((s8)(date_value & 2) != 0) {
                date_value = date_value ^ 6;
            }
        } else if (value_67 > 0x1482) {
            if ((s8)(date_value & 1) != 0) {
                date_value = date_value ^ 3;
            }
        } else if (value_67 < 0x1482 && (s8)(date_value & 8) != 0) {
            date_value = date_value ^ 40;
        }
        if ((s8)(date_value & 7) == 0 || club->reputation >= (s16)((is_away == 0) * 1250 + favourite_staff->reputation + 500) || *(s8 *)((s32)match + 67) != *(s8 *)((s32)match + 68)) {
            ((T *)this)->post_derby_reaction_news((s32)club, (s32)favourite_staff, (s32)match, date_value, goals_for, goals_against, extra_a, extra_b);
        }
    }
    if ((s16)(date_value & 2048) == 0 && (s16)(date_value & 512) == 0) {
        value_66 = *(s16 *)((s32)match + 56);
        if ((s8)(value_66 & 16) == 0 && (s16)(value_66 & 2048) == 0 && (s16)(value_66 & 0x2000) == 0 && is_in_running_competition(club) != 0 && (value_2 < -random_below(90) - 90 && *(s16 *)(club->id * 73 + (s32)this->club_records + 8) + value_2 * 10 < -random_below(2000) + 4000 || value_2 < -random_below(120) - 30 && *(s16 *)(club->id * 73 + (s32)this->club_records + 8) + value_2 * 10 < 2200)) {
            ((Media *)(T *)g_00b6b7c8)->ask_manager_for_comment(club, 61, 0, match, 0, -1);
            *(s16 *)(club->id * 73 + (s32)this->club_records + 22) -= 250;
        }
    }
    value_65 = match->id;
    if (value_65 > -1) {
        euro_flag = club->euro_flag;
        if (value_65 == euro_flag && value_65 != INTER_TOTO_CUP && *(s8 *)((s32)match + 58) == 8 && *(s16 *)&match->disliked_staff[2] / 10 * 10 != 150) {
            value_64 = *(s32 *)(g_00adadfc + euro_flag * 4);
            if (value_64 != 0) {
                comp_stats = (CompStats *)*(s32 *)(value_64 + 8);
                if (comp_stats != 0) {
                    club_record = comp_stats->find_club_record(club);
                    if ((s16)(date_value & 256) == 0) {
                        value_62 = *(u8 *)(club_record + 114);
                        if (value_62 < 9 && value_62 > 0 && club_record[116] == 1 && value_2 > value_62 * value_62 / 2 + 50) {
                            ((Media *)(T *)g_00b6b7c8)->ask_manager_for_comment(club, 92, 0, match, 0, -1);
                        }
                    }
                }
            }
        }
    }
    if (value_2 < 0) {
        manager = club->manager;
        if (manager != 0 && player_regen->get_retirement_flags(manager) != 0) {
            value_2 = (s32)((double)value_2 * 0.5);
        }
    }
    number_5 = (double)value_2;
    *(s16 *)(club->id * 73 + (s32)this->club_records + 6) += (s32)(number_5 * 0.7);
    *(s16 *)(club->id * 73 + (s32)this->club_records + 10) += (s32)(number_5 * 0.5);
    *(s16 *)(club->id * 73 + (s32)this->club_records + 8) += (s32)(number_5 * 1.15);
    *(s16 *)(club->id * 73 + (s32)this->club_records + 12) += (s32)(number_5 * 0.2);
    value_60 = club->id * 73 + (s32)this->club_records + 6;
    value_61 = *(s16 *)value_60;
    if (value_61 > 0x2710) {
        *(s16 *)value_60 = 0x2710;
    } else if (value_61 < 1) {
        *(s16 *)value_60 = 1;
    }
    value_58 = club->id * 73 + (s32)this->club_records + 10;
    value_59 = *(s16 *)value_58;
    if (value_59 > 0x2710) {
        *(s16 *)value_58 = 0x2710;
    } else if (value_59 < 1) {
        *(s16 *)value_58 = 1;
    }
    value_56 = club->id * 73 + (s32)this->club_records + 8;
    value_57 = *(s16 *)value_56;
    if (value_57 > 0x2710) {
        *(s16 *)value_56 = 0x2710;
    } else if (value_57 < 1) {
        *(s16 *)value_56 = 1;
    }
    value_54 = club->id * 73 + (s32)this->club_records + 12;
    value_55 = *(s16 *)value_54;
    if (value_55 > 0x2710) {
        *(s16 *)value_54 = 0x2710;
    } else if (value_55 < 1) {
        *(s16 *)value_54 = 1;
    }
    if (value_2 > 0 && club->manager != 0) {
        disliked_club_2 = (Competition *)match->disliked_clubs[1];
        if (disliked_club_2 != 0) {
            reputation_2 = disliked_club_2->reputation;
            if (reputation_2 > 5) {
                reputation = club->reputation;
                value_41 = (s32)&match->disliked_staff[2];
                if (reputation_2 * 500 > reputation) {
                    if (*(s16 *)value_41 != 130 && *(s16 *)value_41 != 120) {
                        if (*(s16 *)value_41 == 150) {
                            value_53 = club->id * 73;
                            text_10 = this->club_records;
                            value_52 = value_53 + (s32)text_10 + 6;
                            if (*(s16 *)(value_53 + (s32)text_10 + 6) < 0x2134) {
                                *(s16 *)value_52 = 0x2134;
                            }
                            value_51 = club->id * 73;
                            text_9 = this->club_records;
                            value_50 = value_51 + (s32)text_9 + 8;
                            if (*(s16 *)(value_51 + (s32)text_9 + 8) < 0x2134) {
                                *(s16 *)value_50 = 0x2134;
                                goto L353_l;
                            }
                            goto L353_l;
                        }
                        if (disliked_club_2 != club->division && (reputation < 3750 || *(s8 *)((s32)match + 58) == 8)) {
                            value_49 = club->id * 73;
                            text_8 = this->club_records;
                            value_48 = value_49 + (s32)text_8 + 6;
                            if (*(s16 *)(value_49 + (s32)text_8 + 6) < 0x10b3) {
                                *(s16 *)value_48 = 0x10b3;
                            }
                            value_47 = club->id * 73;
                            text_7 = this->club_records;
                            value_46 = value_47 + (s32)text_7 + 8;
                            if (*(s16 *)(value_47 + (s32)text_7 + 8) < 0x1964) {
                                *(s16 *)value_46 = 0x1964;
                                goto L353_l;
                            }
                            goto L353_l;
                        }
                        goto L353_l;
                    }
                    value_45 = club->id * 73;
                    text_6 = this->club_records;
                    value_44 = value_45 + (s32)text_6 + 6;
                    if (*(s16 *)(value_45 + (s32)text_6 + 6) < 0x1964) {
                        *(s16 *)value_44 = 0x1964;
                    }
                    value_43 = club->id * 73;
                    text_5 = this->club_records;
                    value_42 = value_43 + (s32)text_5 + 8;
                    if (*(s16 *)(value_43 + (s32)text_5 + 8) < 0x1964) {
                        *(s16 *)value_42 = 0x1964;
                        goto L353_l;
                    }
                    goto L353_l;
                }
                if (*(s16 *)value_41 != 130 && *(s16 *)value_41 != 150) {
                    if (disliked_club_2 != club->division && (*(s16 *)value_41 == 120 || *(s8 *)((s32)match + 58) == 8)) {
                        value_40 = club->id * 73;
                        text_4 = this->club_records;
                        value_39 = value_40 + (s32)text_4 + 6;
                        if (*(s16 *)(value_40 + (s32)text_4 + 6) < 0x10b3) {
                            *(s16 *)value_39 = 0x10b3;
                        }
                        value_38 = club->id * 73;
                        text_3 = this->club_records;
                        value_37 = value_38 + (s32)text_3 + 8;
                        if (*(s16 *)(value_38 + (s32)text_3 + 8) < 0x10b3) {
                            *(s16 *)value_37 = 0x10b3;
                            goto L353_l;
                        }
                        goto L353_l;
                    }
                    goto L353_l;
                }
                value_36 = club->id * 73;
                text_2 = this->club_records;
                value_35 = value_36 + (s32)text_2 + 6;
                if (*(s16 *)(value_36 + (s32)text_2 + 6) < 0x1964) {
                    *(s16 *)value_35 = 0x1964;
                }
                value_34 = club->id * 73;
                text = this->club_records;
                value_33 = value_34 + (s32)text + 8;
                if (*(s16 *)(value_34 + (s32)text + 8) < 0x1964) {
                    *(s16 *)value_33 = 0x1964;
                    goto L353_l;
                }
                goto L353_l;
            }
            goto L353_l;
        }
    }
    if (value_2 < 0 && match->disliked_clubs[1] != 0 && *(s16 *)&match->disliked_staff[2] == 150 && *(s8 *)((s32)match + 58) == 5) {
        value_32 = (s32)this->club_records + club->id * 73;
        if ((s8)(*(s8 *)(value_32 + 14) & 4) != 0) {
            if (*(s16 *)(value_32 + 6) > 0x10b3) {
                *(s16 *)(value_32 + 6) = 0x10b3;
            } else if (*(s16 *)(value_32 + 8) > 3500) {
                *(s16 *)(value_32 + 6) = 3500;
            }
            value_30 = club->id * 73 + (s32)this->club_records + 8;
            value_31 = *(s16 *)value_30;
            if (value_31 > 0x10b3) {
                *(s16 *)value_30 = 0x10b3;
            } else if (value_31 > 3500) {
                *(s16 *)value_30 = 3500;
            }
        }
    }
L353_l:;
    ;
    if (club->manager != 0 && value_2 < -75 && *(s16 *)(club->id * 73 + (s32)this->club_records + 8) < 3000) {
        post_manager_names_news(club);
    }
    division = club->division;
    if ((s32)match->disliked_clubs[1] != (s32)division && value_2 >= 0) {
        job_offers = (s32)this->job_offers;
        if (*(s16 *)job_offers != 0) {
            count = 0;
            *(s32 *)(job_offers + 10) = *(s32 *)(job_offers + 2);
            if (this->job_offers->field_0 > 0) {
                do {
                    item = this->job_offers->next_item();
                    if (item != 0 && club->id == *(s32 *)item) {
                        return (Competition *)this->job_offers->remove_matching_item((char *)item);
                    }
                    count++;
                    job_offers_2 = this->job_offers->field_0;
                } while (count < job_offers_2);
                return (Competition *)job_offers_2;
            }
        }
        return (Competition *)job_offers;
    }
    if (*(s16 *)&match->disliked_staff[2] != 160) {
        if (goals_for < goals_against) {
            return (Competition *)((T *)this)->consider_sacking((s32)club, 1);
        }
        return (Competition *)((T *)this)->consider_sacking((s32)club, 0);
    }
    return division;
}
