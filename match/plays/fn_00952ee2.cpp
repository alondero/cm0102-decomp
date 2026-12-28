#include "match.h"
/* Sets the bits of the floating-point control word that `mask` names. Returns the word as it was. */
extern "C" s32 fn_00952ee2(s32 value, s32 mask)
{
    s32 before;
    s32 now;
    __asm fstcw word ptr before
    now = value & mask | before & ~mask;
    __asm fldcw word ptr now
    return (s16)before;
}
