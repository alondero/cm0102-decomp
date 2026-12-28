#include "match.h"
/* 2 to the power of the part of st(0) behind the point, less 1, with the whole part in st(1). Nothing calls it. */
extern "C" u8 g_00ad8f4e[10];                   /* the largest exponent */
extern "C" void fn_0094b8a0();                  /* the end for a number beyond it */

extern "C" __declspec(naked) void fn_0094b8ee()
{
    __asm {
        fld st(0)
        fabs
        fld tbyte ptr g_00ad8f4e
        fcompp
        fstsw word ptr [ebp - 0a0h]
        fwait
        test byte ptr [ebp - 9fh], 41h
        je fits
        jmp fn_0094b8a0
    fits:
        fld st(0)
        frndint
        ftst
        fstsw word ptr [ebp - 0a0h]
        fwait
        mov dl, [ebp - 9fh]
        fxch st(1)
        fsub st, st(1)
        ftst
        fstsw word ptr [ebp - 0a0h]
        fabs
        f2xm1
        ret
    }
}
