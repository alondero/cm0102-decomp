#include "game.h"

u32 ScoutManager::remove_from_search(Person *person, Person *manager)
{
    char unused[256];
    char unused_2[256];
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        REPORT_ERROR(scout_manager_source, 798);
        return 0;
    }
    if (manager == 0) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (manager == 0) {
            REPORT_ERROR(scout_manager_source, 808);
            return 0;
        }
    }
    s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
    if (index < 0 || index > 15) {
        REPORT_ERROR(scout_manager_source, 818);
        return 0;
    }
    session = (SearchEditSession *)this->search_sessions[index];
    if (session != 0) {
        return session->add_person_to_session_2(person);
    }
    s8 i = 0;
    while (i < 10) {
        search = get_scout_search(i, manager);
        if (search != 0 && search->search_type == 1) {
            search->remove_result(person);
            return 1;
        }
        i++;
    }
    return 0;
}
