#include "match.h"
#pragma optimize("s", on)

extern "C" char g_00ad91e0;

extern "C" void fn_0094a76b(char *s)
{
    char *stop;
    while (*s && *s != (g_00ad91e0)) {
        s++;
    }
    if (*s++) {
        while (*s && *s != 101 && *s != 69) {
            s++;
        }
        stop = s;
        while (*--s == 48) {
        }
        if (*s == (g_00ad91e0)) {
            s--;
        }
        while ((*++s = *stop++) != 0) {
        }
    }
}
