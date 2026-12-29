#include "game.h"
struct T {
    void set_day_month_year(s32, s32, s32, s32);  // fn_0054a130
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

u32 generate_extra_staff()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 generated_count;
    Club *club;
    Person *person;
    s16 value;
    s8 result;
    PersonName *common_name;
    s32 count;
    PersonName *common_names_2;
    s32 result_2;
    s32 common_name_count_2;
    PersonName *person_name;
    Nation *nation;
    Club *club_2;
    Club *club_3;
    Nation *nation_2;
    Nation *nation_3;
    s32 value_2;
    s32 value_3;
    Club *club_4;
    Club *clubs_2;
    Club *club_5;
    s32 value_4;
    s32 value_5;
    s32 count_2;
    Person *person_2;
    s32 count_3;
    s32 *count_4;
    s32 physios;
    s16 value_6;
    s8 result_3;
    PersonName *common_name_2;
    s32 value_7;
    s32 count_5;
    PersonName *common_names_3;
    s32 result_4;
    s32 common_name_count_3;
    PersonName *person_name_2;
    s32 left;
    s32 *count_6;
    Nation *nation_4;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Club *club_6;
    Club *clubs_3;
    Club *club_7;
    s32 value_11;
    s32 value_12;
    s32 count_7;
    Person *person_3;
    s32 count_8;
    s32 *count_9;
    s32 scouts;
    s16 value_13;
    s8 result_5;
    PersonName *common_name_3;
    s32 value_14;
    s32 count_10;
    PersonName *common_names_4;
    s32 result_6;
    s32 common_name_count_4;
    PersonName *person_name_3;
    s32 left_2;
    s32 *count_11;
    Nation *nation_5;
    s32 value_15;
    s32 count_12;
    s32 value_16;
    s32 wanted_coaches;
    Club *club_8;
    s32 unused_3;
    s32 value_17;
    s32 value_18;
    s32 coach_count;
    Person *person_4;
    s32 count_13;
    s32 *count_14;
    s32 coaches;
    s16 value_19;
    s8 result_7;
    PersonName *common_name_4;
    s32 value_20;
    s32 count_15;
    PersonName *common_names_5;
    s32 result_8;
    s32 common_name_count_5;
    PersonName *person_name_4;
    s32 left_3;
    Club **club_9;
    s32 nation_6;
    s32 nation_7;
    s32 i;
    s32 count_16;
    Person *person_5;
    Person *person_6;
    Person *person_7;
    Person **coaches_2;
    Club *club_10;
    club = 0;
    for (i = 0; i < person_count; i++) {
        person_7 = (Person *)*(s32 *)g_00ae23bc;
        person_6 = &person_7[i];
        person_5 = person_6;
        if (person_6->club_job == 8) {
            club_10 = person_5->club;
            if (club_10 != 0) {
                count_16 = 0;
                coaches_2 = club_10->coaches;
                while (count_16 < 5) {
                    if (*coaches_2 == person_5) {
                        break;
                    }
                    count_16++;
                    coaches_2++;
                }
                if (count_16 == 5) {
                    REPORT_ERROR(database_source, 1583);
                    i = person_count - 1;
                }
            }
        }
    }
    generated_count = 0;
    if (club_count > 0) {
        generated_count = 0;
        count_12 = 0;
        do {
            club_8 = &clubs[count_12];
            nation_7 = (s32)club_8->nation;
            if (nation_7 == (s32)club || *(s32 *)nation_7 != g_009cf2e4 || club_8->reputation > 500) {
                if (club_8 == club) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (*(s32 *)club_8 >= club_count - nation_count * 2) {
                    goto L50_l;
                }
                nation_6 = (s32)club_8->nation;
                if (nation_6 != (s32)club && *(s8 *)(nation_6 + 284) != 0) {
                    if (get_linked_club(club_8, (Person *)&frame.out_info, 1) == 0 || frame.out_info == (s32)club) {
                        coach_count = 0;
                        coaches = (s32)club_8->coaches;
                        club_9 = (Club **)coaches;
                        for (left_3 = 5; left_3 != 0; left_3--) {
                            if (*club_9 != club) {
                                coach_count++;
                            }
                            club_9++;
                        }
                        wanted_coaches = (club_8->reputation * 5 + 2500) / 0x2710;
                        if (wanted_coaches > 1) {
                            if (wanted_coaches >= 5) {
                                wanted_coaches = 5;
                            }
                        } else {
                            wanted_coaches = 1;
                        }
                        value_17 = coach_count + 1;
                        value_16 = wanted_coaches;
                        if (coach_count < wanted_coaches) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1631);
                                    return 0;
                                }
                                person_4 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - generated_count * 110 - 1870);
                                person_4->first_name = pick_first_name(club_8->nation);
                                person_4->second_name = pick_second_name(club_8->nation);
                                value_20 = g_009b59b4;
                                if (value_20 == -1) {
                                    common_name_count_5 = common_name_count;
                                    count_15 = 0;
                                    if (common_name_count_5 > 0) {
                                        common_names_5 = common_names;
                                        person_name_4 = common_names_5;
                                        do {
                                            if (*(s8 *)person_name_4 == 0) {
                                                g_009b59b4 = count_15;
                                                if (count_15 == -1) {
                                                    break;
                                                }
                                                common_name_4 = &common_names_5[count_15];
                                                value_16 = wanted_coaches;
                                                goto L43_l;
                                            }
                                            count_15++;
                                            person_name_4++;
                                        } while (count_15 < common_name_count_5);
                                    }
                                    result_8 = random_below(common_name_count_5);
                                    common_name_4 = &common_names[result_8];
                                    value_16 = wanted_coaches;
                                } else {
                                    common_name_4 = &common_names[value_20];
                                }
                            L43_l:;
                                ;
                                person_4->common_name = common_name_4;
                                person_4->nation = club_8->nation;
                                person_4->classification = 1;
                                value_19 = random_below(26) + 1940;
                                result_7 = random_below(11);
                                ((T *)&person_4->date_of_birth)->set_day_month_year((s16)(random_below(27) + 1), result_7, value_19, -1);
                                count_13 = 0;
                                count_14 = (s32 *)coaches;
                                while (count_13 < 5) {
                                    if (*count_14 == 0) {
                                        club_8->coaches[count_13] = person_4;
                                        person_4->club = club_8;
                                        person_4->club_job = 8;
                                        break;
                                    }
                                    count_13++;
                                    count_14++;
                                }
                                generated_count++;
                                value_18 = value_17 + 1;
                                if (value_17 >= value_16) {
                                    break;
                                }
                                value_17 = value_18;
                            }
                        }
                    }
                    club = 0;
                }
            }
        L50_l:;
            ;
            count_12++;
        } while (count_12 < club_count);
    }
    if (club_count > (s32)club) {
        club_7 = club;
        do {
            clubs_3 = clubs;
            club_6 = (Club *)((s32)club_7 + (s32)clubs_3);
            value_15 = *(s32 *)((s32)club_7 + (s32)clubs_3 + 83);
            if (value_15 == 0 || *(s32 *)value_15 != g_009cf2e4 || club_6->reputation > 500) {
                if (club_6 == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (*(s32 *)club_6 >= club_count - nation_count * 2) {
                    goto L93_l;
                }
                nation_5 = club_6->nation;
                if (nation_5 != 0 && nation_5->league_selected != 0) {
                    if (get_linked_club(club_6, (Person *)&frame.out_info, 1) == 0 || frame.out_info == 0) {
                        scouts = (s32)club_6->scouts;
                        count_7 = 0;
                        count_11 = (s32 *)scouts;
                        for (left_2 = 7; left_2 != 0; left_2--) {
                            if (*count_11 != 0) {
                                count_7++;
                            }
                            count_11++;
                        }
                        value_10 = (club_6->reputation * 7 + 3500) / 0x2710;
                        if (value_10 > 1) {
                            if (value_10 >= 7) {
                                value_10 = 7;
                            }
                        } else {
                            value_10 = 1;
                        }
                        value_11 = count_7 + 1;
                        value_9 = value_10;
                        if (count_7 < value_10) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1706);
                                    return 0;
                                }
                                person_3 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - generated_count * 110 - 1870);
                                person_3->first_name = pick_first_name(club_6->nation);
                                person_3->second_name = pick_second_name(club_6->nation);
                                value_14 = g_009b59b4;
                                if (value_14 == -1) {
                                    common_name_count_4 = common_name_count;
                                    count_10 = 0;
                                    if (common_name_count_4 > 0) {
                                        common_names_4 = common_names;
                                        person_name_3 = common_names_4;
                                        do {
                                            if (*(s8 *)person_name_3 == 0) {
                                                g_009b59b4 = count_10;
                                                if (count_10 == -1) {
                                                    break;
                                                }
                                                common_name_3 = &common_names_4[count_10];
                                                value_9 = value_10;
                                                goto L86_l;
                                            }
                                            count_10++;
                                            person_name_3++;
                                        } while (count_10 < common_name_count_4);
                                    }
                                    result_6 = random_below(common_name_count_4);
                                    common_name_3 = &common_names[result_6];
                                    value_9 = value_10;
                                } else {
                                    common_name_3 = &common_names[value_14];
                                }
                            L86_l:;
                                ;
                                person_3->common_name = common_name_3;
                                person_3->nation = club_6->nation;
                                person_3->classification = 1;
                                value_13 = random_below(26) + 1940;
                                result_5 = random_below(11);
                                ((T *)&person_3->date_of_birth)->set_day_month_year((s16)(random_below(27) + 1), result_5, value_13, -1);
                                count_8 = 0;
                                count_9 = (s32 *)scouts;
                                while (count_8 < 7) {
                                    if (*count_9 == 0) {
                                        club_6->scouts[count_8] = person_3;
                                        person_3->club = club_6;
                                        person_3->club_job = 9;
                                        break;
                                    }
                                    count_8++;
                                    count_9++;
                                }
                                generated_count++;
                                value_12 = value_11 + 1;
                                if (value_11 >= value_9) {
                                    break;
                                }
                                value_11 = value_12;
                            }
                        }
                    }
                }
            }
        L93_l:;
            ;
            club = (Club *)((s32)club + 1);
            club_7++;
        } while ((s32)club < club_count);
        club = 0;
    }
    if (club_count > (s32)club) {
        club_5 = club;
        do {
            clubs_2 = clubs;
            club_4 = (Club *)((s32)club_5 + (s32)clubs_2);
            value_8 = *(s32 *)((s32)club_5 + (s32)clubs_2 + 83);
            if (value_8 == 0 || *(s32 *)value_8 != g_009cf2e4 || club_4->reputation > 500) {
                if (club_4 == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (*(s32 *)club_4 >= club_count - nation_count * 2) {
                    goto L137_l;
                }
                nation_4 = club_4->nation;
                if (nation_4 != 0 && nation_4->league_selected != 0) {
                    if (get_linked_club(club_4, (Person *)&frame.out_info, 1) == 0 || frame.out_info == 0) {
                        physios = (s32)club_4->physios;
                        count_2 = 0;
                        count_6 = (s32 *)physios;
                        for (left = 3; left != 0; left--) {
                            if (*count_6 != 0) {
                                count_2++;
                            }
                            count_6++;
                        }
                        value_3 = (club_4->reputation * 3 + 1500) / 0x2710;
                        if (value_3 > 1) {
                            if (value_3 >= 3) {
                                value_3 = 3;
                            }
                        } else {
                            value_3 = 1;
                        }
                        value_4 = count_2 + 1;
                        value_2 = value_3;
                        if (count_2 < value_3) {
                            while (1) {
                                if (generated_count >= 0x59d8) {
                                    REPORT_ERROR(database_source, 1781);
                                    return 0;
                                }
                                person_2 = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - generated_count * 110 - 1870);
                                person_2->first_name = pick_first_name(club_4->nation);
                                person_2->second_name = pick_second_name(club_4->nation);
                                value_7 = g_009b59b4;
                                if (value_7 == -1) {
                                    common_name_count_3 = common_name_count;
                                    count_5 = 0;
                                    if (common_name_count_3 > 0) {
                                        common_names_3 = common_names;
                                        person_name_2 = common_names_3;
                                        do {
                                            if (*(s8 *)person_name_2 == 0) {
                                                g_009b59b4 = count_5;
                                                if (count_5 == -1) {
                                                    break;
                                                }
                                                common_name_2 = &common_names_3[count_5];
                                                value_2 = value_3;
                                                goto L130_l;
                                            }
                                            count_5++;
                                            person_name_2++;
                                        } while (count_5 < common_name_count_3);
                                    }
                                    result_4 = random_below(common_name_count_3);
                                    common_name_2 = &common_names[result_4];
                                    value_2 = value_3;
                                } else {
                                    common_name_2 = &common_names[value_7];
                                }
                            L130_l:;
                                ;
                                person_2->common_name = common_name_2;
                                person_2->nation = club_4->nation;
                                person_2->classification = 1;
                                value_6 = random_below(26) + 1940;
                                result_3 = random_below(11);
                                ((T *)&person_2->date_of_birth)->set_day_month_year((s16)(random_below(27) + 1), result_3, value_6, -1);
                                count_3 = 0;
                                count_4 = (s32 *)physios;
                                while (count_3 < 3) {
                                    if (*count_4 == 0) {
                                        club_4->physios[count_3] = person_2;
                                        person_2->club = club_4;
                                        person_2->club_job = 10;
                                        break;
                                    }
                                    count_3++;
                                    count_4++;
                                }
                                generated_count++;
                                value_5 = value_4 + 1;
                                if (value_4 >= value_2) {
                                    break;
                                }
                                value_4 = value_5;
                            }
                        }
                    }
                }
            }
        L137_l:;
            ;
            club = (Club *)((s32)club + 1);
            club_5++;
        } while ((s32)club < club_count);
        club = 0;
    }
    if (club_count > (s32)club) {
        club_3 = 0;
        do {
            club_2 = (Club *)((s32)clubs + (s32)club_3);
            nation_3 = club_2->nation;
            if (nation_3 == 0 || *(s32 *)nation_3 != g_009cf2e4 || club_2->reputation > 500) {
                if (club_2 == 0) {
                    REPORT_ERROR(database_source, 0x349f);
                } else if (*(s32 *)club_2 >= club_count - nation_count * 2) {
                    goto L157_l;
                }
                club_2 = (Club *)((s32)clubs + (s32)club_3);
                nation_2 = club_2->nation;
                if ((nation_2 == 0 || club_2->division == 0 || nation_2->league_selected == 0 || club_2->reputation == 0) && club_2->reputation <= 0x1d4c) {
                    goto L169_l;
                }
            L157_l:;
                ;
                if (club_2->manager == 0) {
                    if (generated_count >= 0x59d8) {
                        REPORT_ERROR(database_source, 1844);
                        return 0;
                    }
                    nation = club_2->nation;
                    person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - generated_count * 110 - 1870);
                    person->first_name = pick_first_name(nation);
                    person->second_name = pick_second_name(nation);
                    result_2 = g_009b59b4;
                    if (result_2 == -1) {
                        common_name_count_2 = common_name_count;
                        count = 0;
                        if (common_name_count_2 > 0) {
                            common_names_2 = common_names;
                            person_name = common_names_2;
                            do {
                                if (*(s8 *)person_name == 0) {
                                    g_009b59b4 = count;
                                    if (count == -1) {
                                        break;
                                    }
                                    common_name = &common_names_2[count];
                                    goto L168_l;
                                }
                                count++;
                                person_name++;
                            } while (count < common_name_count_2);
                        }
                        result_2 = random_below(common_name_count_2);
                    }
                    common_name = &common_names[result_2];
                L168_l:;
                    ;
                    person->common_name = common_name;
                    person->classification = 1;
                    person->club_job = 5;
                    person->club = 0;
                    person->national_job_nation = 0;
                    person->national_job = 5;
                    value = random_below(26) + 1940;
                    result = random_below(11);
                    ((T *)&person->date_of_birth)->set_day_month_year((s16)(random_below(27) + 1), result, value, -1);
                    generated_count++;
                }
            }
        L169_l:;
            ;
            club_3++;
            club = (Club *)((s32)club + 1);
        } while ((s32)club < club_count);
    }
    print_to_text(text_buffer, g_009b5b10, generated_count);
    return 1;
}
