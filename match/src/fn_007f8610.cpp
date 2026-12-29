#include "game.h"

PlayerSearch2 *ScoutManager::find_search_report(Person *person)
{
    char unused[256];
    char unused_2[256];
    Person *manager;
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    if (manager != 0 && person->club != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index < 0 || index > 15) {
            REPORT_ERROR(scout_manager_source, 1205);
        } else {
            s8 i = 0;
            while (i < 10) {
                s32 club_id = get_scout_search(i, manager)->club_index;
                if (club_id == *(s32 *)person->club && get_scout_search(i, manager)->club_report != 0) {
                    s32 report = (s32)get_scout_search(i, manager)->club_report;
                    return ((PlayerSearch *)report)->get_player_form(person, 0);
                }
                i++;
            }
            return 0;
        }
    }
    return 0;
}
