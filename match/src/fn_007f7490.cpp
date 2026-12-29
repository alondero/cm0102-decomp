#include "game.h"

u32 ScoutManager::is_person_searched(Person *person, Person *manager)
{
    char unused[256];
    char unused_2[256];
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 561);
        return 0;
    }
    if (manager == 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            REPORT_ERROR(scout_manager_source, 571);
            return 0;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index >= 0 && index <= 15) {
        session = (SearchEditSession *)this->search_sessions[index];
        if (session != 0) {
            return session->is_person_in_session(person);
        }
        s8 i = 0;
        while (i < 10) {
            search = get_scout_search(i, manager);
            if (search != 0 && search->search_type == 1) {
                return search->is_in_results(person);
            }
            i++;
        }
        return 0;
    }
    return 0;
}
