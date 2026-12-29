#include "game.h"

s8 is_one_of_six_nations(Nation *nation)
{
    if (nation != 0) {
        s32 value = *(s32 *)nation;
        if (value == g_009cf2e4 || value == g_009cf300 || value == g_009cf314 || value == g_009cf360 || value == g_009cf488 || value == g_009cf338) {
            return 1;
        }
    }
    return 0;
}
