#include "game.h"

void Cup::set_tie_match_rules(s32 match, s32 tie)
{
    s16 *pointer;
    char *entrants;
    s32 value = *(s16 *)(match + 52);
    *(s16 *)(match + 56) = *(s16 *)(match + 56) | *(s16 *)(this->round_table + value * 104 + 15);
    s16 value_2 = *(u16 *)(match + 56);
    if ((s16)(value_2 & 2048) != 0) {
        pointer = (s16 *)(((s32 *)this->round_ties)[value] + tie * 53);
        entrants = this->entrants;
        s8 home_seed = *(s8 *)((s32)entrants + *pointer * 6 + 4);
        s8 away_seed = *(s8 *)((s32)entrants + pointer[1] * 6 + 4);
        if (home_seed < away_seed) {
            *(s16 *)(match + 56) = value_2 ^ 2048 | 0x1000;
            return;
        }
        if (home_seed > away_seed) {
            *(s16 *)(match + 56) = value_2 | 8 * 256;
            return;
        }
        *(s16 *)(match + 56) = value_2 ^ 2048 | 1;
    }
}
