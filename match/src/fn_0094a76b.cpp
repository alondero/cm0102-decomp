#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_0094a76b(char *s)
{
    char *stop;
    while (*s && *s != decimal_point) {
        s++;
    }
    if (*s++) {
        while (*s && *s != 101 && *s != 69) {
            s++;
        }
        stop = s;
        while (*--s == 48) {
        }
        if (*s == decimal_point) {
            s--;
        }
        while ((*++s = *stop++) != 0) {
        }
    }
}
