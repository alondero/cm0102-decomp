#include "match.h"
/* st(1) / st(0) in place of both, right on a Pentium of 1994 as well. */
extern "C" void fn_00950140();

extern "C" __declspec(naked) void fn_00950931()
{
    __asm {
        push eax
        sub esp, 2ch
        fstp tbyte ptr [esp + 0ch]
        fstp tbyte ptr [esp]
        call fn_00950140
        add esp, 2ch
        pop eax
        ret
    }
}
