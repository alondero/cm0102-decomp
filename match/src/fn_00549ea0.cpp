#include "game.h"

s8 is_one_of_six_nations(Nation *nation)
{
    if (nation != 0) {
        s32 value = *(s32 *)nation;
        if (value == ENGLAND || value == FRANCE || value == GERMANY || value == ITALY || value == SPAIN || value == HOLLAND) {
            return 1;
        }
    }
    return 0;
}
