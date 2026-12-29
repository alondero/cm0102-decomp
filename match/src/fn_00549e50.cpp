#include "game.h"

s8 is_in_six_nation_group(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s32 value = *(s32 *)nation;
            if (value == ENGLAND || value == FRANCE || value == GERMANY || value == ITALY || value == SPAIN || value == HOLLAND) {
                return 1;
            }
        }
    }
    return 0;
}
