#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
#pragma pack(1)
// number 0x00800000

void ManagerManager::appoint_manager(Club *club, Person *person)
{
    struct Frame {
        char text[8];
        char text_2[8];
        char file_type[256];
        char file_name[256];
    } frame;
    s32 left;
    s32 contract;
    Person *person_2;
    Person **squad;
    Club *club_2;
    s32 count;
    s32 *squad_2;
    Player *player;
    Nation *nation;
    s32 person_count_2;
    s32 count_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    Nation *nation_2;
    u32 value_4;
    u32 value_5;
    s8 club_job;
    s8 national_job;
    Competition *division;
    Nation *nation_3;
    s8 club_job_2;
    s8 national_job_2;
    if (is_human_club(club) != 0) {
        club_2 = (Club *)person->national_job_nation;
        if (club_2 != 0) {
            national_job_2 = person->national_job;
            if (national_job_2 == 5 || national_job_2 == 12) {
                if (club_2 != 0) {
                    goto L8_l;
                }
                goto L30_l;
            }
        }
    }
    if (is_human_club(club) == 0) {
        club_2 = person->club;
        if (club_2 != 0) {
            goto L8_l;
        }
    }
    club_2 = 0;
    goto L30_l;
L8_l:;
    ;
    if (is_human_club(club) == 0) {
        club_job_2 = person->club_job;
        if ((club_job_2 == 5 || club_job_2 == 12) && club_2 == person->club) {
            nation_3 = club_2->nation;
            if (nation_3 != 0 && nation_3->league_selected != 0) {
                division = club_2->division;
                if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                    goto L23_l;
                }
            }
            goto L24_l;
        }
    }
    if (is_human_club(club) != 0) {
        national_job = person->national_job;
        if (national_job != 5 && national_job != 12 || (s32)club_2 != (s32)person->national_job_nation || club_2->reputation <= 3500 || club_2->nation->continent != 0) {
            goto L24_l;
        }
    } else {
        goto L24_l;
    }
L23_l:;
    ;
    open_manager_vacancy(club_2, person);
L24_l:;
    ;
    if (is_human_club(club) == 0) {
        club_job = person->club_job;
        if ((club_job == 15 || club_job == 12) && (club_job == 12 || club_job == 15)) {
            contract_manager_2->clear_first_contract(person);
        }
    }
L30_l:;
    ;
    ((T *)(*(s32 *)club * 73 + *(s32 *)this + 32))->copy_date((u32)frame.text, (s32)((Date *)frame.text_2)->set_date(23, 7, 1971, -1));
    if (person->non_player == 0) {
        {
            {
                split_path(manager_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x3480);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (is_human_club(club) == 0) {
        if (club_2 != 0 && club_2 == person->club) {
            value_5 = person->club_job - 5;
            switch ((s32)value_5) {
            case 10:
                if (person->player != 0) {
                    drop_extra_duty(person, club_2);
                } else {
                    {
                        char file_name_2[256];
                        {
                            char file_type_2[256];
                            split_path(manager_manager_source, 0, 0, file_name_2, file_type_2);
                            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x3491);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    goto L114_l;
                }
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        REPORT_ERROR(manager_manager_source, 0x3497);
                        announce_manager_appointment(person, club_2, club, 2);
                        goto L114_l;
                        case 6:
                            if (person->player != 0) {
                                drop_extra_duty(person, club_2);
                                announce_manager_appointment(person, club_2, club, 1);
                                goto L114_l;
                            }
                        REPORT_ERROR(manager_manager_source, 0x34a0);
                        announce_manager_appointment(person, club_2, club, 1);
                        goto L114_l;
                        case 7:
                            if (person->player == 0) {
                                REPORT_ERROR(manager_manager_source, 0x34a9);
                            } else {
                                drop_extra_duty(person, club_2);
                            }
                        if (person->non_player != 0) {
                            remove_from_staff(person, club_2);
                            announce_manager_appointment(person, club_2, club, 3);
                            goto L114_l;
                        }
                        split_path(manager_manager_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x34af);
                        show_message(error_title, message_text, 0);
                        break;
                        case 1:
                            case 3:
                                if (person->non_player != 0) {
                                    remove_from_staff(person, club_2);
                                    announce_manager_appointment(person, club_2, club, 2);
                                    goto L114_l;
                                }
                        REPORT_ERROR(manager_manager_source, 0x34b9);
                        announce_manager_appointment(person, club_2, club, 2);
                        goto L114_l;
                        case 0:
                            if (person->non_player != 0) {
                                remove_from_staff(person, club_2);
                                announce_manager_appointment(person, club_2, club, 3);
                                goto L114_l;
                            }
                        split_path(manager_manager_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x34c2);
                        show_message(error_title, message_text, 0);
                        break;
                    }
                }
            default:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                }
                if (person->player != 0) {
                    drop_extra_duty(person, club_2);
                }
                announce_manager_appointment(person, club_2, club, 2);
                goto L114_l;
            }
            left_button_down = 0;
            announce_manager_appointment(person, club_2, club, 3);
        } else {
            announce_manager_appointment(person, 0, club, 2);
        }
    } else {
        if (club_2 != 0 && (s32)club_2 == (s32)person->national_job_nation) {
            value_4 = person->national_job - 5;
            switch ((s32)value_4) {
            case 10:
                if (person->player != 0) {
                    drop_extra_duty(person, club_2);
                } else {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(manager_manager_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x34f5);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                    announce_manager_appointment(person, club_2, club, 2);
                    goto L112_l;
                }
                {
                    char file_name_5[256];
                    {
                        char file_type_5[256];
                        split_path(manager_manager_source, 0, 0, file_name_5, file_type_5);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x34fb);
                        show_message(error_title, message_text, 0);
                        break;
                        case 6:
                            if (person->player != 0) {
                                drop_extra_duty(person, club_2);
                                announce_manager_appointment(person, club_2, club, 1);
                                goto L112_l;
                            }
                        REPORT_ERROR(manager_manager_source, 0x3504);
                        announce_manager_appointment(person, club_2, club, 1);
                        goto L112_l;
                        case 7:
                            if (person->player == 0) {
                                REPORT_ERROR(manager_manager_source, 0x350d);
                            } else {
                                drop_extra_duty(person, club_2);
                            }
                        if (person->non_player != 0) {
                            remove_from_staff(person, club_2);
                            announce_manager_appointment(person, club_2, club, 2);
                            goto L112_l;
                        }
                        split_path(manager_manager_source, 0, 0, file_name_5, file_type_5);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x3513);
                        show_message(error_title, message_text, 0);
                        break;
                        case 1:
                            case 3:
                                if (person->non_player != 0) {
                                    remove_from_staff(person, club_2);
                                    announce_manager_appointment(person, club_2, club, 2);
                                    goto L112_l;
                                }
                        split_path(manager_manager_source, 0, 0, file_name_5, file_type_5);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x351d);
                        show_message(error_title, message_text, 0);
                        break;
                        case 0:
                            if (person->non_player != 0) {
                                remove_from_staff(person, club_2);
                                announce_manager_appointment(person, club_2, club, 3);
                                goto L112_l;
                            }
                        split_path(manager_manager_source, 0, 0, file_name_5, file_type_5);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x3526);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                        announce_manager_appointment(person, club_2, club, 3);
                        goto L112_l;
                    }
                }
            default:
                if (person->non_player != 0) {
                    remove_from_staff(person, club_2);
                }
                if (person->player != 0) {
                    drop_extra_duty(person, club_2);
                }
                announce_manager_appointment(person, club_2, club, 2);
                goto L112_l;
            }
            left_button_down = 0;
            announce_manager_appointment(person, club_2, club, 2);
        } else {
            announce_manager_appointment(person, 0, club, 2);
        }
    L112_l:;
        ;
        if (person->national_job != 5) {
            person->national_job = 5;
        }
    }
