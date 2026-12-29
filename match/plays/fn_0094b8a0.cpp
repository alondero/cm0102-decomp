#include "match.h"
/* The end of a power of 2 whose exponent is too large: 0 for a negative one, else infinity with the sign in ch. Nothing calls it. */
extern "C" u8 g_00ad8f30[10];                   /* infinity */
extern "C" void fn_0094baa6();                  /* gives back 0 */

extern "C" __declspec(naked) void fn_0094b8a0()
{
    __asm {
        pop eax
        ftst
        fstsw word ptr [ebp - 0a0h]
        fwait
        test byte ptr [ebp - 9fh], 1
        jne negative
        fstp st(0)
        fld tbyte ptr g_00ad8f30
        or ch, ch
        je done
        fchs
    done:
        ret
    negative:
        mov byte ptr [ebp - 90h], 4
        jmp fn_0094baa6
    }
}
