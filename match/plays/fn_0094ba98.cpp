#include "match.h"
/* Drops st(1). Nothing calls it. */
extern "C" __declspec(naked) void fn_0094ba98()
{
    __asm {
        fxch st(1)
        fstp st(0)
        ret
    }
}
