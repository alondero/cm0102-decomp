#include "game.h"

s32 Date::weekday()
{
    s32 day_total;
    { s32 y = *(u16 *)&this->year - 1600; day_total = y / 400 + y * 365 - y / 100 + y / 4 + (*this).day; }
    if (this->leap != 0) {
        day_total--;
    }
    s32 weekday_index = day_total % 7;
    if ((s16)weekday_index > 0) {
        return weekday_index - 1;
    }
    if ((s16)weekday_index == 0) {
        return 6;
    }
    return weekday_index;
}
