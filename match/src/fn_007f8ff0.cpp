#include "game.h"

u8 ScoutManager::get_scouting_status(Person *person, Club *club)
{
    char unused[256];
    char unused_2[256];
    Person *manager;
    Nation *nation;
    Club *current_club;
    s32 assigned;
    s8 i;
    PlayerSearch *search;
    assigned = 0;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 1629);
        return 2;
    }
    if (club == 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        club = manager->club;
        if (club == 0) {
            REPORT_ERROR(scout_manager_source, 1643);
            return 2;
        }
    }
    if (has_interest_in(person, club, 0) != 0) {
        return 3;
    }
    current_club = person->club;
    if (current_club != 0) {
        nation = current_club->nation;
        if (nation != 0) {
            goto L14_l;
        }
    }
    nation = person->nation;
    if (nation == 0) {
        return 2;
    }
L14_l:;
    ;
    i = 0;
    while (i < 10) {
        search = get_scout_search(i, manager);
        if (search->get_scout() != 0 && search->search_type == 4) {
            assigned++;
        }
        if (search->covers_nation(nation) != 0) {
            return 0;
        }
        i++;
    }
    if (assigned != 0) {
        if (can_club_afford_scouting(nation, club) != 0) {
            return 1;
        }
        return 4;
    }
    return 2;
}
