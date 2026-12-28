#include "match.h"
/* 0 in place of st(0). Nothing calls it. */
extern "C" __declspec(naked) void fn_0094baa6()
{
    __asm {
        fstp st(0)
        fldz
        ret
    }
}
