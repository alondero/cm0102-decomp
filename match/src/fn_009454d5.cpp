#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_009454d5(char *a, char *b, u32 width)
{
    if (a != b) {
        while (width--) {
            char t = *a;
            *a++ = *b;
            *b++ = t;
        }
    }
}
