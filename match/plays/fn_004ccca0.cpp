#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
#pragma pack(1)

void ContractManager::expire_contract_from_club(Person *person, Club *club)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    Club *club_2;
    Person *person_2;
    ContractManager *contract_manager_2_2;
    char *person_contract_index_2;
    Club *clubs_2;
    Person *person_3;
    Club *club_3;
    Club *club_4;
    Person *person_4;
    if (person != 0) {
        s32 value = person->id;
        if (value < person_count) {
            s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index + 4);
            if (value_2 >= 0) {
                s32 contract = value_2 * 80 + (s32)this->field_0;
                if (contract != 0) {
                    ((T *)(contract + 45))->copy_date((u32)frame.text, (s32)game_date.add_days_to_date((u32)frame.text_2, 1));
                    *(s8 *)(contract + 53) = *(s8 *)(contract + 53) & 199 | 7;
                    s32 value_3 = person->id;
                    s32 person_count_2 = person_count;
                    contract_manager_2_2 = contract_manager_2;
                    person_contract_index_2 = person_contract_index;
                    if (value_3 >= person_count_2) {
                        person_4 = 0;
                    } else {
                        s32 value_4 = *(s32 *)(value_3 * 79 + (s32)person_contract_index_2);
                        if (value_4 < 0) {
                            person_4 = 0;
                        } else {
                            person_4 = (Person *)(value_4 * 80 + (s32)contract_manager_2_2->field_0);
                        }
                    }
                    clubs_2 = clubs;
                    found_contract = person_4;
                    if (person_4 != 0) {
                        club_4 = &clubs_2[(s32)person_4->first_name];
                    } else {
                        club_4 = 0;
                    }
                    if (club == club_4) {
                        club_3 = person->club;
                        if (club_3 != 0 && ((T *)g_00b7431c)->fn_007875e0((s32)club_3) != 0) {
                            post_transfer_news(person, club);
                        }
                    } else {
                        s32 value_5 = person->id;
                        if (value_5 >= person_count_2) {
                            person_3 = 0;
                        } else {
                            s32 value_6 = *(s32 *)((s32)person_contract_index_2 + value_5 * 79);
                            if (value_6 < 0) {
                                person_3 = 0;
                            } else {
                                person_3 = (Person *)(value_6 * 80 + (s32)contract_manager_2_2->field_0);
                            }
                        }
                        found_contract = person_3;
                        if (person_3 != 0 && &clubs_2[(s32)person_3->first_name] != 0) {
                            s32 value_7 = person->id;
                            if (value_7 >= person_count_2) {
                                person_2 = 0;
                            } else {
                                s32 value_8 = *(s32 *)(value_7 * 79 + (s32)person_contract_index_2);
                                if (value_8 < 0) {
                                    person_2 = 0;
                                } else {
                                    person_2 = (Person *)(value_8 * 80 + (s32)contract_manager_2_2->field_0);
                                }
                            }
                            found_contract = person_2;
                            if (person_2 != 0) {
                                club_2 = &clubs_2[(s32)person_2->first_name];
                            } else {
                                club_2 = 0;
                            }
                            if (((T *)g_00b7431c)->fn_007875e0((s32)club_2) != 0) {
                                post_transfer_news(person, club);
                            }
                        }
                    }
                    return;
                }
            }
        }
    }
    REPORT_ERROR(contract_manager_source, 3658);
}
