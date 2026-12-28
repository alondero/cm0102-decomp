#include "match.h"
/* Makes the floating-point unit raise the exceptions that the bits name. */
extern "C" u8 g_00ad997c[10];                   /* too large for a whole number and for a double */
extern "C" u8 g_00ad9988[10];                   /* too small for a double */

extern "C" void fn_00952f05(s32 which)
{
    double number;
    s32 whole;
    if ((which & 1) != 0) {
        __asm {
            fld tbyte ptr g_00ad997c
            fistp whole
            fwait
        }
    }
    if ((which & 8) != 0) {
        __asm {
            fstsw ax
            fld tbyte ptr g_00ad997c
            fstp number
            fwait
            fstsw ax
        }
    }
    if ((which & 16) != 0) {
        __asm {
            fld tbyte ptr g_00ad9988
            fstp number
            fwait
        }
    }
    if ((which & 4) != 0) {
        __asm {
            fldz
            fld1
            fdivrp st(1), st
            fstp st(0)
            fwait
        }
    }
    if ((which & 32) != 0) {
        __asm {
            fldpi
            fstp number
            fwait
        }
    }
}
