#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    void fn_00540980(s32, u8);
}

s8 PlayerRegen::place_player_at_club(Person *person, Club *club)
{
    s32 *entry;
    s32 slot = 0;
    entry = (s32 *)club->squad;
    while (slot < 50) {
        if (*entry == 0) {
            break;
        }
        slot++;
        entry++;
    }
    if (slot == 50) {
        return 0;
    }
    club->squad[slot] = person;
    person->club = club;
    person->wage = 0;
    person->value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
    here::fn_00540980((s32)person, 1);
    if (random_below(4) == 0) {
        add_favourite_club(person, club, 0);
    }
    if (club->professional_status == 3 && person->value > 0x1388) {
        person->value = 0x1388;
    }
    if (*(s8 *)&person->year_of_birth < 19) {
        ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s8)(random_below(28) + 1), contract_manager_2->get_days_of_contract_period(club), (s16)(year_of((Date *)&game_date) + 2), -1));
    } else {
        ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s8)(random_below(28) + 1), contract_manager_2->get_days_of_contract_period(club), (s16)(random_below(6) + year_of((Date *)&game_date) + 1), -1));
    }
    contract_manager_2->add_staff_contract(person, person->value);
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        contract_manager_2->recall_if_at_link_2(person, club);
        s32 contract = (s32)contract_manager_2->find_contract(person);
        *(s8 *)(contract + 79) = ((Bits0_4 *)(contract + 79))->field | 96;
        s32 contract_2 = (s32)contract_manager_2->find_contract(person);
        *(u8 *)(contract_2 += 53) = *(u8 *)contract_2 & 193 | 1;
    }
    s32 contract_3 = (s32)contract_manager_2->find_contract(person);
    if (contract_3 != 0) {
        ((StaffContracts *)contract_3)->set_demanded_wage((s32 *)person);
        *(s8 *)(contract_3 + 58) = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
            u16 value = game_year + 5;
            if (*(u16 *)(contract_3 + 47) > value) {
                *(s16 *)(contract_3 + 47) = value;
                *(s16 *)(contract_3 + 45) = 0;
            }
        }
    }
    if (squad_numbers->has_numbered_squad(club, 0) != 0) {
        squad_numbers->give_free_squad_number(club, 0);
    }
    return 1;
}
