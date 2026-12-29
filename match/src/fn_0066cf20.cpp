#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_cup_entrants_kor_league_cup()
{
    Club *club;
    Competition *division;
    char *result;
    s32 added = 0;
    this->entrant_count = (char *)10;
    result = (char *)allocate_zeroed(4, 10);
    this->entry_list = result;
    if (result == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(kor_league_cup_source, 683);
                return 0;
            }
        }
    }
    club = clubs;
    s16 index = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && *(s32 *)division == SOUTH_KOREA_LEAGUE) {
                added++;
                ((s32 *)this->entry_list)[added - 1] = (s32)club;
            }
            index++;
            club++;
        } while (index < club_count);
    }
    here::fn_00945333((s32)this->entry_list, added, 4, (u32)compare_by_rating_byte_descending);
    if (added < (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(kor_league_cup_source, 703);
                return 1;
            }
        }
    }
    return 1;
}
