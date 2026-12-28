#include "match.h"
/* The status word of the floating-point unit. */
extern "C" s32 fn_00952ec5()
{
    s16 status;
    __asm fstsw status
    return status;
}
