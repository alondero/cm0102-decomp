#include "game.h"
extern "C" u8 g_00b7431c[];

s32 ContractManager::post_transfer_news(Person *person, Club *club)
{
    Club *early_1;
    s32 result;
    Club *club_2;
    Person *person_2;
    Club *contract_club;
    Person *contract;
    if (person == 0) {
        result = 0;
    } else {
        s32 person_index = *(s32 *)person;
        if (person_index >= person_count) {
            result = 0;
        } else {
            s32 value = *(s32 *)(person_index * 79 + (s32)person_contract_index);
            if (value < 0) {
                result = 0;
            } else {
                result = value * 80 + *(s32 *)contract_manager_2;
            }
        }
    }
    found_contract = (Person *)result;
    if (result != 0) {
        result = (s32)&clubs[*(s32 *)(result + 4)];
        if (result != 0) {
            Message news(4024, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)person);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            ((NewsObject *)&news)->set_value(4, *(s32 *)person->club);
            if (person == 0) {
                contract = 0;
            } else {
                s32 person_count_2 = *(s32 *)person;
                if (person_count_2 >= person_count) {
                    contract = 0;
                } else {
                    s32 value_2 = *(s32 *)(person_count_2 * 79 + (s32)person_contract_index);
                    if (value_2 < 0) {
                        contract = 0;
                    } else {
                        contract = (Person *)(value_2 * 80 + *(s32 *)contract_manager_2);
                    }
                }
            }
            found_contract = contract;
            if (contract != 0) {
                contract_club = &clubs[(s32)contract->first_name];
            } else {
                contract_club = 0;
            }
            ((NewsObject *)&news)->set_value(5, *(s32 *)contract_club);
            ((NewsObject *)&news)->set_value(6, *(s32 *)club);
            club_2 = person->club;
            if (club == club_2) {
                if (person == 0) {
                    person_2 = 0;
                } else {
                    s32 person_count_3 = *(s32 *)person;
                    if (person_count_3 >= person_count) {
                        person_2 = 0;
                    } else {
                        s32 value_3 = *(s32 *)(person_count_3 * 79 + (s32)person_contract_index);
                        if (value_3 < 0) {
                            person_2 = 0;
                        } else {
                            person_2 = (Person *)(value_3 * 80 + *(s32 *)contract_manager_2);
                        }
                    }
                }
                found_contract = person_2;
                if (person_2 != 0) {
                    early_1 = &clubs[(s32)person_2->first_name];
                } else {
                    early_1 = 0;
                }
                result = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, early_1);
            } else {
                result = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club_2);
            }
        }
    }
    return result;
}
