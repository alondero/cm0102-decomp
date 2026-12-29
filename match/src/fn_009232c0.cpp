#include "game.h"

s8 Weather::get_temperature(s8 band, Preferences *match)
{
    s32 seed;
    s32 day;
    s8 result = -100;
    if (match != 0) {
        day = *(u16 *)((s32)match + 42);
        seed = day * band;
    } else {
        day = game_date.day;
        seed = day * band;
    }
    switch (band) {
    case 1:
        result = seed % 6 - 5;
        break;
    case 0:
        result = seed % 6 + 1;
        break;
    case 2:
        result = seed % 7 + 7;
        break;
    case 3:
        result = seed % 8 + 14;
        break;
    case 4:
        result = seed % 7 + 22;
        break;
    case 5:
        result = seed % 6 + 29;
        break;
    case 6:
        result = seed % 6 + 35;
        break;
    }
    if (*(s8 *)((s32)match + 63) == 2) {
        if (result < 10) {
            return result - 2;
        }
        return (s32)((float)result * 0.8);
    }
    return result;
}
