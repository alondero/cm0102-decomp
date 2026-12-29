#include "game.h"
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00de1f54[];

u32 is_player_available(Person *person, Preferences *match, Club *club, Date *date)
{
    if (person == 0) {
        return 0;
    }
    if (match == 0) {
        return 1;
    }
    if (club == 0) {
        return 0;
    }
    if (date == 0) {
        return 0;
    }
    if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) == 2) {
        return 0;
    }
    if (contract_manager_2->find_second_contract(person) != 0 && contract_manager_2->find_contract(person) != 0 && (s32)contract_manager_2->find_contract(person)->first_name == *(s32 *)club) {
        return 0;
    }
    if (((TransferManager *)*(s32 *)g_00de1f54)->check_signing_rules(person, match) != 0) {
        return 0;
    }
    if (competition_manager->get_international_duty_team(person, date, club, 0, 0) != 0) {
        return 0;
    }
    if (((Discipline *)*(s32 *)g_00ae28f0)->check_player_suspended(person, (s32)match->disliked_clubs[1], 1, 0) != 0) {
        return 0;
    }
    return ((TransferManager *)*(s32 *)g_00de1f54)->is_work_permit_needed(person, club, 0) == 0;
}
