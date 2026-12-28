#include "match.h"
/* edx:eax << cl. */
extern "C" __declspec(naked) void fn_00945e20()
{
    __asm {
        cmp cl, 64
        jae none
        cmp cl, 32
        jae lower
        shld edx, eax, cl
        shl eax, cl
        ret
    lower:
        mov edx, eax
        xor eax, eax
        and cl, 31
        shl edx, cl
        ret
    none:
        xor eax, eax
        xor edx, edx
        ret
    }
}
