#include "match.h"
#include "classes.h"

struct T {
    s8 b0, b1, wd, day, month;
    Date fn_0040a7d0(s16);
};

Date T::fn_0040a7d0(s16 year)
{
    return Date(day, month, year, wd);
}
