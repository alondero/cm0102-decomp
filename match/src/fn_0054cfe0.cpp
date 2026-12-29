#include "game.h"

u32 is_leap_year(u16 year_number)
{
    if (year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0)) {
        return 1;
    }
    return 0;
}
