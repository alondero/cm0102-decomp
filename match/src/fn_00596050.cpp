#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::split_reserve_divisions()
{
    Club *club[20];
    Competition *competition;
    Competition *competition_2;
    Club *clubs_2;
    competition = &competitions[FINNISH_FIRST_DIVISION_NORTH];
    competition_2 = &competitions[FINNISH_FIRST_DIVISION_SOUTH];
    clubs_2 = clubs;
    s8 found = 0;
    found = 0;
    for (s16 index = 0; index < club_count; index = index + 1, clubs_2 = clubs_2 + 1) {
        if (found >= 20) {
            break;
        }
        if (clubs_2->division != 0 && *(s32 *)clubs_2->division == FINNISH_FIRST_DIVISION) {
            club[found++] = clubs_2;
        }
    }
    here::fn_00945333((u32)club, found, 4, (u32)compare_clubs_by_latitude);
    for (s16 i = 0; i < found; i++) {
        if (i < 10) {
            club[i]->reserve_division = competition_2;
        } else {
            club[i]->reserve_division = competition;
        }
    }
}
