#include "match.h"
/* The end of a function: gives the caller its control word back. */
extern "C" __declspec(naked) void fn_0094bc6e()
{
    __asm {
        cmp word ptr [esp], 27fh
        je usual
        fldcw word ptr [esp]
    usual:
        pop edx
        ret
    }
}
