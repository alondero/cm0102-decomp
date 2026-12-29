#include "game.h"
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    s32 fn_0053b620(u8);
}

u8 ShortlistManager::get_planned_squad_status(Person *person, Club *club, Person *job_out)
{
    Person *slot;
    Club *contract;
    Club *current_club;
    s32 unused;
    if (club == 0) {
        return 7;
    }
    slot = find_shortlist_slot(club, person, person->player == 0, 0);
    if (slot == 0) {
        if (person->non_player != 0) {
            slot = find_shortlist_slot(club, person, 1, 0);
            if (slot != 0) {
                goto L19_l;
            }
        }
        if (job_out != 0) {
            *(s8 *)job_out = person->club_job;
        }
        current_club = club_of(person);
        if (current_club == club) {
            contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
            if (contract != 0) {
                return ((Bits4_4 *)(s32)&contract->short_name[23])->field;
            }
            return 7;
        }
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && here::fn_0053b620(person->club_job) != 0) {
            return rate_new_squad_status(person, club);
        }
        if (person->club != club && person->club != get_linked_club(club, 0, 1)) {
            return 7;
        }
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            return ((Bits4_4 *)(s32)&contract->short_name[23])->field;
        }
        return 7;
    }
L19_l:;
    ;
    if (job_out != 0) {
        *(s8 *)job_out = *(s8 *)slot;
    }
    return ((Bits1_4 *)(s32)&slot->national_job_nation)->field;
}
