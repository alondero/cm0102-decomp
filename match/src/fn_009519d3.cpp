#include "match.h"
#pragma optimize("s", on)

extern "C" u32 fn_009519d3(char *s, u32 n)
{
    char *end = s;
    u32 count = n;
    while (count-- && *end) {
        end++;
    }
    if (*end == 0) {
        return end - s;
    }
    return n;
}
