#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void FranceRules::set_france_foreign_limits(s32 club, s32 out)
{
    memset((s32 *)out, -1, 42);
    if (*(s32 *)club == FRENCH_FIRST_DIVISION) {
        *(s8 *)(out + 5) = 5;
        return;
    }
    *(s8 *)(out + 5) = 3;
}
