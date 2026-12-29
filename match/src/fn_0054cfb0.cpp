#include "game.h"

s8 DbFiles::month_index()
{
    s16 *count;
    s32 month_table = (u32)leap_month_starts;
    if (this->field_4 == 0) {
        month_table = (u32)month_start_days;
    }
    s16 day_number = this->field_0;
    s32 month_number = 11;
    count = (s16 *)(month_table + 22);
    while (month_number >= 0) {
        if (*count < day_number) {
            return month_number;
        }
        month_number--;
        count--;
    }
    return -1;
}
