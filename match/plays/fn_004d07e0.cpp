#include "game.h"
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00de1f54;
#pragma pack(1)
namespace here {
    void fn_00540980(s32, s32);
}
struct T {

};

void ContractManager::end_loan_spell(Person *person)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 left;
    Club *linked_club;
    Person **squad;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    Club *club;
    Person *person_2;
    s32 value_5;
    s32 person_count_2;
    Club *loan_club;
    Club *club_2;
    Person *person_3;
    s32 value_6;
    s32 person_count_3;
    s32 value_7;
    Club *club_3;
    Person *person_4;
    loan_club = person->club;
    if (loan_club == 0) {
        REPORT_ERROR(contract_manager_source, 0x1729);
        return;
    }
    if (get_linked_club(loan_club, (Person *)&frame.out_info, 1) != 0 && frame.out_info == 0) {
        loan_club = get_linked_club(loan_club, 0, 1);
    }
    if (person != 0) {
        value_4 = person->id;
        if (value_4 < person_count) {
            value_3 = *(s32 *)(value_4 * 79 + (s32)person_contract_index);
            if (value_3 >= 0) {
                value_2 = value_3 * 80;
                value = value_2 + (s32)this->field_0;
                if (value != 0) {
                    person_4 = (Person *)((s32)contract_manager_2->field_0 + value_2);
                    found_contract = person_4;
                    if (person_4 != 0) {
                        club_3 = &clubs[(s32)person_4->first_name];
                    } else {
                        club_3 = 0;
                    }
                    ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, club_3->id, 0);
                    ((Discipline *)(T *)g_00ae28f0)->restore_parked_bans(person);
                    tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
                    tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
                    value_7 = *(s32 *)(person->id * 79 + (s32)person_contract_index + 4);
                    if (value_7 != -1) {
                        *(s32 *)(value_7 * 80 + (s32)this->field_0) = -1;
                        *(s32 *)(person->id * 79 + (s32)person_contract_index + 4) = -1;
                    }
                    remove_person_from_club(person->club, person, 0, 1, 0);
                    ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(loan_club))->calculate_wage_budget();
                    person_count_3 = person->id;
                    if (person_count_3 >= person_count) {
                        person_3 = 0;
                    } else {
                        value_6 = *(s32 *)(person_count_3 * 79 + (s32)person_contract_index);
                        if (value_6 < 0) {
                            person_3 = 0;
                        } else {
                            person_3 = (Person *)(value_6 * 80 + (s32)contract_manager_2->field_0);
                        }
                    }
                    found_contract = person_3;
                    if (person_3 != 0) {
                        club_2 = &clubs[(s32)person_3->first_name];
                    } else {
                        club_2 = 0;
                    }
                    ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club_2))->calculate_wage_budget();
                    if (((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->find_shortlist_slot(loan_club, person, 0, 0) != 0) {
                        ((ShortlistManager *)*(s32 *)(g_00de1f54 + 2134))->update_shortlist_entry(person, loan_club, 4, 0);
                    }
                    person_count_2 = person->id;
                    if (person_count_2 >= person_count) {
                        person_2 = 0;
                    } else {
                        value_5 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                        if (value_5 < 0) {
                            person_2 = 0;
                        } else {
                            person_2 = (Person *)(value_5 * 80 + (s32)contract_manager_2->field_0);
                        }
                    }
                    found_contract = person_2;
                    if (person_2 != 0) {
                        club = &clubs[(s32)person_2->first_name];
                    } else {
                        club = 0;
                    }
                    person->club = club;
                    if (has_internal_reserves(club) != 0) {
                        if ((s8)(*(s8 *)(value + 53) & 64) != 0) {
                            here::fn_00540980((s32)person, 2);
                            goto L48_l;
                        }
                    } else {
                        linked_club = get_linked_club(person->club, 0, 1);
                        if (linked_club != 0) {
                            here::fn_00540980((s32)person, 1);
                            squad = linked_club->squad;
                            for (left = 50; left != 0; left--) {
                                if (*squad == person) {
                                    person->club = linked_club;
                                }
                                squad++;
                            }
                            goto L49_l;
                        }
                    }
                    here::fn_00540980((s32)person, 1);
                L48_l:;
                    ;
                L49_l:;
                    ;
                    if (person->squad_selected_for == 16) {
                        person->squad_selected_for = 4;
                    }
                    return;
                }
            }
        }
    }
    REPORT_ERROR(contract_manager_source, 0x1735);
}
