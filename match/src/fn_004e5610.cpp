#include "game.h"
extern "C" u8 g_00de1f54[];

s32 handle_terminate_contract_button(s32 button_row)
{
    Club *club;
    Person *person;
    s32 button_kind = row_first_or_usual((u32)&screens, (s16)button_row);
    if (button_kind == 1) {
        person = (Person *)screens.get_page_value(0);
        s8 job = person->club_job;
        club = person->club;
        contract_manager_2->clear_first_contract(person);
        remove_person_from_club(person->club, person, 0, 1, 0);
        ((TransferManager *)*(s32 *)g_00de1f54)->release_player(person, club, 0, 0, 1);
        if (job == 9 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
        }
        if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            training_manager->update_coach_assignments(club, 0);
        }
        return -10;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)button_row);
    if (value == 2) {
        return -9;
    }
    s32 result = run_menubar_action(button_row);
    if (result == 0) {
        s32 result_2 = follow_screen_link(button_row);
        return result_2;
    }
    return result;
}