L114_l:;
    ;
    if (*(s32 *)person >= person_count - 16) {
        ((NewsObject *)(T *)g_00b7431c)->answer_all_news(person, club_2);
        nation_2 = club->nation;
        if (nation_2 != 0 && ((Bits0_1 *)(s32)&nation_2->league_selected)->field != 0) {
            if (club_2 != 0) {
                nation = club_2->nation;
                if (nation != 0) {
                    person_count_2 = person_count;
                    count_2 = person_count_2 - 16;
                    if (count_2 < person_count_2) {
                        value_3 = *(s32 *)g_00ae23bc + count_2 * 110 + 57;
                        do {
                            if (*(s8 *)(value_3 + 38) != 0 && value_3 - 57 != (s32)person) {
                                value_2 = *(s32 *)value_3;
                                if (value_2 != 0) {
                                    value = *(s32 *)(value_2 + 87);
                                    if (value != 0 && *(s32 *)(value + 93) == (s32)nation) {
                                        goto L128_l;
                                    }
                                }
                            }
                            count_2++;
                            value_3 += 110;
                        } while (count_2 < person_count_2);
                    }
                    nation->league_selected = nation->league_selected & 253;
                    club_2->nation->league_selected = club_2->nation->league_selected | 1;
                L128_l:;
                    ;
                }
            }
            club->nation->league_selected = club->nation->league_selected & 254;
            club->nation->league_selected = club->nation->league_selected | 2;
        }
    }
    if (is_human_club(club) != 0) {
        ((T *)&person->joined_nation)->copy_date((u32)frame.text, (u32)&game_date);
    } else {
        ((T *)&person->joined_club)->copy_date((u32)frame.text, (u32)&game_date);
    }
    club->manager = person;
    if (is_human_club(club) == 0) {
        player = person->player;
        person->club = club;
        if (player != 0 && player->current_reputation + 750 > club->reputation) {
            count = 0;
            squad_2 = (s32 *)club->squad;
            while (count < 50) {
                if (*squad_2 == 0) {
                    if (count < 50) {
                        club->squad[count] = person;
                        person->club_job = 12;
                        goto L146_l;
                    }
                    break;
                }
                count++;
                squad_2++;
            }
        }
        person->club_job = 5;
    } else {
        person->national_job_nation = (Nation *)club;
        person->national_job = 5;
    }
L146_l:;
    ;
    if (*(s32 *)person >= person_count - 16) {
        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person);
        training_manager->assign_squad_schedules((s32 *)person, club_2, club);
    }
    reset_board_confidence(club);
    if (is_human_club(club) == 0) {
        squad = club->squad;
        for (left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && person_2->player != 0) {
                contract = (s32)contract_manager_2->find_contract(person_2);
                if (contract != 0) {
                    if ((s8)(*(s8 *)(contract + 69) & 8) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(8);
                    }
                    if ((*(s32 *)(contract + 69) & 512) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(512);
                    }
                    if ((*(s32 *)(contract + 69) & 1024) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(1024);
                    }
                    if ((*(s32 *)(contract + 69) & 0x2000) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(0x2000);
                    }
                    if ((*(s32 *)(contract + 69) & 0x10000) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(0x10000);
                    }
                    if ((*(s32 *)(contract + 69) & 0x80000) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(0x80000);
                    }
                    if ((*(s32 *)(contract + 69) & 0x800000) != 0) {
                        ((StaffContracts *)contract)->clear_complaint(0x800000);
                    }
                }
            }
            squad++;
        }
    }
}
