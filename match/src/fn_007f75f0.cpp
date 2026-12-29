#include "game.h"

u32 ScoutManager::add_to_search(Person *person, Person *manager)
{
    PlayerSearch *search;
    SearchEditSession *session;
    if (person == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(scout_manager_source, 627);
                return 0;
            }
        }
    } else {
        if (manager == 0) {
            manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
            if (manager == 0) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(scout_manager_source, 637);
                        return 0;
                    }
                }
            }
        }
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index >= 0 && index <= 15) {
            session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                return session->add_person_to_session(person);
            }
            s8 i = 0;
            while (i < 10) {
                search = get_scout_search(i, manager);
                if (search != 0 && search->search_type == 1) {
                    search->add_person_result(person);
                    return 1;
                }
                i++;
            }
            return 0;
        }
        {
            char unused_5[256];
            {
                char unused_6[256];
                REPORT_ERROR(scout_manager_source, 647);
                return 0;
            }
        }
    }
}
