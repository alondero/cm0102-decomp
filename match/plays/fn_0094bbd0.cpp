#include "match.h"
/* 2 to the power of st(0). */
extern "C" __declspec(naked) void fn_0094bbd0()
{
    __asm {
        fld st(0)
        frndint
        fsubr st(1), st
        fxch st(1)
        fchs
        f2xm1
        fld1
        faddp st(1), st
        fscale
        fstp st(1)
        ret
    }
}
