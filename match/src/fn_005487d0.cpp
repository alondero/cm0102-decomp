#include "game.h"

s8 is_outside_three_nations(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s32 value = *(s32 *)nation;
            if (value != ARGENTINA && value != FRANCE && value != CROATIA) {
                return 1;
            }
        }
    }
    return 0;
}
