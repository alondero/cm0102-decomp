#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b6b7c8;
namespace here {
    void fn_007daf50(s32, s32, s32);
}
struct T {

};

void apply_match_incidents(Preferences *fixture)
{
    s32 i;
    s16 incident_type;
    s32 incident;
    s32 club;
    Person *person;
    Person *person_2;
    s32 contract;
    s32 result;
    s32 result_2;
    s32 result_3;
    s8 year_of_birth;
    ManagerManager *manager_manager_2;
    s32 value;
    s16 value_2;
    s32 value_3;
    ManagerManager *manager_manager_3;
    s16 value_4;
    s32 value_5;
    ManagerManager *manager_manager_4;
    Person *person_3;
    NonPlayer *non_player;
    s32 contract_2;
    s32 result_4;
    Person *person_4;
    StaffContracts *contract_3;
    s32 result_5;
    StaffContracts *contract_4;
    Person *person_5;
    LinkedList *list;
    list = g_00b67dc8;
    if (list != 0) {
        list->field_a = list->field_2;
        for (i = 0; i < *(s16 *)g_00b67dc8; i++) {
            incident = g_00b67dc8->next_item();
            if (incident == 0) {
                break;
            }
            club = (s32)&clubs[*(s32 *)(incident + 4)];
            if ((club == (s32)fixture->favourite_staff[0] || club == (s32)fixture->favourite_staff[1]) && is_human_club((Club *)club) == 0) {
                incident_type = *(s16 *)(incident + 19);
                if (incident_type == 130) {
                    ((Media *)(T *)g_00b6b7c8)->add_player_clash_news((Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110), (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(incident + 21) * 110), fixture);
                } else if (incident_type == 19) {
                    person_5 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110);
                    contract_4 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_5, (Club *)club);
                    if (contract_4 != 0) {
                        if (*(s32 *)(incident + 8) == 0) {
                            if ((s8)(contract_4->get_concerns() & 64) != 0) {
                                contract_4->clear_concern(64);
                            }
                            if ((contract_4->field_45 & 0x2000000) != 0) {
                                contract_4->clear_complaint(0x2000000);
                            }
                        } else if (((s8)(contract_4->get_concerns() & 64) == 0 || person_5->professionalism >= 6) && random_below(person_5->professionalism) != 0) {
                            if ((s8)(contract_4->get_concerns() & 64) == 0) {
                                contract_4->add_concern(64);
                            }
                        } else {
                            ((Media *)(T *)g_00b6b7c8)->report_player_grievance(person_5, (Club *)club, 19, (s32)fixture, 0);
                            if ((contract_4->field_45 & 0x2000000) == 0) {
                                contract_4->add_complaint(0x2000000, 0);
                            }
                        }
                    }
                } else if (incident_type == 10) {
                    person_2 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110);
                    contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, (Club *)club);
                    if (contract_3 != 0) {
                        contract_3->add_complaint(0x4000000, 0);
                        if (person_2->player != 0) {
                            result_5 = random_below(person_2->temperament);
                            if (result_5 >= random_below(5) && ((Media *)(T *)g_00b6b7c8)->has_media_entry(person_2) == 0) {
                                switch (contract_3->field_45) {
                                case 67108864:
                                    goto L71_l;
                                }
                            }
                            if (person_2->player->current_reputation > random_below(2000) + 0x1194) {
                                ((Media *)(T *)g_00b6b7c8)->report_player_grievance(person_2, (Club *)club, 10, (s32)fixture, 0);
                            }
                        }
                    }
                } else if (incident_type == 11) {
                    here::fn_007daf50(*(s32 *)g_00ae23bc + *(s32 *)incident * 110, club, (s32)fixture);
                } else if (incident_type == 30) {
                    person_4 = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110);
                    contract_2 = contract_manager_2->find_contract_with_club(person_4, (Club *)club);
                    if (contract_2 != 0) {
                        result_4 = random_below(person_4->pressure);
                        if (result_4 < random_below(10)) {
                            ((StaffContracts *)contract_2)->add_complaint(0x40000, 0);
                        }
                        ((Media *)(T *)g_00b6b7c8)->add_manager_comment_news(incident, fixture);
                        if (is_managed_by_human((Club *)club, 1, 1, 0, 0) == 0) {
                            person_3 = (Person *)*(s32 *)(club + 207);
                            if (person_3 != 0) {
                                non_player = person_3->non_player;
                                if (non_player != 0 && non_player->discipline > 15) {
                                    add_disliked_person(person_3, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110), 1);
                                    manager_manager_4 = manager_manager;
                                    if (club != 0) {
                                        *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_4 + 10) -= 50;
                                        value_5 = *(s32 *)club * 73 + *(s32 *)manager_manager_4 + 10;
                                    } else {
                                        continue;
                                    }
                                } else {
                                    goto L47_l;
                                }
                            } else {
                                goto L47_l;
                            }
                        } else {
                            goto L47_l;
                        }
                    L42_l:;
                        ;
                        value_4 = *(s16 *)value_5;
                        if (value_4 < 1) {
                            *(s16 *)value_5 = 1;
                            continue;
                        }
                        if (value_4 > 0x2710) {
                            *(s16 *)value_5 = 0x2710;
                            continue;
                        }
                        *(s16 *)value_5 = value_4;
                        continue;
                    L47_l:;
                        ;
                        manager_manager_3 = manager_manager;
                        if (club != 0) {
                            *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_3 + 10) -= 75;
                            value_3 = *(s32 *)club * 73 + *(s32 *)manager_manager_3 + 10;
                            value_2 = *(s16 *)value_3;
                            if (value_2 < 1) {
                                value = 1;
                            } else if (value_2 > 0x2710) {
                                value = 0x2710;
                            } else {
                                value = value_2;
                            }
                            *(s16 *)value_3 = value;
                        }
                        manager_manager_2 = manager_manager;
                        if (club != 0) {
                            *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager_2 + 12) -= 75;
                            value_5 = *(s32 *)club * 73 + *(s32 *)manager_manager_2 + 12;
                            goto L42_l;
                        }
                    }
                } else {
                    person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)incident * 110);
                    contract = contract_manager_2->find_contract_with_club(person, (Club *)club);
                    if (contract != 0) {
                        year_of_birth = *(s8 *)&person->year_of_birth;
                        if (year_of_birth < 24 && person->professionalism < 15) {
                            result_3 = random_below(person->pressure);
                            result_2 = random_below(15);
                        } else if (year_of_birth < 32) {
                            result_3 = random_below(person->pressure);
                            result_2 = random_below(8);
                        } else {
                            result = random_below(person->pressure);
                            if (result < random_below(6)) {
                                goto L67_l;
                            }
                            goto L68_l;
                        }
                        if (result_3 >= result_2) {
                            goto L68_l;
                        }
                    L67_l:;
                        ;
                        ((StaffContracts *)contract)->add_complaint(0x40000, 0);
                    L68_l:;
                        ;
                        ((Media *)(T *)g_00b6b7c8)->report_player_grievance(person, (Club *)club, incident_type, (s32)fixture, 0);
                    }
                }
            }
        L71_l:;
            ;
        }
    }
}
