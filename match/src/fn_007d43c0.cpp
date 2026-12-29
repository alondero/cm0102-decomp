#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void Printouts::set_match_rules(s32 match, s32 rules)
{
    memset((s32 *)rules, -1, 42);
    if (match != 0 && *(s32 *)*(s32 *)(match + 20) == PORTUGUESE_SECOND_DIVISION_B) {
        *(s8 *)(rules + 3) = 3;
        return;
    }
    *(s8 *)(rules + 3) = 4;
}
