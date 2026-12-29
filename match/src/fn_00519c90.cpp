#include "game.h"

u32 Cup::find_match_tie(s32 match)
{
    char unused[256];
    char unused_2[256];
    if (match == 0) {
        REPORT_ERROR(cup_source, 903);
        return -1;
    }
    for (s32 tie = 0; tie < *(s16 *)(this->round_table + *(s16 *)(match + 52) * 104 + 26); tie++) {
        if (*(s16 *)(((s32 *)this->round_ties)[*(s16 *)(match + 52)] + tie * 53) >= 0 && ((Club *)*(s32 *)((s32)this->entrants + *(s16 *)(((s32 *)this->round_ties)[*(s16 *)(match + 52)] + tie * 53) * 6))->id == *(s32 *)(match + 12)) {
            return tie;
        }
        if (*(s16 *)(((s32 *)this->round_ties)[*(s16 *)(match + 52)] + tie * 53 + 2) >= 0 && ((Club *)*(s32 *)((s32)this->entrants + *(s16 *)(((s32 *)this->round_ties)[*(s16 *)(match + 52)] + tie * 53 + 2) * 6))->id == *(s32 *)(match + 12)) {
            return tie;
        }
    }
    return -1;
}
