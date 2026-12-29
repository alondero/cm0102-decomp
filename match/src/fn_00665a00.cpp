#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 JapJCup::pick_cup_entrants()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    Club *club;
    Competition *division_2;
    s32 added = 0;
    s16 index = 0;
    *(s16 *)(self + 62) = 28;
    s32 allocate_2 = allocate(168);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(jap_j_cup_source, 282);
        return -1;
    }
    club = clubs;
    if (0 < club_count) {
        s32 value = 0;
        do {
            division_2 = club->division;
            if (division_2 != 0 && *(s32 *)division_2 == JAPANESE_J_LEAGUE_2 && added < *(s16 *)(self + 62)) {
                added++;
                *(s32 *)(value + *(s32 *)(self + 167)) = (s32)club;
                *(s8 *)(value + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(value + *(s32 *)(self + 167) + 5) = 0;
                value += 6;
                if (added == *(s16 *)(self + 62)) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    clubs_2 = clubs;
    s16 count = 0;
    if (club_count > 0) {
        s32 value_2 = added * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == JAPANESE_J_LEAGUE_1 && added < *(s16 *)(self + 62)) {
                *(s32 *)(value_2 + *(s32 *)(self + 167)) = (s32)clubs_2;
                *(s8 *)(value_2 + *(s32 *)(self + 167) + 4) = random_below(20);
                added++;
                *(s8 *)(value_2 + *(s32 *)(self + 167) + 5) = 0;
                value_2 += 6;
                if (added == *(s16 *)(self + 62)) {
                    break;
                }
            }
            clubs_2++;
            count++;
        } while (count < club_count);
    }
    here::fn_00945333(*(s32 *)(self + 167) + 66, 16, 6, (u32)compare_entrants);
    return added == *(s16 *)(self + 62);
}
