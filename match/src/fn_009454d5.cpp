#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_009454d5(char *a, char *b, u32 width)
{
    char t;
    if (a != b) {
        while (width--) {
            t = *a;
            *a++ = *b;
            *b++ = t;
        }
    }
}
