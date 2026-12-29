#include "game.h"
/* Whether this is a Pentium of 1994, which divides these two numbers wrongly. */

extern "C" s32 fn_0094a6aa()
{
    volatile double by = 3145727.0;
    volatile double number = 4195835.0;
    volatile double wrong = number - number / by * by;
    return wrong > 1.0;
}
