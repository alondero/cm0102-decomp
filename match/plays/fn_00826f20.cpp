#include "game.h"
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
struct T {

};

u32 give_manager_club_control(Person *manager, Club *club)
{
    u8 whole_frame[512];
    Club *national_team;
    Club *linked_club;
    if (manager == 0 || club == 0) {
        REPORT_ERROR(setup_source, 0x1a4d);
        return 0;
    }
    if (club->manager != 0) {
        manager_manager->remove_manager(club, 3, 0, 1);
    } else {
        linked_club = get_linked_club(club, 0, 1);
        if (linked_club != 0 && linked_club->manager != 0) {
            manager_manager->remove_manager(linked_club, 3, 0, 1);
        }
    }
    if (is_human_club(club) != 0 && is_youth_national_team(club) == 0) {
        national_team = get_national_team_database(club->nation);
        if (national_team->manager != 0) {
            s32 is_managed_by_human_2 = is_managed_by_human(national_team, 1, 1, 0, 0);
            if (is_managed_by_human_2 == 0) {
                manager_manager->remove_manager(national_team, 3, is_managed_by_human_2, 1);
            }
        }
    }
    manager->non_player->current_reputation = club->reputation / 10 + 3000;
    manager->non_player->home_reputation = club->reputation / 10 + 3000;
    manager->non_player->world_reputation = (s32)((double)club->reputation * 0.4 + 750.0);
    manager->loyalty = 20;
    ((Friendly *)(T *)g_00ae2c74)->clear_friendly_club(club);
    manager_manager->appoint_manager(club, manager);
    if (g_00dd7118 == 0) {
        *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 2) = *(s8 *)(club->id * 73 + (s32)manager_manager->club_records + 2) & 254;
    }
    return 1;
}
