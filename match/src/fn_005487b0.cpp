#include "game.h"

s8 is_foreign_nation_club(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 result = *(s32 *)nation != g_009cf218;
            return result;
        }
    }
    return 0;
}
