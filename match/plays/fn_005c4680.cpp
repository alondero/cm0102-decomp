#include "game.h"
extern "C" s32 g_00ae23a8;
// Emulator: differs, but only in the number of steps: the original comes one call further before the emulator stops both

Nation *Friendly::pick_friendly_partner_nation(Club *club)
{
    Nation *best;
    Nation *nation_b;
    s16 count;
    s8 best_score;
    s8 score;
    Nation *nation;
    s8 tier;
    s16 reputation;
    nation = club->nation;
    reputation = club->reputation;
    count = 0;
    best_score = -1;
    if (reputation >= 0x1f40) {
        tier = 5;
    } else if (reputation >= 0x1770) {
        tier = 4;
    } else if (reputation >= 4000) {
        tier = 3;
    } else if (reputation >= 2000) {
        tier = 2;
    } else {
        return 0;
    }
    nation_b = (Nation *)(g_00ae23a8);
    if (nation_count > 0) {
        best = 0;
        do {
            if (nation_b != nation && nation_b->number_of_clubs >= 20 && nation_b->state_of_development == 1 && nation_b->game_importance <= 2 && nation_b->reputation >= 5) {
                if (tier == 2) {
                    if (nation_b->region == nation->region) {
                    } else {
                        goto L22_l;
                    }
                } else if (tier >= 5) {
                    goto L20_l;
                }
                if (nation_b->continent != nation->continent) {
                    goto L22_l;
                }
            L20_l:;
                ;
                score = random_below(100);
                if (score > best_score) {
                    best_score = score;
                    best = nation_b;
                }
            }
        L22_l:;
            ;
            count++;
            nation_b++;
        } while (count < nation_count);
    } else {
        best = 0;
    }
    return best;
}
