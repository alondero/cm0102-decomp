#include "match.h"
/* _controlfp: sets the bits of the floating-point control word that `mask` names, in the numbering of C. Returns the new word in it. */
extern "C" u32 fn_0094f5c6(u32);                /* from the processor's numbering, */
extern "C" u32 fn_0094f658(u32);                /* and to it */

extern "C" u32 fn_0094f57b(u32 value, u32 mask)
{
    u32 control;
    __asm fstcw word ptr control
    u32 now = fn_0094f5c6(control) & ~mask | value & mask;
    control = fn_0094f658(now);
    __asm fldcw word ptr control
    return now;
}
