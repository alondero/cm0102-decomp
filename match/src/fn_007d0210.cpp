#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::share_clubs_between_divisions()
{
    Club *sorted[60];
    Competition *third;
    Competition *second;
    Competition *first;
    Club *club;
    Competition *fourth;
    Competition *division;
    fourth = &competitions[PORTUGUESE_SECOND_DIVISION_B];
    third = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
    s8 count = 0;
    count = 0;
    first = &competitions[PORTUGUESE_SECOND_DIVISION_B_SOUTH];
    second = &competitions[PORTUGUESE_SECOND_DIVISION_B_CENTRAL];
    club = clubs;
    for (s16 i = 0; i < club_count; i++) {
        if (count >= 60) {
            break;
        }
        division = club->division;
        if (division == first || division == third || division == second || division == fourth) {
            sorted[count++] = club;
        }
        club++;
    }
    here::fn_00945333((u32)sorted, count, 4, (u32)compare_clubs_by_latitude);
    s16 j = 0;
    for (j = 0; j < count; j++) {
        s32 slot = (s32)&sorted[j];
        if (j < 20) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)first;
        } else if (j < 40) {
            *(s32 *)(*(s32 *)slot + 96) = (s32)second;
        } else {
            *(s32 *)(*(s32 *)slot + 96) = (s32)third;
        }
    }
}
