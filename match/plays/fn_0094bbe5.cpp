#include "match.h"
/* Lets the processor calculate as exactly as the caller has it, without exceptions, and round to the nearest. */
extern "C" __declspec(naked) void fn_0094bbe5()
{
    __asm {
        mov edx, [esp + 4]
        and edx, 300h
        or edx, 7fh
        mov [esp + 6], dx
        fldcw word ptr [esp + 6]
        ret
    }
}
