#include "game.h"

s8 is_outside_three_nations(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s32 value = *(s32 *)nation;
            if (value != g_009cf218 && value != g_009cf300 && value != g_009cf2ac) {
                return 1;
            }
        }
    }
    return 0;
}
