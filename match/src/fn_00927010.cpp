#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_entrants_wel_lge_cup()
{
    Club *club;
    Competition *division;
    char *memory;
    s32 count = 0;
    this->entrant_count = (char *)18;
    memory = (char *)allocate_zeroed(4, 18);
    this->entry_list = memory;
    if (memory == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(wel_lge_cup_source, 717);
                return 0;
            }
        }
    }
    club = clubs;
    s16 i = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == WELSH_PREMIER_DIVISION) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)club;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    here::fn_00945333((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    shuffle_pointers(this->entry_list, 3);
    shuffle_pointers(this->entry_list + 12, 3);
    shuffle_pointers(this->entry_list + 24, 3);
    shuffle_pointers(this->entry_list + 36, 3);
    shuffle_pointers(this->entry_list + 48, 3);
    shuffle_pointers(this->entry_list + 60, 3);
    if (count < (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(wel_lge_cup_source, 743);
                return 1;
            }
        }
    }
    return 1;
}
