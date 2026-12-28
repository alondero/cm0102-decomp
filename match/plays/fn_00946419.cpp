#include "match.h"
/* The `__finally` block of fn_009463af: it works on that function's stack frame. */
extern "C" void __stdcall fn_0094633b(u32, u32, u32, u32);

extern "C" __declspec(naked) void fn_00946419()
{
    __asm {
        cmp dword ptr [ebp - 20h], 0
        jne done
        push [ebp + 18h]
        push [ebp - 1ch]
        push [ebp + 0ch]
        push [ebp + 8]
        call fn_0094633b
    done:
        ret
    }
}
