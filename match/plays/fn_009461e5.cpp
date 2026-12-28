#include "match.h"
/* Takes the number in st(0): cl is 0 when it is not whole, 1 odd, 2 even. */
extern "C" double g_00ad6c20;                   /* 0.5 */

extern "C" __declspec(naked) void fn_009461e5()
{
    __asm {
        fld st(0)
        frndint
        fcomp st(1)
        mov cl, 0
        fstsw ax
        sahf
        jne done
        fmul g_00ad6c20
        inc cl
        fld st(0)
        frndint
        fcompp
        fstsw ax
        sahf
        jne odd
        inc cl
    odd:
        ret
    done:
        fstp st(0)
        ret
    }
}
