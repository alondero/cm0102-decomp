#include "game.h"

s32 compare_rule_dates(s32 first, s32 second)
{
    s8 *second_date;
    s8 *first_date;
    first_date = (s8 *)*(s32 *)first;
    second_date = (s8 *)*(s32 *)second;
    s8 first_month = first_date[4];
    s8 second_month = second_date[4];
    if (first_month != second_month) {
        return first_month - second_month;
    }
    return first_date[3] - second_date[3];
}
