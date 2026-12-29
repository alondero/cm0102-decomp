#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::split_into_three_divisions()
{
    Club *club[54];
    Competition *competition;
    Competition *competitions_2;
    s32 *count;
    Competition *competition_2;
    Competition *competition_3;
    Club *club_2;
    Competition *division;
    competitions_2 = competitions;
    s8 count_2 = 0;
    competition = &competitions_2[ITALIAN_SERIE_C2_A];
    competition_2 = &competitions_2[ITALIAN_SERIE_C2_B];
    club_2 = clubs;
    competition_3 = &competitions_2[ITALIAN_SERIE_C2_C];
    count_2 = 0;
    for (s16 index = 0; index < club_count; index = index + 1, club_2 = club_2 + 1) {
        if (count_2 >= 54) {
            break;
        }
        division = club_2->division;
        if (division == competition || division == competition_2 || division == competition_3) {
            club[count_2++] = club_2;
        }
    }
    here::fn_00945333((u32)club, count_2, 4, (u32)compare_clubs_by_latitude);
    s32 place = 0;
    if (count_2 > 0) {
        count = (s32 *)club;
        do {
            if ((s16)place < 18) {
                *(s32 *)(*count + 87) = (s32)competition_3;
            } else {
                s32 value = *count;
                if ((s16)place < 36) {
                    *(s32 *)(value + 87) = (s32)competition_2;
                } else {
                    *(s32 *)(value + 87) = (s32)competition;
                }
            }
            place++;
            count++;
        } while ((s16)place < count_2);
        return place;
    }
    return 0;
}
