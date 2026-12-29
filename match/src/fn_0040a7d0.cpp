#include "match.h"
#include "classes.h"

struct T {
    s8 b0, b1, wd, day, month;
    Date get_date_in_year(s16);  // fn_0040a7d0
};

Date T::get_date_in_year(s16 year)
{
    return Date(day, month, year, wd);
}
