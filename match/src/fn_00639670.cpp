#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

u32 IrePresCup::pick_cup_entrants()
{
    Club *finishers[12];
    char unused[256];
    char unused_2[256];
    Club *club;
    Club *club_2;
    char *result;
    Competition *last_division;
    this->team_count = 2;
    memset((s32 *)finishers, 0, 48);
    s32 unused_3 = club_count;
    for (s32 index = 0; index < club_count; index++) {
        last_division = clubs[index].last_division;
        if (last_division != 0 && *(s32 *)last_division == IRISH_PREMIER_DIVISION) {
            s8 last_position = clubs[index].last_position;
            if (last_position >= 1 && last_position <= 12) {
                finishers[last_position - 1] = &clubs[index];
            }
        }
    }
    result = (char *)allocate_zeroed(2, 6);
    this->entrants = result;
    if (result == 0) {
        REPORT_ERROR(ire_pres_cup_source, 217);
        return -1;
    }
    for (s32 place = 0; place < 12; place++) {
        club_2 = finishers[place];
        if (club_2 != 0 && is_leinster_club(club_2) != 0) {
            s32 entrants = (s32)this->entrants;
            if (*(s32 *)entrants != 0) {
                *(s32 *)(this->entrants + 6) = (s32)finishers[place];
                finishers[place] = 0;
                break;
            }
            *(s32 *)entrants = (s32)club_2;
            finishers[place] = 0;
        }
    }
    if (*(s32 *)(this->entrants + 6) == 0) {
        s32 count = 0;
        while (count < 12) {
            club = finishers[count];
            if (club != 0) {
                s32 entrants_2 = (s32)this->entrants;
                if (*(s32 *)entrants_2 != 0) {
                    *(s32 *)(this->entrants + 6) = (s32)finishers[count];
                    break;
                }
                *(s32 *)entrants_2 = (s32)club;
            }
            count++;
        }
    }
    *(this->entrants + 4) = 0;
    *(this->entrants + 5) = 0;
    *(this->entrants + 10) = 0;
    *(this->entrants + 11) = 0;
    return 1;
}
