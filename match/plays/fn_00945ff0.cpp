#include "match.h"
/* pow with both numbers in the floating-point unit: st(1) to the power of st(0). */
extern "C" void fn_00946012();

extern "C" __declspec(naked) double fn_00945ff0()
{
    __asm {
        sub esp, 16
        fxch st(1)
        fstp qword ptr [esp]
        fst qword ptr [esp + 8]
        mov eax, [esp + 12]
        call fn_00946012
        add esp, 16
        ret
    }
}
