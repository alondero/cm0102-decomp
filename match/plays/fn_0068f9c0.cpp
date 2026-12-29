#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
void before() {}

void ManagerManager::update_managers_daily()
{
    char frame__2d[27];
    s32 item;
    Club *club;
    s32 value;
    Person *person;
    Club *game_date_2;
    Club *club_2;
    Club *club_3;
    Person *person_2;
    Person *person_3;
    s32 count;
    Finance *club_finances;
    s32 *squad;
    Nation *nation;
    Player *player;
    TransferManager *transfer_manager;
    PersonName *common_name;
    PersonName *second_name;
    PersonName *first_name;
    s32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    s32 left;
    s32 value_6;
    s32 value_7;
    u16 year;
    s32 i;
    Club *clubs_2;
    Nation *nation_2;
    s8 result;
    Date date_2 = ((T *)&game_date)->fn_0054c8e0(180);
    if (g_009f18a0 != 0) {
        g_00b67a40 = ((DbFiles *)&game_date)->month_index();
        g_009f18a0 = 0;
    } else if (((DbFiles *)&game_date)->month_index() != g_00b67a40) {
        result = ((DbFiles *)&game_date)->month_index();
        clubs_2 = clubs;
        g_00b67a40 = result;
        for (i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
            if (is_human_club(clubs_2) != 0) {
                nation_2 = clubs_2->nation;
                if (nation_2 == 0 || nation_2->continent == 0) {
                    continue;
                }
            }
            post_manager_tenure_news(clubs_2);
        }
        fix_missing_jobs();
    }
    value_7 = *(s32 *)g_00ae23bc + person_count * 110 - 1696;
    for (left = 16; left != 0; left--) {
        value_6 = *(s32 *)(value_7 - 7);
        if (value_6 != 0 && *(s8 *)(value_7 + 31) != 0) {
            year = *(u16 *)value_7;
            if (*(u16 *)&date_2.year > year || *(u16 *)&date_2.year >= year && date_2.day > *(s16 *)(value_7 - 2)) {
                *(s8 *)(*(s32 *)value_6 * 73 + (s32)this->club_records + 2) = *(s8 *)(*(s32 *)value_6 * 73 + (s32)this->club_records + 2) & 254;
            }
        }
        value_7 += 110;
    }
    if (game_date.day % 7 == 0) {
        update_board_confidence();
    }
    carry_out_sackings();
    this->vacancies->field_a = this->vacancies->field_2;
    item = this->vacancies->next_item();
    if (item != 0) {
        do {
            game_date_2 = (Club *)*(s32 *)&game_date;
            person = g_00ae2c94;
            *(s32 *)((u8 *)&frame__2d + 3) = (s32)game_date_2;
            *(s32 *)((u8 *)&frame__2d + 7) = (s32)person;
            if (date_later((u32)((u8 *)&frame__2d + 3), item + 22) != 0) {
                person_3 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(item + 6) * 110);
                club_2 = &clubs[*(s32 *)(item + 14)];
                if (person_3->id >= person_count - 16) {
                    if (person_3->classification == 0) {
                        ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        this->vacancies->remove_matching_item((char *)item);
                        open_manager_vacancy(club_2, person_3);
                    } else if (person_3->club != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_3->joined_club, (Person *)person_3->joined_club.leap) < 90) {
                        ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        open_manager_vacancy(club_2, person_3);
                        this->vacancies->remove_matching_item((char *)item);
                    } else {
                        post_job_offer_news(club_2, person_3);
                        this->vacancies->remove_matching_item((char *)item);
                        open_manager_vacancy(club_2, person_3);
                    }
                } else if (person_3->non_player == 0) {
                    ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    this->vacancies->remove_matching_item((char *)item);
                    open_manager_vacancy(club_2, person_3);
                } else {
                    if (contract_manager_2->find_second_contract(person_3) != 0) {
                        ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else if ((s8)(*(s8 *)(person_3->id * 79 + (s32)person_contract_index + 11) & 48) != 0 && (person_3->non_player == 0 || person_3->player == 0)) {
                        ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                    } else {
                        if (get_acting_manager(club_2) != 0) {
                            ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)item);
                            goto L197_l;
                        }
                        if (((TransferManager *)(T *)g_00de1f54)->is_person_wanted(person_3, 0) != 0) {
                            ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                            this->vacancies->remove_matching_item((char *)item);
                            goto L197_l;
                        }
                        if (is_human_club(club_2) != 0) {
                            person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(item + 6) * 110);
                            club_3 = (Club *)person_2->national_job_nation;
                            if (club_3 == 0 || person_2->national_job == 11) {
                                goto L65_l;
                            }
                        } else {
                            goto L65_l;
                        }
                    L50_l:;
                        ;
                        if (club_3 == 0) {
                            goto L54_l;
                        }
                    L51_l:;
                        ;
                        if (club_3->manager == person_3 && is_in_running_competition(club_3) != 0) {
                            reset_club_board_state(club_3, 1);
                            open_manager_vacancy(club_3, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(item + 6) * 110));
                        }
                    L54_l:;
                        ;
                        ((ClubRecords2 *)(*(s32 *)(item + 14) * 73 + (s32)this->club_records + 32))->copy_date((Date *)(u32)&Date(23, 7, 1971, -1));
                        if (person_3->non_player == 0) {
                            REPORT_ERROR(manager_manager_source, 1506);
                        }
                        if (is_human_club(club_2) == 0) {
                            if (club_3 != 0 && club_3 == person_3->club) {
                                value_5 = person_3->club_job - 5;
                                switch ((s32)value_5) {
                                case 10:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                    break;
                                case 1:
                                case 3:
                                    break;
                                case 6:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 1);
                                    goto L92_l;
                                case 7:
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                    }
                                    goto L79_l;
                                case 0:
                                    goto L79_l;
                                default:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    } else {
                                        person_3->club_job = 11;
                                    }
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                        goto L88_l;
                                    }
                                    person_3->club_job = person_3->non_player != 0 ? 8 : 0;
                                    goto L88_l;
                                }
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                goto L88_l;
                            L79_l:;
                                ;
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 3);
                                goto L92_l;
                            L88_l:;
                                ;
                                announce_manager_appointment(person_3, club_3, club_2, 2);
                            L92_l:;
                                ;
                                contract_manager_2->clear_first_contract(person_3);
                                goto L148_l;
                            }
                            if (person_3->id < person_count - 16 && club_3 != 0 && (s32)club_3 == (s32)person_3->national_job_nation) {
                                value_4 = person_3->national_job - 5;
                                switch ((s32)value_4) {
                                case 1:
                                case 3:
                                case 10:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto L148_l;
                                    }
                                    break;
                                case 6:
                                    announce_manager_appointment(person_3, club_3, club_2, 1);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto L148_l;
                                case 0:
                                case 7:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    }
                                    announce_manager_appointment(person_3, club_3, club_2, 3);
                                    contract_manager_2->clear_first_contract(person_3);
                                    goto L148_l;
                                case 2:
                                case 4:
                                case 5:
                                case 8:
                                case 9:
                                default:
                                    if (person_3->non_player != 0) {
                                        remove_from_staff(person_3, club_3);
                                    } else {
                                        person_3->club_job = 11;
                                    }
                                    if (person_3->player != 0) {
                                        drop_extra_duty(person_3, club_3);
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto L148_l;
                                    }
                                    if (person_3->non_player == 0) {
                                        person_3->club_job = 0;
                                        announce_manager_appointment(person_3, club_3, club_2, 2);
                                        contract_manager_2->clear_first_contract(person_3);
                                        goto L148_l;
                                    }
                                    person_3->club_job = 8;
                                    break;
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 2);
                                contract_manager_2->clear_first_contract(person_3);
                                goto L148_l;
                            }
                        } else if (club_3 != 0 && ((s32)club_3 == (s32)person_3->national_job_nation || club_3 == person_3->club)) {
                            value_3 = person_3->national_job - 5;
                            switch ((s32)value_3) {
                            case 10:
                                if (person_3->player == 0) {
                                    REPORT_ERROR(manager_manager_source, 1723);
                                } else {
                                    drop_extra_duty(person_3, club_3);
                                }
                                break;
                            case 1:
                            case 3:
                                break;
                            case 6:
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 1);
                                goto L145_l;
                            case 7:
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                }
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                goto L141_l;
                            case 0:
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                }
                                announce_manager_appointment(person_3, club_3, club_2, 3);
                                goto L145_l;
                            default:
                                if (person_3->non_player != 0) {
                                    remove_from_staff(person_3, club_3);
                                } else {
                                    person_3->national_job = 11;
                                }
                                if (person_3->player != 0) {
                                    drop_extra_duty(person_3, club_3);
                                    goto L141_l;
                                }
                                if (person_3->non_player == 0) {
                                    person_3->club_job = 0;
                                    goto L141_l;
                                }
                                person_3->club_job = 8;
                                goto L141_l;
                            }
                            if (person_3->non_player != 0) {
                                remove_from_staff(person_3, club_3);
                            }
                        L141_l:;
                            ;
                            announce_manager_appointment(person_3, club_3, club_2, 2);
                        L145_l:;
                            ;
                            if (is_human_club(club_3) == 0) {
                                contract_manager_2->clear_first_contract(person_3);
                            }
                            goto L148_l;
                        }
                        announce_manager_appointment(person_3, 0, club_2, 2);
                    L148_l:;
                        ;
                        if (person_3->player != 0 && club_3 != 0 && is_human_club(club_3) == 0 && club_2 != 0 && is_human_club(club_2) == 0) {
                            Held1d held1d;
                            value_2 = club_3->id;
                            *(s32 *)((u8 *)&held1d + 16) = club_2->id;
                            *(s32 *)((u8 *)&held1d + 20) = value_2;
                            ((ClubRecords2 *)((u8 *)&held1d + 29))->copy_date(&game_date);
                            first_name = person_3->first_name;
                            *(s32 *)&held1d = person_3->id;
                            if (first_name != 0) {
                                *(s32 *)((u8 *)&held1d + 4) = first_name->id;
                            } else {
                                *(s32 *)((u8 *)&held1d + 4) = -1;
                            }
                            second_name = person_3->second_name;
                            if (second_name != 0) {
                                *(s32 *)((u8 *)&held1d + 8) = second_name->id;
                            } else {
                                *(s32 *)((u8 *)&held1d + 8) = -1;
                            }
                            common_name = person_3->common_name;
                            if (common_name != 0) {
                                *(s32 *)((u8 *)&held1d + 12) = common_name->id;
                            } else {
                                *(s32 *)((u8 *)&held1d + 12) = -1;
                            }
                            transfer_manager = (TransferManager *)g_00de1f54;
                            *(s8 *)((u8 *)&held1d + 28) = 5;
                            *(s32 *)((u8 *)&held1d + 24) = 0;
                            transfer_manager->add_past_transfer((u32)&held1d);
                        }
                        if (is_human_club(club_2) != 0) {
                            ((ClubRecords2 *)&person_3->joined_nation)->copy_date(&game_date);
                        } else {
                            ((ClubRecords2 *)&person_3->joined_club)->copy_date(&game_date);
                        }
                        club_2->manager = person_3;
                        if (is_human_club(club_2) == 0) {
                            player = person_3->player;
                            person_3->club = club_2;
                            if (player != 0 && player->current_reputation + 750 > club_2->reputation && count_club_squad(club_2, 0, 0) < 45) {
                                nation = club_2->nation;
                                if (nation != 0 && nation->id != ITALY) {
                                    count = 0;
                                    squad = (s32 *)club_2->squad;
                                    while (count < 50) {
                                        if (*squad == 0) {
                                            if (count < 50) {
                                                club_2->squad[count] = person_3;
                                                person_3->club_job = 12;
                                                if (is_human_club(club_2) == 0) {
                                                    contract_manager_2->clear_first_contract(person_3);
                                                    contract_manager_2->add_staff_contract(person_3, person_3->value);
                                                    squad_numbers->set_squad_number(person_3, club_2, 0);
                                                    if (squad_numbers->has_numbered_squad(club_2, 0) != 0) {
                                                        squad_numbers->give_free_squad_number(club_2, 0);
                                                    }
                                                }
                                                goto L178_l;
                                            }
                                            break;
                                        }
                                        count++;
                                        squad++;
                                    }
                                }
                            }
                            person_3->club_job = 5;
                        L178_l:;
                            ;
                            club_finances = (Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2);
                            if (club_finances != 0) {
                                *(s8 *)(club_2->id * 73 + (s32)this->club_records + 1) = club_finances->get_wealth_rating();
                            } else {
                                *(s8 *)(club_2->id * 73 + (s32)this->club_records + 1) = 0;
                            }
                        } else {
                            person_3->national_job_nation = (Nation *)club_2;
                            *(s8 *)(club_2->id * 73 + (s32)this->club_records + 1) = 0;
                            person_3->national_job = 5;
                        }
                        if (person_3->id >= person_count - 16) {
                            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person_3);
                            training_manager->assign_squad_schedules((s32 *)person_3, club_3, club_2);
                        }
                        this->vacancies->remove_matching_item((char *)item);
                        reset_board_confidence(club_2);
                        goto L197_l;
                    L65_l:;
                        ;
                        if (is_human_club(club_2) == 0) {
                            club_3 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(item + 6) * 110 + 57);
                            if (club_3 != 0) {
                                goto L50_l;
                            }
                        }
                        if (person_3->id < person_count - 16 && is_human_club(club_2) != 0 && is_youth_national_team(club_2) == 0 && club_2->reputation > 0x1770) {
                            club_3 = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(item + 6) * 110 + 57);
                            if (club_3 != 0) {
                                goto L51_l;
                            }
                        }
                        club_3 = 0;
                        goto L54_l;
                    }
                    this->vacancies->remove_matching_item((char *)item);
                    open_manager_vacancy(club_2, 0);
                }
            } else if (*(s8 *)item != 0) {
                *(s32 *)((u8 *)&frame__2d + 11) = (s32)game_date_2;
                *(s32 *)((u8 *)&frame__2d + 15) = (s32)person;
                if (date_later((u32)((u8 *)&frame__2d + 11), item + 30) != 0 && *(s8 *)(item + 1) == 0) {
                    value = *(s32 *)(item + 2);
                    if (value != -1) {
                        *(s8 *)(item + 1) = 1;
                        club = &clubs[*(s32 *)(item + 14)];
                        if (club->manager == 0) {
                            announce_manager_interest((Person *)(*(s32 *)g_00ae23bc + value * 110), club);
                        }
                    }
                }
            }
        L197_l:;
            ;
            item = this->vacancies->next_item();
        } while (item != 0);
    }
    apply_due_hearings();
}
