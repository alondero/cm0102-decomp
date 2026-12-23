#include "match.h"
#include "classes.h"

Date Date::fn_00417c10(const Date &other)
{
    year = other.year;
    day = other.day;
    leap = other.leap;
    return *this;
}
