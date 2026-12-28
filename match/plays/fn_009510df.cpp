#include "match.h"
/* A number rounded to a whole one, as the processor is set to round. */
extern "C" double fn_009510df(double x)
{
    volatile double rounded;
    __asm {
        fld x
        frndint
        fstp rounded
    }
    return rounded;
}
