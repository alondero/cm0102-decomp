#include "game.h"

u32 __stdcall fn_007e6f20(s32 competition)
{
    if (competition != 0) {
        s32 id = *(s32 *)competition;
        if (id == _B_INTERNATIONAL || id == RESERVE || id == UNDER_21_INTERNATIONAL || id == SPANISH_LOWER_DIVISION || id == FRENCH_CFA || id == FRENCH_LOWER_DIVISION) {
            return 1;
        }
    }
    return 0;
}
