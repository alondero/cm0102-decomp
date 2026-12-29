#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s8 get_wealth_rating();  // fn_005986b0
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}
void before() {}

void Finance::update_finances_for_date(Date *date)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[32];
        s32 out_info;
        char is_due[28];
        u8 unused_3[244];
    } frame;
    s32 self = (s32)this;
    char frame__0[56];
    s32 count;
    Club *clubs_2;
    s32 limit;
    s8 value;
    s8 *pointer;
    s32 value_2;
    Competition *division;
    char *text_2;
    s8 league_selected;
    Nation *nation;
    s32 i;
    s32 value_3;
    s32 *pointer_2;
    Club *club;
    s32 value_4;
    s32 capacity;
    double capacity_2;
    Stadium *stadium;
    Stadium *stadium_2;
    double number;
    double number_2;
    s32 capacity_3;
    Stadium *stadium_3;
    s32 capacity_4;
    s32 capacity_5;
    s32 capacity_6;
    s32 capacity_7;
    double number_3;
    s32 capacity_8;
    s32 capacity_9;
    s32 capacity_10;
    s32 capacity_11;
    s32 capacity_12;
    s32 capacity_13;
    s32 capacity_14;
    s32 capacity_15;
    s32 capacity_16;
    s32 capacity_17;
    Stadium *stadium_4;
    double number_4;
    s32 value_5;
    s16 reputation;
    Nation *nation_2;
    s32 capacity_18;
    s8 value_6;
    s32 value_7;
    double number_5;
    s32 value_8;
    s16 reputation_2;
    s32 value_9;
    double number_6;
    double number_7;
    double number_8;
    s32 value_10;
    s16 reputation_3;
    NonPlayer *non_player;
    Person *chairman;
    s32 value_11;
    float number_9;
    NonPlayer *non_player_2;
    Person *chairman_2;
    s32 value_12;
    double number_10;
    s64 value_13;
    s32 value_14;
    s32 value_15;
    s32 reputation_4;
    s64 value_16;
    s32 value_17;
    s64 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s8 training;
    s32 value_25;
    s32 value_26;
    Stadium *stadium_5;
    s32 count_2;
    s32 contract;
    s32 result;
    Person *person;
    Person **squad;
    s16 value_27;
    s32 value_28;
    s16 current_reputation;
    s8 value_29;
    s8 year_of_birth;
    s32 result_2;
    s8 league_selected_2;
    Nation *nation_3;
    Competition *division_2;
    s8 result_3;
    DbFiles *db_files;
    s32 j;
    s32 value_30;
    Club *club_2;
    s64 value_31;
    s32 professional_status;
    s32 value_32;
    s32 value_33;
    s8 league_selected_3;
    Competition *division_3;
    Preferences *item;
    s32 club_3;
    s32 value_34;
    s32 value_35;
    s32 k;
    Stadium *stadium_6;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s16 value_39;
    s32 value_40;
    s32 capacity_19;
    Stadium *stadium_7;
    Stadium *stadium_8;
    s32 value_41;
    Preferences *item_2;
    s32 club_4;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 m;
    Stadium *stadium_9;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s16 value_49;
    s32 value_50;
    s32 value_51;
    s32 day;
    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)&g_00dd6ec8;
    if (date_later((u32)frame.text, (s32)date) == 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(16, 5, 2004, -1);
        day = *(s32 *)frame.text;
        if (*(s16 *)&frame.text[2] == date->year && (s16)day == (*date).day) {
            value_42 = BRIGHTON_AND_HOVE_ALBION;
            if (value_42 != -1 && EVERTON != -1) {
                club_4 = (s32)&clubs[value_42];
                value_51 = 0;
                for (m = 0; m < stadium_count; m = m + 1, value_51 = value_51 + 78) {
                    if (here::fn_00946fa0((s32)&stadiums->name[value_51], (u32)g_009c87c8, 6) == 0) {
                        if (*(s32 *)*(s32 *)(club_4 + 105) != m) {
                            *(s8 *)(club_4 + 109) = 1;
                            value_44 = m * 78;
                            value_49 = *(s16 *)(club_4 + 128);
                            *(s32 *)(club_4 + 105) = value_44 + (s32)stadiums;
                            if (value_49 > 3000) {
                                value_50 = *(s32 *)(club_4 + 115) += 2750;
                                if (value_50 < 0x30d4) {
                                    *(s32 *)(club_4 + 115) = 0x30d4;
                                }
                            } else {
                                value_47 = *(s32 *)(club_4 + 115);
                                if (value_49 > 1500) {
                                    value_48 = value_47 + 1750;
                                    *(s32 *)(club_4 + 115) = value_48;
                                    if (value_48 < 0x1d4c) {
                                        value_45 = 0x1d4c;
                                    } else {
                                        goto L21_l;
                                    }
                                } else {
                                    value_46 = value_47 + 1250;
                                    value_45 = 0x1676;
                                    *(s32 *)(club_4 + 115) = value_46;
                                    if (value_46 >= 0x1676) {
                                        goto L21_l;
                                    }
                                }
                                *(s32 *)(club_4 + 115) = value_45;
                            }
                        L21_l:;
                            ;
                            *(s32 *)(club_4 + 119) = 3750;
                            *(s32 *)(club_4 + 123) = 0x7530;
                            value_43 = value_44 + (s32)stadiums;
                            {
                            Message message(0x177f, 0);
                            if (club_4 != 0 && value_43 != 0) {
                                ((NewsObject *)&message)->set_value(0, *(s32 *)club_4);
                                stadium_9 = (Stadium *)*(s32 *)(club_4 + 105);
                                if (stadium_9 != 0 || *(s32 *)56 == 0) {
                                    ((NewsObject *)&message)->set_value(1, *(s32 *)stadium_9->city);
                                    ((NewsObject *)&message)->set_value(2, *(s32 *)value_43);
                                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)club_4);
                                }
                            }
                            }
                            {
                            List list;
                            ((T *)fixture_manager)->collect_club_fixtures((*date).day, date->year, 200, (s16)(date->year + 1), BRIGHTON_AND_HOVE_ALBION, (u32)&list, -1, -2, -1);
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                            if (item_2 != 0) {
                                do {
                                    if ((s32)item_2->favourite_staff[0] == club_4) {
                                        fixture_manager->remove_fixture(item_2);
                                        item_2->disliked_clubs[2] = (Club *)*(s32 *)(club_4 + 105);
                                        item_2->favourite_clubs[0] = (Club *)*(s32 *)*(s32 *)(club_4 + 105);
                                        fixture_manager->schedule_fixture(item_2, 1);
                                    }
                                    item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                                } while (item_2 != 0);
                            }
                            }
                            break;
                        }
                        break;
                    }
                }
                club_3 = (s32)clubs + EVERTON + EVERTON * 64 + EVERTON * 512 + EVERTON * 4;
                value_41 = 0;
                for (k = 0; k < stadium_count; k = k + 1, value_41 = value_41 + 78) {
                    if (*(s32 *)((s32)stadiums + value_41 + 60) < -0x2710) {
                        if (here::fn_00946fa0((s32)&stadiums->name[value_41], (u32)g_009c87bc, 8) == 0) {
                            stadium_8 = (Stadium *)*(s32 *)(club_3 + 105);
                            if (*(s32 *)stadium_8 != k) {
                                *(s8 *)(club_3 + 109) = 1;
                                stadium_8->capacity = -stadium_8->capacity;
                                value_35 = k * 78;
                                stadium_7 = (Stadium *)(value_35 + (s32)stadiums);
                                *(s32 *)(club_3 + 105) = (s32)stadium_7;
                                capacity_19 = stadium_7->capacity;
                                if (capacity_19 < 0) {
                                    stadium_7->capacity = -capacity_19;
                                }
                                value_39 = *(s16 *)(club_3 + 128);
                                if (value_39 > 0x1a5e) {
                                    value_40 = *(s32 *)(club_3 + 115) += 0x1d4c;
                                    if (value_40 < 0x88b8) {
                                        *(s32 *)(club_3 + 115) = 0x88b8;
                                    }
                                } else {
                                    value_37 = *(s32 *)(club_3 + 115);
                                    if (value_39 > 0x1482) {
                                        value_38 = value_37 + 0x1388;
                                        *(s32 *)(club_3 + 115) = value_38;
                                        if (value_38 < 0x57e4) {
                                            *(s32 *)(club_3 + 115) = 0x57e4;
                                        }
                                    } else {
                                        value_36 = value_37 + 2750;
                                        *(s32 *)(club_3 + 115) = value_36;
                                        if (value_36 < 0x4556) {
                                            *(s32 *)(club_3 + 115) = 0x4556;
                                        }
                                    }
                                }
                                *(s32 *)(club_3 + 119) = 0x109a;
                                *(s32 *)(club_3 + 123) = 0xd6d8;
                                value_34 = value_35 + (s32)stadiums;
                                {
                                Message message_2(0x177f, 0);
                                if (club_3 != 0 && value_34 != 0) {
                                    ((NewsObject *)&message_2)->set_value(0, *(s32 *)club_3);
                                    stadium_6 = (Stadium *)*(s32 *)(club_3 + 105);
                                    if (stadium_6 != 0 || *(s32 *)56 == 0) {
                                        ((NewsObject *)&message_2)->set_value(1, *(s32 *)stadium_6->city);
                                        ((NewsObject *)&message_2)->set_value(2, *(s32 *)value_34);
                                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message_2, (Club *)club_3);
                                    }
                                }
                                }
                                {
                                List list_2;
                                ((T *)fixture_manager)->collect_club_fixtures((*date).day, date->year, 200, (s16)(date->year + 1), SOUTHAMPTON, (u32)&list_2, -1, -2, -1);
                                *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                                item = (Preferences *)((LinkedList *)&list_2)->next_item();
                                if (item != 0) {
                                    do {
                                        if ((s32)item->favourite_staff[0] == club_3) {
                                            fixture_manager->remove_fixture(item);
                                            item->disliked_clubs[2] = (Club *)*(s32 *)(club_3 + 105);
                                            item->favourite_clubs[0] = (Club *)*(s32 *)*(s32 *)(club_3 + 105);
                                            fixture_manager->schedule_fixture(item, 1);
                                        }
                                        item = (Preferences *)((LinkedList *)&list_2)->next_item();
                                    } while (item != 0);
                                }
                                }
                                break;
                            }
                            break;
                        }
                    }
                }
            }
        }
        club_2 = clubs;
        count = 0;
        value_30 = *(s32 *)self;
        for (j = 0; j < club_count; j = j + 1, value_30 = value_30 + 359, club_2 = club_2 + 1) {
            if (club_2->nation != 0) {
                if (is_human_club(club_2) == 0) {
                    division_3 = club_2->division;
                    if (division_3 != 0) {
                        league_selected_3 = club_2->nation->league_selected;
                        if (league_selected_3 != 0) {
                            if (*(s32 *)division_3 != A_LOWER_DIVISION) {
                                if (league_selected_3 != 0) {
                                    goto L69_l;
                                }
                            } else {
                                goto L74_l;
                            }
                        }
                        if (club_2->reputation < 0x1388) {
                            goto L74_l;
                        }
                    L69_l:;
                        ;
                        if (((T *)date)->weekday() == 6 && club_2->nation != 0) {
                            ((Finance *)value_30)->calculate_wage_budget();
                            value_32 = *(s32 *)(value_30 + 12);
                            value_33 = *(s32 *)(value_30 + 144) + value_32;
                            *(s32 *)(value_30 + 304) += value_32;
                            *(s32 *)(value_30 + 144) = value_33;
                            *(s64 *)value_30 -= value_32;
                            ((Finance *)self)->add_season_ticket_income(club_2);
                            if (((Finance *)self)->get_budget_review_days(club_2, (u32)frame.is_due) != 0) {
                                ((Finance *)value_30)->collect_match_day_income(*(s32 *)frame.is_due);
                                continue;
                            }
                            *(s32 *)(value_30 + 24) = 0;
                            *(s8 *)(value_30 + 356) = 0;
                        }
                        continue;
                    }
                L74_l:;
                    ;
                    professional_status = club_2->professional_status;
                    if (professional_status != 2) {
                        value_31 = *(s64 *)value_30;
                        if (professional_status != 3) {
                            if (value_31 < -0x225510) {
                                if (random_below(5) == 0) {
                                    *(s32 *)value_30 = 0x2ab98;
                                } else {
                                    *(s64 *)value_30 = -0x225510;
                                    continue;
                                }
                            } else if (value_31 > 0x225510) {
                                if (random_below(5) == 0) {
                                    *(s64 *)value_30 = -0x2ab98;
                                    continue;
                                }
                                *(s32 *)value_30 = 0x225510;
                            } else {
                                continue;
                            }
                        } else {
                            if (value_31 < -0x2710) {
                                *(s64 *)value_30 = -0x2710;
                                continue;
                            }
                            if (value_31 > 2500) {
                                *(s32 *)value_30 = 2500;
                            } else {
                                continue;
                            }
                        }
                    } else if (club_2->reputation > 2500) {
                        if (*(s64 *)value_30 < -0x3d090) {
                            *(s64 *)value_30 = -0x3d090;
                            continue;
                        }
                        if (*(s64 *)value_30 > 0x3d090) {
                            *(s32 *)value_30 = 0x3d090;
                        } else {
                            continue;
                        }
                    } else {
                        if (*(s64 *)value_30 < -0x61a8) {
                            *(s64 *)value_30 = -0x61a8;
                            continue;
                        }
                        if (*(s64 *)value_30 > 0x61a8) {
                            *(s32 *)value_30 = 0x61a8;
                        } else {
                            continue;
                        }
                    }
                    *(s32 *)(value_30 + 4) = 0;
                } else {
                    break;
                }
            }
        }
        {
        Date result_4 = ((T *)date)->add_days_to_date(1);
        db_files = (DbFiles *)&result_4;
        result_3 = ((DbFiles *)date)->month_index();
        }
        if (result_3 != db_files->month_index()) {
            club = clubs;
            value_3 = *(s32 *)self;
            for (i = 0; i < club_count; i = i + 1, value_3 = value_3 + 359, club = club + 1) {
                if (is_human_club(club) != 0) {
                    break;
                }
                division_2 = club->division;
                if (division_2 != 0) {
                    nation_3 = club->nation;
                    if (nation_3 != 0) {
                        league_selected_2 = nation_3->league_selected;
                        if (league_selected_2 != 0) {
                            if (*(s32 *)division_2 != A_LOWER_DIVISION) {
                                if (league_selected_2 != 0) {
                                    goto L126_l;
                                }
                            } else {
                                continue;
                            }
                        }
                        if (club->reputation < 0x1388) {
                            continue;
                        }
                    L126_l:;
                        ;
                        if (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                            if (((T *)value_3)->get_wealth_rating() == -2) {
                                result_2 = random_below(club->reputation);
                                if (result_2 > random_below(0x4e20)) {
                                    ((Media *)(T *)g_00b6b7c8)->report_club_finances(club);
                                    squad = club->squad;
                                    count_2 = 50;
                                    while (count_2 != 0) {
                                        person = *squad;
                                        if (person != 0 && person->player != 0) {
                                            contract = contract_manager_2->find_contract_with_club(person, club);
                                            if (contract != 0 && (s8)(*(s8 *)(contract + 79) & 240) != 112 && has_contract_status_flags(person, club) == 0) {
                                                year_of_birth = *(s8 *)&person->year_of_birth;
                                                if (year_of_birth < 21) {
                                                    value_28 = 15;
                                                } else if (year_of_birth < 24) {
                                                    value_28 = 13;
                                                } else if (year_of_birth > 32) {
                                                    value_28 = 11;
                                                } else {
                                                    value_29 = *(s8 *)(contract + 79) & 240;
                                                    if (value_29 != 16 && value_29 != 32) {
                                                        value_28 = 10;
                                                        if (value_29 != 48) {
                                                            goto L149_l;
                                                        }
                                                    }
                                                    current_reputation = person->player->current_reputation;
                                                    value_28 = 10;
                                                    if (current_reputation > 3250) {
                                                        if (current_reputation >= 0x128e) {
                                                            value_28 = 10;
                                                            if (current_reputation >= club->reputation) {
                                                                goto L149_l;
                                                            }
                                                        }
                                                        value_28 = 5;
                                                    }
                                                }
                                            L149_l:;
                                                ;
                                                value_27 = value_28;
                                                if (person->ambition > 15) {
                                                    value_27 = value_28 + (21 - person->loyalty);
                                                    if (is_disliked_person_of(club->manager, person) != 0) {
                                                        value_27 += (20 - person->professionalism);
                                                    }
                                                }
                                                if (is_favourite_person_of(club->manager, person) != 0) {
                                                    *(s32 *)frame.text = person->loyalty;
                                                    value_27 += (s32)((double)*(s32 *)frame.text * -0.5);
                                                }
                                                if (person->player->current_reputation > 0x1676 && person->ambition < 10) {
                                                    value_27 -= 3;
                                                }
                                                result = random_below((s16)(value_27 - person->pressure));
                                                if (result > random_below(20)) {
                                                    ((StaffContracts *)contract)->add_complaint(0x400000, 0);
                                                }
                                            }
                                        }
                                        squad++;
                                        count_2--;
                                    }
                                }
                            }
                            stadium_5 = club->stadium;
                            if (stadium_5 != 0) {
                                value_25 = 0;
                                if (stadium_5->is_covered != 0) {
                                    value_25 = 0x30d4;
                                }
                                if (stadium_5->undersoil_heating != 0) {
                                    if (club->reputation > 0x1194) {
                                        value_25 += 0x30d4;
                                    } else {
                                        value_25 += 0x1d4c;
                                    }
                                }
                                if (value_25 != 0) {
                                    value_26 = *(s32 *)(value_3 + 140) + value_25;
                                    *(s32 *)(value_3 + 300) += value_25;
                                    *(s32 *)(value_3 + 140) = value_26;
                                    *(s64 *)value_3 -= value_25;
                                }
                            }
                            training = club->training;
                            if (training < 6) {
                                value_24 = training * 400;
                            } else if (training < 16) {
                                value_24 = training * 1000 - 2000;
                            } else if (training >= 20 && club->reputation >= 0x186a) {
                                value_24 = 0x9c40;
                            } else {
                                value_24 = training * 4000 - 0xbb80;
                            }
                            *(s32 *)(value_3 + 140) += value_24;
                            *(s32 *)(value_3 + 300) += value_24;
                            *(s64 *)value_3 -= value_24;
                            if (*(s32 *)(g_00adadfc + *(s32 *)club->division * 4) == 0) {
                                *(s32 *)frame.text = club->reputation * club->attendance;
                                value_22 = (s32)((double)*(s32 *)frame.text * 0.005);
                                value_23 = *(s32 *)(value_3 + 160) + value_22;
                                *(s32 *)(value_3 + 320) += value_22;
                                *(s32 *)(value_3 + 160) = value_23;
                                *(s64 *)value_3 += value_22;
                            }
                            value_16 = *(s64 *)value_3;
                            if (value_16 > 0) {
                                value_18 = *(s64 *)value_3;
                                value_21 = *(s32 *)(value_3 + 4);
                                *(s32 *)&frame.is_due[20] = *(s32 *)value_3;
                                *(s32 *)&frame.is_due[24] = value_21;
                                value_19 = (s32)((double)*(s64 *)&frame.is_due[20] * 0.0025);
                                value_20 = *(s32 *)(value_3 + 176) + value_19;
                                *(s32 *)(value_3 + 336) += value_19;
                                *(s32 *)(value_3 + 176) = value_20;
                                *(s64 *)value_3 = value_19 + value_18;
                            } else {
                                reputation_4 = club->reputation;
                                if (value_16 > -(reputation_4 * 1000)) {
                                    value_13 = *(s64 *)value_3;
                                    value_17 = *(s32 *)(value_3 + 4);
                                    *(s32 *)&frame.is_due[12] = *(s32 *)value_3;
                                    *(s32 *)&frame.is_due[16] = value_17;
                                    number_10 = (double)*(s64 *)&frame.is_due[12] * 0.012;
                                } else if (value_16 > -(reputation_4 * 2500)) {
                                    value_13 = *(s64 *)value_3;
                                    value_15 = *(s32 *)(value_3 + 4);
                                    *(s32 *)&frame.is_due[4] = *(s32 *)value_3;
                                    *(s32 *)&frame.is_due[8] = value_15;
                                    number_10 = (double)*(s64 *)&frame.is_due[4] * 0.018;
                                } else {
                                    value_13 = *(s64 *)value_3;
                                    value_14 = *(s32 *)(value_3 + 4);
                                    *(s32 *)&frame__0 = *(s32 *)value_3;
                                    *(s32 *)((u8 *)&frame__0 + 4) = value_14;
                                    number_10 = (double)*(s64 *)&frame__0 * 0.024;
                                }
                                value_12 = (s32)-number_10;
                                *(s32 *)(value_3 + 132) += value_12;
                                *(s32 *)(value_3 + 292) += value_12;
                                *(s64 *)value_3 = value_13 - value_12;
                            }
                            chairman_2 = club->chairman;
                            if (chairman_2 != 0) {
                                non_player_2 = chairman_2->non_player;
                                if (non_player_2 != 0) {
                                    *(s32 *)frame.text = random_below(-(non_player_2->business * 10) + 310) + 1;
                                    number_9 = (double)*(s32 *)frame.text * 0.01 + 1.5;
                                    if (random_below(club->chairman->non_player->business + 1) == 0) {
                                        number_9 = (double)number_9 + number_9;
                                        goto L200_l;
                                    }
                                    goto L199_l;
                                }
                            }
                            *(s32 *)frame.text = random_below(150) + 1;
                            number_9 = (double)*(s32 *)frame.text * 0.01 + 1.5;
                            if (random_below(11) == 0) {
                                number_9 = (double)number_9 + number_9;
                            }
                        L199_l:;
                            ;
                        L200_l:;
                            ;
                            if (club->professional_status == 1) {
                                *(s32 *)frame.text = club->reputation + 125;
                                value_11 = (s32)((double)*(s32 *)frame.text * number_9);
                            } else {
                                *(s32 *)frame.text = club->reputation + 50;
                                value_11 = (s32)((double)*(s32 *)frame.text * number_9 * 0.25);
                            }
                            *(s32 *)(value_3 + 128) += value_11;
                            *(s32 *)(value_3 + 288) += value_11;
                            *(s64 *)value_3 -= value_11;
                            chairman = club->chairman;
                            if (chairman != 0) {
                                non_player = chairman->non_player;
                                if (non_player != 0) {
                                    *(s32 *)frame.text = random_below(non_player->business * 10) + 1;
                                    number_7 = (double)*(s32 *)frame.text;
                                    goto L207_l;
                                }
                            }
                            *(s32 *)frame.text = random_below(100) + 1;
                            number_7 = (double)*(s32 *)frame.text;
                        L207_l:;
                            ;
                            number_6 = number_7 * 0.01 + 1.5;
                            if (club->professional_status == 1) {
                                reputation_3 = club->reputation;
                                if (reputation_3 < 0x1388) {
                                    *(s32 *)frame.text = reputation_3;
                                    number_8 = (double)*(s32 *)frame.text;
                                } else {
                                    *(s32 *)frame.text = reputation_3 + 50;
                                    value_9 = (s32)((double)*(s32 *)frame.text * number_6);
                                    goto L213_l;
                                }
                            } else {
                                *(s32 *)frame.text = club->reputation;
                                number_8 = (double)*(s32 *)frame.text;
                            }
                            value_9 = (s32)((number_8 * number_8 * 0.0002 + 50.0) * number_6);
                        L213_l:;
                            ;
                            value_10 = *(s32 *)(value_3 + 324) + value_9;
                            *(s32 *)(value_3 + 164) += value_9;
                            *(s32 *)(value_3 + 324) = value_10;
                            *(s64 *)value_3 += value_9;
                            if (club->is_plc != 0) {
                                *(s32 *)frame.text = random_below(100) + 1;
                                reputation_2 = club->reputation;
                                number_5 = (double)*(s32 *)frame.text * 0.01 + 0.75;
                                if (reputation_2 > 0x1388) {
                                    *(s32 *)frame.text = reputation_2;
                                    value_7 = (s32)((double)*(s32 *)frame.text * number_5);
                                } else {
                                    *(s32 *)frame.text = reputation_2;
                                    value_7 = (s32)(((double)*(s32 *)frame.text * (double)*(s32 *)frame.text * 0.0002 + 50.0) * number_5);
                                }
                                value_8 = *(s32 *)(value_3 + 180) + value_7;
                                *(s32 *)(value_3 + 340) += value_7;
                                *(s32 *)(value_3 + 180) = value_8;
                                *(s64 *)value_3 += value_7;
                            }
                            value_5 = (s32)&club->owns_stadium;
                            if (club->professional_status == 1) {
                                if (*(s8 *)value_5 == 0) {
                                    stadium_4 = club->stadium;
                                    if (stadium_4 != 0) {
                                        capacity = (s32)((double)stadium_4->capacity * 1.5);
                                        goto L270_l;
                                    }
                                }
                                stadium_3 = club->stadium;
                                if (stadium_3 != 0) {
                                    value_6 = *(s8 *)(value_3 + 357);
                                    if (value_6 == 0) {
                                        capacity_13 = stadium_3->capacity;
                                        capacity_14 = stadium_3->capacity;
                                        capacity_15 = stadium_3->capacity;
                                        capacity_16 = stadium_3->capacity;
                                        capacity_17 = stadium_3->capacity;
                                        capacity = stadium_3->capacity;
                                        if (capacity > 0x11170) {
                                            number = (double)capacity_17 * 1.425;
                                        } else if (capacity > 0xc350) {
                                            number = (double)capacity_16 * 1.375;
                                        } else if (capacity > 0x6b6c) {
                                            number = (double)capacity_15 * 1.325;
                                        } else if (capacity > 0x5208) {
                                            number = (double)capacity_14 * 1.125;
                                        } else if (capacity <= 0x2710) {
                                            number = (double)capacity_13 * 0.875;
                                        } else {
                                            goto L258_l;
                                        }
                                    } else {
                                        capacity_3 = stadium_3->capacity;
                                        capacity_4 = stadium_3->capacity;
                                        capacity_5 = stadium_3->capacity;
                                        capacity_6 = stadium_3->capacity;
                                        capacity_7 = stadium_3->capacity;
                                        capacity_8 = stadium_3->capacity;
                                        capacity_9 = stadium_3->capacity;
                                        capacity_10 = stadium_3->capacity;
                                        capacity_11 = stadium_3->capacity;
                                        capacity_12 = stadium_3->capacity;
                                        capacity_18 = stadium_3->capacity;
                                        if (value_6 != 1) {
                                            if (capacity_18 > 0x11170) {
                                                number = (double)capacity_12 * 1.375;
                                            } else if (capacity_18 > 0xc350) {
                                                number = (double)capacity_11 * 1.325;
                                            } else if (capacity_18 > 0x6b6c) {
                                                number = (double)capacity_10 * 1.275;
                                            } else if (capacity_18 > 0x5208) {
                                                number = (double)capacity_9 * 1.025;
                                            } else {
                                                number_3 = (double)capacity_8;
                                                if (capacity_18 > 0x2710) {
                                                    number = number_3 * 0.9;
                                                } else {
                                                    number = number_3 * 0.775;
                                                }
                                            }
                                        } else if (capacity_18 > 0x11170) {
                                            number = (double)capacity_7 * 1.325;
                                        } else if (capacity_18 > 0xc350) {
                                            number = (double)capacity_6 * 1.275;
                                        } else if (capacity_18 > 0x6b6c) {
                                            number = (double)capacity_5 * 1.225;
                                        } else if (capacity_18 > 0x5208) {
                                            number = (double)capacity_4 * 0.975;
                                        } else {
                                            number_2 = (double)capacity_3;
                                            if (capacity_18 > 0x2710) {
                                                number = number_2 * 0.85;
                                            } else {
                                                number = number_2 * 0.725;
                                            }
                                        }
                                    }
                                    capacity = (s32)number;
                                L258_l:;
                                    ;
                                    nation_2 = club->nation;
                                    if (nation_2 != 0 && *(s32 *)nation_2 == GERMANY) {
                                        capacity = (s32)((double)capacity * 0.8);
                                    }
                                    reputation = club->reputation;
                                    if (reputation > 0x1c52) {
                                        capacity = (s32)((double)capacity * 1.35);
                                    } else if (reputation > 0x1676) {
                                        capacity = (s32)((double)capacity * 1.25);
                                    } else if (reputation > 0x109a) {
                                        capacity = (s32)((double)capacity * 1.15);
                                    } else if (reputation > 1250) {
                                        capacity = (s32)((double)capacity * 1.05);
                                    }
                                } else {
                                    capacity = 2500;
                                }
                            L270_l:;
                                ;
                                *(s32 *)frame.text = random_below(25) + 1;
                                number_4 = (double)*(s32 *)frame.text * 0.01 + 0.75;
                            } else {
                                if (*(s8 *)value_5 == 0) {
                                    stadium_2 = club->stadium;
                                    if (stadium_2 != 0) {
                                        capacity = stadium_2->capacity;
                                        goto L279_l;
                                    }
                                }
                                stadium = club->stadium;
                                if (stadium != 0) {
                                    capacity_2 = (double)stadium->capacity;
                                    if (*(s8 *)(value_3 + 357) != 1) {
                                        capacity = (s32)(capacity_2 * 0.5);
                                    } else {
                                        capacity = (s32)(capacity_2 * 0.45);
                                    }
                                } else {
                                    capacity = 1000;
                                }
                            L279_l:;
                                ;
                                if (capacity > 750) {
                                    *(s32 *)frame.text = capacity - 750;
                                    capacity = -(s32)((double)*(s32 *)frame.text * -0.1) + 750;
                                }
                                *(s32 *)frame.text = random_below(25) + 1;
                                number_4 = (double)*(s32 *)frame.text * 0.01 + 0.6;
                            }
                            value_4 = (s32)(number_4 * (double)capacity);
                            *(s32 *)(value_3 + 140) += value_4;
                            *(s32 *)(value_3 + 300) += value_4;
                            *(s64 *)value_3 -= value_4;
                            ((Finance *)self)->update_club_money_state(club, 1);
                            pointer_2 = (s32 *)(value_3 + 112);
                            memcpy((s32 *)(value_3 + 32), pointer_2, 80);
                            *pointer_2 = 0;
                            *(s32 *)(value_3 + 120) = 0;
                            pointer_2[1] = 0;
                            *(s32 *)(value_3 + 156) = 0;
                            *(s32 *)(value_3 + 128) = 0;
                            *(s32 *)(value_3 + 132) = 0;
                            *(s32 *)(value_3 + 136) = 0;
                            *(s32 *)(value_3 + 140) = 0;
                            *(s32 *)(value_3 + 144) = 0;
                            *(s32 *)(value_3 + 148) = 0;
                            *(s32 *)(value_3 + 152) = 0;
                            *(s32 *)(value_3 + 160) = 0;
                            *(s32 *)(value_3 + 124) = 0;
                            *(s32 *)(value_3 + 164) = 0;
                            *(s32 *)(value_3 + 168) = 0;
                            *(s32 *)(value_3 + 172) = 0;
                            *(s32 *)(value_3 + 176) = 0;
                            *(s32 *)(value_3 + 180) = 0;
                            *(s32 *)(value_3 + 184) = 0;
                            *(s32 *)(value_3 + 188) = 0;
                        }
                    }
                }
            }
        } else {
            clubs_2 = clubs;
            if (club_count > 0) {
                pointer = (s8 *)(*(s32 *)self + 357);
                do {
                    if (is_human_club(clubs_2) != 0) {
                        break;
                    }
                    division = clubs_2->division;
                    if (division != 0) {
                        nation = clubs_2->nation;
                        if (nation != 0) {
                            league_selected = nation->league_selected;
                            if (league_selected != 0) {
                                if (*(s32 *)division != A_LOWER_DIVISION) {
                                    if (league_selected != 0) {
                                        goto L294_l;
                                    }
                                } else {
                                    goto L304_l;
                                }
                            }
                            if (clubs_2->reputation < 0x1388) {
                                goto L304_l;
                            }
                        L294_l:;
                            ;
                            text_2 = (char *)(g_00adadfc);
                            if (text_2 != 0) {
                                value_2 = *(s32 *)division;
                                if (value_2 > 0 && value_2 < competition_count_2 - 1 && clubs_2->reputation < 0x109a && ((s32 *)text_2)[value_2] == 0) {
                                    goto L304_l;
                                }
                            }
                            value = *pointer;
                            if (value == 2 || value == 1) {
                                limit = (-clubs_2->reputation + 0x2af8) / 250;
                                if (limit < 10) {
                                    limit = 10;
                                }
                                ((Finance *)self)->update_club_money_state(clubs_2, random_below(limit) == 0);
                            }
                        }
                    }
                L304_l:;
                    ;
                    count++;
                    pointer += 359;
                    clubs_2++;
                } while (count < club_count);
            }
        }
    }
}
