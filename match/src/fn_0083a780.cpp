#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void ShortlistManager::price_transfer_lists()
{
    Club *other_contract;
    Club *current_club;
    Person *other_person;
    Competition *division;
    Club *other_club;
    Person *person;
    Club *club_of_person;
    Club *club;
    for (s32 list = 0; list < 16; list++) {
        for (s32 i = 0; i < this->list_counts[list]; i++) {
            person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(i * 12 + this->transfer_lists[list]) * 110);
            club = club_of(person);
            StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
            if (list == 15) {
                *(s32 *)(this->field_54 + i * 12 + 8) = person->value;
            } else {
                if (contract != 0 && contract->get_expiry_urgency() == 0) {
                    *(s32 *)(i * 12 + this->transfer_lists[list] + 8) = person->value;
                    club_of_person = person->club;
                    if (club_of_person != 0 && is_managed_by_human(club_of_person, 0, 1, 0, 0) != 0 && has_first_contract_flag(person, 0) != 0) {
                        *(s32 *)(i * 12 + this->transfer_lists[list] + 8) -= 0x16e360;
                        s32 slot = i * 12 + this->transfer_lists[list] + 8;
                        s32 floor_2 = person->value / 3;
                        if (*(s32 *)slot < floor_2) {
                            *(s32 *)slot = floor_2;
                        }
                    }
                } else {
                    *(s32 *)(i * 12 + this->transfer_lists[list] + 8) = 0;
                }
                other_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(i * 12 + this->field_58[list]) * 110);
                other_club = club_of(other_person);
                other_contract = (Club *)contract_manager_2->find_contract_with_club(other_person, other_club);
                if (other_person->player != 0) {
                    current_club = other_person->club;
                    if (current_club != 0) {
                        division = current_club->division;
                        if (division != 0 && (((s32 *)*(s32 *)g_00adadfc)[division->id] != 0 || current_club->reputation >= 0x1770)) {
                            if (other_contract != 0) {
                                s8 status = other_contract->short_name[22];
                                if ((s8)(status & 2) != 0) {
                                    *(s32 *)(i * 12 + this->field_58[list] + 8) = -1000;
                                    continue;
                                }
                                if ((s8)(status & 9) == 0) {
                                    *(s32 *)(i * 12 + this->field_58[list] + 8) = other_contract->short_name[5];
                                    continue;
                                }
                                *(s32 *)(i * 12 + this->field_58[list] + 8) = 2000;
                                continue;
                            }
                            *(s32 *)(i * 12 + this->field_58[list] + 8) = 2000;
                            continue;
                        }
                    }
                }
                *(s32 *)(i * 12 + this->field_58[list] + 8) = 2000;
            }
        }
        here::fn_00945333(this->transfer_lists[list], this->list_counts[list], 12, (u32)compare_value_then_nation);
        here::fn_00945333(this->field_58[list], this->list_counts[list], 12, (u32)compare_value_then_nation);
    }
}
