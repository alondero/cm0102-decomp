#include "game.h"
struct T {
    s8 would_accept_job(s32, s32, s32, s32);  // fn_0069f810
    s8 fn_0069fc60(s32);
};
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };
struct Bits0_3 {
    u8 field : 3;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
void before() {}

s8 ManagerManager::open_manager_vacancy(Club *club, Person *previous_manager)
{
    u8 text[8];
    s8 result;
    s32 person_count_2;
    s32 person_count_3;
    s32 is_human_club_2;
    Person *acting_manager;
    s32 is_youth_national_team_2;
    Nation *nation;
    s32 is_human_club_3;
    s32 count;
    Person *person;
    s32 unused;
    Club *club_2;
    ListNode *list_node;
    LinkedList *vacancies;
    s16 value;
    s32 ignore_absence;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Club *club_3;
    s16 result_2;
    s16 value_2;
    Person *person_5;
    Club *club_4;
    Competition *division;
    Nation *nation_2;
    Person *person_6;
    Person *person_7;
    Person *person_8;
    s32 count_2;
    Person *person_9;
    s8 club_job;
    s8 value_3;
    Person *coache;
    s16 result_3;
    s16 value_4;
    s32 day;
    u16 game_year_2;
    u16 value_5;
    s32 value_6;
    s32 person_count_4;
    s32 value_7;
    Person *person_10;
    Person *person_11;
    s32 result_4;
    Person *person_12;
    s32 value_8;
    s32 result_5;
    s32 value_9;
    Person *assistant_manager;
    s32 value_10;
    s32 person_count_5;
    s32 count_3;
    s32 value_11;
    s32 result_6;
    Person *person_13;
    s8 *contract;
    s8 club_job_2;
    Nation *nation_3;
    Nation *nation_4;
    s32 value_12;
    s32 value_13;
    Held16x1e held16x1e;
    ignore_absence = 0;
    value_11 = -0xf4240;
    is_human_club_3 = is_human_club(club);
    result = is_human_club_3;
    if (is_human_club_3 != 0 || club->division != 0 || club->reputation >= 0x1388) {
        if (is_human_club(club) != 0) {
            if (is_youth_national_team(club) != 0) {
                nation = club->nation;
                result = (s32)nation;
                if (nation->number_of_staff <= 1000) {
                    return result;
                }
            }
            is_youth_national_team_2 = is_youth_national_team(club);
            result = is_youth_national_team_2;
            if (is_youth_national_team_2 == 0 && club->nation->number_of_staff <= 100) {
                return result;
            }
        }
        value_13 = club->id;
        value_10 = -1;
        *(s32 *)((u8 *)&held16x1e + 14) = value_13;
        *(s32 *)((u8 *)&held16x1e + 6) = -1;
        *(s16 *)(value_13 * 73 + (s32)this->club_records + 6) = 0x1388;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 8) = 0x1388;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 10) = 0x1388;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 12) = 0x1388;
        *(s8 *)(club->id * 73 + (s32)this->club_records) = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 14) = 16;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 16) = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 18) = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 20) = 0;
        *(s16 *)(club->id * 73 + (s32)this->club_records + 22) = 0;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 254;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 253;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 251;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 247;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 239;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 4) = 0;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 3) = *(s8 *)(club->id * 73 + (s32)this->club_records + 3) & 225;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 223;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = *(s8 *)(club->id * 73 + (s32)this->club_records + 2) & 191;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 2) = ((Bits0_7 *)(club->id * 73 + (s32)this->club_records + 2))->field;
        *(s32 *)(club->id * 73 + (s32)this->club_records + 40) = 0;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 5) = 0;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 3) = *(s8 *)(club->id * 73 + (s32)this->club_records + 3) & 254;
        *(s8 *)(club->id * 73 + (s32)this->club_records + 64) = ((Bits0_3 *)(club->id * 73 + (s32)this->club_records + 64))->field;
        if (previous_manager != 0) {
            *(s32 *)((u8 *)&held16x1e + 10) = previous_manager->id;
        } else {
            *(s32 *)((u8 *)&held16x1e + 10) = -1;
        }
        person_count_5 = person_count;
        person_13 = (Person *)*(s32 *)g_00ae23bc;
        if (person_count_5 > 0) {
            *(s32 *)text = 0;
            count_3 = 0;
            do {
                if (person_13->non_player != 0) {
                    value_12 = person_count_5 - 16;
                    if ((count_3 < value_12 || person_13->classification != 0) && previous_manager != person_13 && (count_3 < value_12 || is_human_club(club) == 0 || person_13->nation == club->nation || person_13->non_player->world_reputation >= 4000) && (count_3 < person_count - 16 || is_in_running_competition(club) != 0) && (s8)(*(s8 *)(*(s32 *)text + (s32)person_contract_index + 11) & 48) == 0 && contract_manager_2->find_second_contract(person_13) == 0 && ((T *)this)->fn_0069fc60((s32)person_13) == 0) {
                        nation_4 = club->nation;
                        if (nation_4 != 0) {
                            nation_3 = person_13->nation;
                            if (nation_3 != 0 && (nation_4 == nation_3 || person_13->non_player->current_reputation >= 3750) && (nation_4->region == nation_3->region || person_13->non_player->world_reputation >= 0x109a && club->reputation >= 0x128e) && ((T *)this)->would_accept_job((s32)person_13, (s32)club, 0, 0x400c0000) != 0) {
                                if (person_13->player != 0 && person_13->club != 0) {
                                    club_job_2 = person_13->club_job;
                                    if (club_job_2 == 11 || club_job_2 == 12 || club_job_2 == 13 || club_job_2 == 15) {
                                        contract = (s8 *)contract_manager_2->find_contract(person_13);
                                        if (contract != 0 && (contract[73] != 0 || contract[32] == 0)) {
                                            goto L47_l;
                                        }
                                    }
                                }
                                if (is_human_club(club) == 0 || person_13->club_job == 5) {
                                    result_6 = rate_manager_candidate(person_13, club, 0, 5);
                                    if (result_6 > value_11) {
                                        *(s32 *)((u8 *)&held16x1e + 6) = count_3;
                                        *(s32 *)((u8 *)&held16x1e + 18) = value_11;
                                        value_11 = result_6;
                                    }
                                }
                            }
                        }
                    }
                }
            L47_l:;
                ;
                person_count_5 = person_count;
                count_3++;
                person_13++;
                *(s32 *)text += 79;
            } while (count_3 < person_count_5);
            value_10 = -1;
        }
        if (*(s32 *)((u8 *)&held16x1e + 6) == value_10) {
            assistant_manager = club->assistant_manager;
            value_3 = 1;
            if (assistant_manager != 0) {
                *(s32 *)((u8 *)&held16x1e + 6) = assistant_manager->id;
            } else {
                coache = club->coaches[0];
                if (coache != 0) {
                    *(s32 *)((u8 *)&held16x1e + 6) = coache->id;
                } else {
                    count_2 = (s32)previous_manager;
                    while (1) {
                        while (1) {
                            if (value_3 != 0) {
                                count_2 = person_count - 17;
                                value_3 = 0;
                                *(s32 *)text = count_2;
                                *(s32 *)((u8 *)&held16x1e + 6) = count_2;
                            } else {
                                count_2--;
                                if (count_2 < 0) {
                                    count_2 = person_count - 16;
                                }
                                if (count_2 != *(s32 *)text) {
                                    *(s32 *)((u8 *)&held16x1e + 6) = count_2;
                                } else {
                                    if (is_youth_national_team(club) != 0) {
                                        result = print_to_text(text_buffer, g_00a04d8c, club->name);
                                        return result;
                                    }
                                    result = print_to_text(text_buffer, g_00a04d28, club->name);
                                    return result;
                                }
                            }
                            if ((s8)(*(s8 *)(count_2 * 79 + (s32)person_contract_index + 11) & 48) != 0) {
                                *(s32 *)((u8 *)&held16x1e + 6) = -1;
                            } else if (count_2 >= person_count - 16) {
                                *(s32 *)((u8 *)&held16x1e + 6) = -1;
                            } else {
                                person_9 = (Person *)*(s32 *)g_00ae23bc;
                                person_8 = &person_9[count_2];
                                person_7 = person_8;
                                if (person_8->non_player != 0) {
                                    club_job = person_7->club_job;
                                    if (club_job == 0 || club_job == 11 || club_job == 12 || club_job == 5 || club_job == 8 || club_job == 15 || club_job == 7 || club_job == 6) {
                                        if (contract_manager_2->find_second_contract(person_7) != 0) {
                                            *(s32 *)((u8 *)&held16x1e + 6) = -1;
                                            continue;
                                        }
                                        if (((T *)this)->fn_0069fc60(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held16x1e + 6) * 110) != 0) {
                                            *(s32 *)((u8 *)&held16x1e + 6) = -1;
                                            continue;
                                        }
                                        person_6 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held16x1e + 6) * 110);
                                        if (person_6->national_job_nation == 0 || person_6->national_job != 5) {
                                            break;
                                        }
                                    }
                                }
                                *(s32 *)((u8 *)&held16x1e + 6) = -1;
                            }
                        }
                        if (is_human_club(club) == 0) {
                            person_5 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held16x1e + 6) * 110);
                            club_4 = person_5->club;
                            if (club_4 != 0) {
                                nation_2 = club_4->nation;
                                if (nation_2 != 0 && nation_2->league_selected != 0) {
                                    division = club_4->division;
                                    if (division != 0 && *(s32 *)(g_00adadfc + division->id * 4) != 0) {
                                        goto L120_l;
                                    }
                                }
                                if (club_4->reputation <= 0x1964) {
                                    goto L122_l;
                                }
                            L120_l:;
                                ;
                                if (person_5->club_job == 5) {
                                    *(s32 *)((u8 *)&held16x1e + 6) = -1;
                                    continue;
                                }
                            }
                        }
                    L122_l:;
                        ;
                        *(s32 *)((u8 *)&held16x1e + 18) = 100;
                        if (*(s32 *)((u8 *)&held16x1e + 6) != -1) {
                            break;
                        }
                    }
                    ignore_absence = 0;
                }
            }
        }
        *(s8 *)((u8 *)&held16x1e + 1) = 0;
        *(s8 *)&held16x1e = 0;
        *(s32 *)((u8 *)&held16x1e + 2) = -1;
        if (is_human_club(club) != 0 || club->reputation > 0x1194 && club->reputation > random_below(2000) + 0x1194) {
            person_count_4 = person_count;
            value_8 = -0xf4240;
            *(s32 *)text = 0;
            if (person_count_4 > 0) {
                value_9 = 0;
                do {
                    result_4 = random_below(person_count_4);
                    person_12 = (Person *)*(s32 *)g_00ae23bc;
                    person_11 = &person_12[result_4];
                    person_10 = person_11;
                    if (person_11->non_player != 0 && previous_manager != person_10 && (s8)(*(s8 *)(value_9 + (s32)person_contract_index + 11) & 48) == 0 && ((T *)this)->would_accept_job((s32)person_10, (s32)club, 0x33333333, 0x40093333) != 0 && (person_10->id < person_count - 16 || person_10->classification != 0) && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_10->joined_club, (Person *)person_10->joined_club.leap) >= 150 && ((T *)this)->fn_0069fc60((s32)person_10) == 0) {
                        result_5 = rate_manager_candidate(person_10, club, 0, 5);
                        if (result_5 > value_8) {
                            *(s8 *)&held16x1e = 1;
                            *(s32 *)((u8 *)&held16x1e + 2) = person_10->id;
                            value_8 = result_5;
                        }
                    }
                    person_count_4 = person_count;
                    value_7 = *(s32 *)text + 1;
                    value_9 += 79;
                    *(s32 *)text = value_7;
                } while (value_7 < person_count_4);
            }
            ignore_absence = 0;
        }
        value_6 = person_count - 16;
        if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held16x1e + 6) * 110) >= value_6 && (s32)previous_manager != ignore_absence && previous_manager->id < value_6) {
            add_disliked_club(previous_manager, club, 1);
        }
        *(Words2 *)text = *(Words2 *)&g_00dd6ec8;
        day = *(s32 *)text;
        value_5 = *(u16 *)&text[2];
        game_year_2 = game_year;
        if (value_5 > game_year_2 || value_5 >= game_year_2 && (s16)day > game_date.day != ignore_absence) {
            if (is_youth_national_team(club) == 0) {
                *(s16 *)((u8 *)&held16x1e + 32) = g_00dd6eca;
                value_4 = random_below(7) + *(s32 *)&g_00dd6ec8 + 1;
                *(s16 *)((u8 *)&held16x1e + 30) = value_4;
                if (value_4 > 364) {
                    result_3 = random_below(5);
                    *(s16 *)((u8 *)&held16x1e + 32) += 1;
                    *(s16 *)((u8 *)&held16x1e + 30) = result_3;
                }
                *(s16 *)((u8 *)&held16x1e + 24) = *(s16 *)((u8 *)&held16x1e + 32);
                *(s16 *)((u8 *)&held16x1e + 22) = random_below(7) + *(s32 *)((u8 *)&held16x1e + 30) + 1;
                if (random_below(200) == 0) {
                    *(s16 *)((u8 *)&held16x1e + 22) += random_below(20);
                }
                if (*(s16 *)((u8 *)&held16x1e + 22) > 364) {
                    goto L141_l;
                }
                goto L142_l;
            }
        }
        *(s16 *)((u8 *)&held16x1e + 32) = game_year;
        value_2 = random_below(3) + *(s32 *)&game_date + 1;
        *(s16 *)((u8 *)&held16x1e + 30) = value_2;
        if (value_2 > 364) {
            result_2 = random_below(5);
            *(s16 *)((u8 *)&held16x1e + 32) += 1;
            *(s16 *)((u8 *)&held16x1e + 30) = result_2;
        }
        *(s16 *)((u8 *)&held16x1e + 24) = *(s16 *)((u8 *)&held16x1e + 32);
        club_3 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)((u8 *)&held16x1e + 6) * 110 + 57);
        if ((s32)club_3 != ignore_absence && is_managed_by_human(club_3, ignore_absence, 1, (Person *)ignore_absence, ignore_absence) != 0) {
            person_4 = (Person *)*(s32 *)g_00ae23bc;
            person_3 = &person_4[*(s32 *)((u8 *)&held16x1e + 6)];
            person_2 = person_3;
            if (person_3->club_job != 5) {
                announce_job_change(person_2, club);
                *(s16 *)((u8 *)&held16x1e + 22) = random_below(5) + *(s32 *)((u8 *)&held16x1e + 30) + 10;
            }
        }
        if ((s32)previous_manager != ignore_absence && previous_manager->id >= person_count - 16) {
            *(s16 *)((u8 *)&held16x1e + 22) = random_below(5) + *(s32 *)((u8 *)&held16x1e + 30) + 7;
        } else {
            *(s16 *)((u8 *)&held16x1e + 22) = random_below(5) + *(s32 *)((u8 *)&held16x1e + 30) + 4;
        }
        if (random_below(500) == 0) {
            *(s16 *)((u8 *)&held16x1e + 22) += random_below(20);
        }
        if (*(s16 *)((u8 *)&held16x1e + 22) <= 364) {
            goto L142_l;
        }
    L141_l:;
        ;
        value = random_below(5) + 4;
        *(s16 *)((u8 *)&held16x1e + 24) += 1;
        *(s16 *)((u8 *)&held16x1e + 22) = value;
    L142_l:;
        ;
        vacancies = this->vacancies;
        list_node = vacancies->field_a;
        vacancies->append_item((u32)&held16x1e, 38);
        this->vacancies->field_a = list_node;
        acting_manager = get_acting_manager(club);
        result = (s32)acting_manager;
        if (acting_manager == 0) {
            result = is_in_running_competition(club);
            if (result != 0) {
                is_human_club_2 = is_human_club(club);
                result = is_human_club_2;
                if (is_human_club_2 == 0) {
                    person_count_3 = person_count;
                    result = person_count_3;
                    count = person_count_3 - 16;
                    if (count < person_count_3) {
                        do {
                            person = (Person *)(count * 110 + *(s32 *)g_00ae23bc);
                            if (person->classification != 0 && ((HumanManager *)(T *)g_00b63c98)->get_holiday_value(person) != 0 && ((HumanManager *)(T *)g_00b63c98)->get_match_option(1, person) != 0) {
                                club_2 = person->club;
                                if (club_2 == 0 || club_2->reputation < club->reputation) {
                                    apply_for_vacancy(club, person);
                                }
                            }
                            person_count_2 = person_count;
                            result = person_count_2;
                            count++;
                        } while (count < person_count_2);
                    }
                }
            }
        }
    }
    return result;
}
