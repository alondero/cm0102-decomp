#include "game.h"
struct T {
    T * init_year_day(s16, u16);  // fn_00549ef0
};

T *T::init_year_day(s16 day_number, u16 year_number)
{
    s32 self = (s32)this;
    *(s16 *)self = day_number;
    *(s16 *)(self + 2) = year_number;
    *(s32 *)(self + 4) = year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0);
    return this;
}
