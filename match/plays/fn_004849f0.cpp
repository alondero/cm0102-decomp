#include "game.h"
struct T {

};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
void before() {}

s8 get_player_status(Person *person, Club *club, Preferences *preferences_2)
{
    char out_rules[44];
    s8 injury_state;
    s32 contract;
    s8 status;
    s16 fitness;
    Injury *injury;
    s32 is_human_club_2;
    List list;
    contract = 0;
    if (person == 0) {
        REPORT_ERROR(club_screens_source, 0x517f);
        status = 0;
    } else {
        injury_state = ((Injury *)(T *)g_00b63d28)->get_injury_state(person);
        fitness = ((Injury *)(T *)g_00b63d28)->get_match_fitness(person, 1);
        if (preferences_2 != 0) {
            ((TransferManager *)(T *)g_00de1f54)->get_squad_rules(preferences_2, (u32)out_rules, 1);
        }
        ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->collect_person_interest(person, (LinkedList *)&list, 1, 2, 0);
        if (*(s32 *)person < person_count) {
            contract = contract_manager_2->find_contract_with_club(person, club);
            if (club != 0) {
                if (contract != 0 && *(s32 *)club != *(s32 *)(contract + 4) && contract_manager_2->find_second_contract(person) != 0 && *(s32 *)(contract_manager_2->find_second_contract(person) + 4) == *(s32 *)club) {
                    contract = contract_manager_2->find_second_contract(person);
                }
            } else {
                goto L114_l;
            }
        }
        if (club != 0) {
            is_human_club_2 = is_human_club(club);
            if (is_human_club_2 == 0 && ((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, is_human_club_2) != 0) {
                status = 21;
                return status;
            }
            injury = (Injury *)(g_00b63d28);
            if (injury != 0 && injury->is_on_injury_holiday(person) != 0) {
                status = 21;
                return status;
            }
            if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed(person, club, 0) != 0) {
                status = 1;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(person, preferences_2) == 1) {
                status = 2;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(person, preferences_2) == 10) {
                status = 2;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(person, preferences_2) == 11) {
                status = 3;
                return status;
            }
            if (preferences_2 != 0 && ((TransferManager *)(T *)g_00de1f54)->check_signing_rules(person, preferences_2) != 0) {
                status = 3;
                return status;
            }
            if (competition_manager->get_international_duty_team(person, &game_date, club, text_buffer, 0) != 0) {
                status = 4;
                return status;
            }
            if (preferences_2 != 0 && ((Discipline *)(T *)g_00ae28f0)->check_player_suspended(person, (s32)preferences_2->disliked_clubs[1], 1, 0) != 0) {
                status = 5;
                return status;
            }
            if (injury_state == 2) {
                status = 6;
                return status;
            }
            if (preferences_2 != 0 && is_human_club(club) == 0 && *(s32 *)person < person_count && (out_rules[0] != -1 || out_rules[1] != -1 || out_rules[2] != -1) && is_foreign_player(person, club->nation, 1) != 0) {
                status = 7;
                return status;
            }
            if (injury_state == 1) {
                status = 8;
                return status;
            }
            if (preferences_2 != 0 && is_human_club(club) == 0 && *(s32 *)person < person_count && (out_rules[3] != -1 || out_rules[4] != -1 || out_rules[5] != -1) && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, club->nation) == 0) {
                status = 9;
                return status;
            }
            if (fitness < 65) {
                status = 22;
                return status;
            }
            if (*(s32 *)person < person_count && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) != 0) {
                status = 23;
                return status;
            }
            if (preferences_2 != 0 && ((Discipline *)(T *)g_00ae28f0)->get_player_discipline_status(person, preferences_2->disliked_clubs[1]) != 0) {
                status = 10;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
                status = 24;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && ((TransferManager *)(T *)g_00de1f54)->is_person_wanted(person, 1) != 0) {
                status = 11;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && *(s16 *)&list != 0) {
                status = 12;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && has_contract_status_flags_2(person, 0) != 0) {
                status = 13;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && has_first_contract_flag(person, 0) != 0) {
                status = 14;
                return status;
            }
            if (is_human_club(club) == 0 && *(s32 *)person < person_count && has_contract_status_flags_database(person, 0) != 0) {
                status = 15;
                return status;
            }
            if (is_human_club(club) == 0) {
                if (*(s32 *)person < person_count && contract != 0 && ((StaffContracts *)contract)->is_rolling() != 0) {
                    status = 16;
                    return status;
                }
            }
            if (*(s32 *)person < person_count && player_regen->get_retirement_flags(person) != 0 && *(s8 *)&person->year_of_birth > 30) {
                status = 17;
                return status;
            }
            if (contract != 0) {
                if (*(s8 *)(contract + 73) != 0) {
                    status = 18;
                    return status;
                }
                if (*(s32 *)(contract + 69) != 0 || ((StaffContracts *)contract)->get_concerns() != 0) {
                    status = 19;
                    return status;
                }
                if (((Bits0_6 *)(contract + 53))->field == 2 && (s8)(*(s8 *)(contract + 79) & 240) == 0 && person->player != 0) {
                    status = 20;
                    return status;
                }
            }
        } else {
            goto L114_l;
        }
    L112_l:;
        ;
        status = 25;
        return status;
    L114_l:;
        ;
        if (*(s32 *)person < person_count && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person, 0) != 0) {
            status = 24;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && ((TransferManager *)(T *)g_00de1f54)->is_person_wanted(person, 1) != 0) {
            status = 11;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && *(s16 *)&list != 0) {
            status = 12;
        } else if (*(s32 *)person < person_count && ((ScoutManager *)*(s32 *)&scout_manager)->has_interest_in(person, 0, 0) != 0) {
            status = 23;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && has_contract_status_flags_2(person, 0) != 0) {
            status = 13;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && has_first_contract_flag(person, 0) != 0) {
            status = 14;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && has_contract_status_flags_database(person, 0) != 0) {
            status = 15;
        } else if ((club == 0 || is_human_club(club) == 0) && *(s32 *)person < person_count && contract != 0 && ((StaffContracts *)contract)->is_rolling() != 0) {
            status = 16;
        } else if (*(s32 *)person < person_count && player_regen->get_retirement_flags(person) != 0) {
            status = 17;
        } else {
            if (contract != 0) {
                if (*(s8 *)(contract + 73) != 0) {
                    status = 18;
                    return status;
                }
                if (*(s32 *)(contract + 69) != 0) {
                    status = 19;
                    return status;
                }
                if (((Bits0_6 *)(contract + 53))->field == 2 && (s8)(*(s8 *)(contract + 79) & 240) == 0 && person->player != 0) {
                    status = 20;
                    return status;
                }
            }
            if (injury_state == 2) {
                status = 6;
            } else {
                if (injury_state != 1) {
                    goto L112_l;
                }
                status = 8;
            }
        }
    }
    return status;
}
