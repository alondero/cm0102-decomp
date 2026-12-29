#include "game.h"

u32 ScoutManager::is_club_searched(Club *club)
{
    char unused[256];
    char unused_2[256];
    s8 slot;
    s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
    if (manager != 0) {
        s8 index = *(s8 *)manager - *(s8 *)&person_count + 16;
        if (index < 0 || index > 15) {
            REPORT_ERROR(scout_manager_source, 1152);
        } else {
            SearchEditSession *session = (SearchEditSession *)this->search_sessions[index];
            if (session != 0) {
                s32 club_id = club->id;
                for (s8 i = 0; i < 10; i++) {
                    if (i == -1) {
                        slot = session->field_0;
                    } else {
                        slot = i;
                    }
                    if (*(s32 *)(slot * 688 + (s32)session + 401) == club_id) {
                        return 1;
                    }
                }
                return 0;
            }
        }
    }
    return 0;
}
