#include "game.h"
namespace here {
    void fn_004afb40(s32, s16);
}

u32 League::pick_competition_entrants_conmebol_liber()
{
    Club *club;
    char *allocate_2;
    s32 entered = 0;
    this->entrant_count = (char *)32;
    allocate_2 = (char *)allocate(128);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(conmebol_liber_source, 645);
                return 0;
            }
        }
    }
    club = clubs;
    s16 index = 0;
    if (club_count > 0) {
        do {
            if (club->euro_flag == *(s32 *)this->competition && entered < (s32)this->entrant_count) {
                entered++;
                ((s32 *)this->entry_list)[entered - 1] = (s32)club;
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (entered != (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(conmebol_liber_source, 663);
                return 0;
            }
        }
    }
    here::fn_004afb40((s32)this->entry_list, *(s16 *)&this->entrant_count);
    return 1;
}
