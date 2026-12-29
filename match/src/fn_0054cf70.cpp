#include "game.h"

s16 DbFiles::day_of_month()
{
    s16 *count;
    s32 month_table = (u32)leap_month_starts;
    if (this->field_4 == 0) {
        month_table = (u32)month_start_days;
    }
    s32 month_index_2 = 11;
    s16 day_number = this->field_0;
    count = (s16 *)(month_table + 22);
    while (month_index_2 >= 0) {
        if (*count < day_number) {
            return day_number - ((s16 *)month_table)[month_index_2];
        }
        month_index_2--;
        count--;
    }
    return -1;
}
