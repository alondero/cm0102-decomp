#include "match.h"
/* The status word of the floating-point unit, whose exceptions are cleared. */
extern "C" s32 fn_00952ed3()
{
    s16 status;
    __asm {
        fnstsw status
        fnclex
    }
    return status;
}
