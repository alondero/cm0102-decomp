#include "match.h"

/* A date less another: days, years, and a mark that it is a span. The smaller is always taken from the larger. */
struct Span {
    s16 day;
    u16 year;
    s32 leap;
    Span fn_0054cc30(Span other);
};
extern "C" u8 g_00ae2428[];
extern "C" u8 g_00ae249d[];
extern "C" void destroy_shared_span();  // fn_0054cda0
extern "C" s32 atexit(void (*)());
#define SPAN (*(Span *)g_00ae2428)

Span Span::fn_0054cc30(Span other)
{
    if ((*g_00ae249d & 1) == 0) {
        *g_00ae249d |= 1;
        SPAN.day = 40;
        SPAN.year = 1972;
        SPAN.leap = 1;
        atexit(destroy_shared_span);
    }
    if (other.year > year || other.year == year && other.day > day) {
        return other.fn_0054cc30(*this);
    }
    if (day - other.day >= 0) {
        SPAN.day = day - other.day;
        SPAN.year = year - other.year;
    } else {
        s32 y = year;
        if (y % 2 != 1 && y % 4 == 0 && (y % 100 != 0 || y % 400 == 0)) {
            SPAN.day = day - other.day + 366;
        } else {
            SPAN.day = day - other.day + 365;
        }
        SPAN.year = year - other.year - 1;
    }
    return SPAN;
}
