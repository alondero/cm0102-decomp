#include "match.h"
/* The `__finally` block of fn_009462bb: it works on that function's stack frame. */
extern "C" void __stdcall fn_0094633b(u32, u32, u32, u32);

extern "C" __declspec(naked) void fn_00946323()
{
    __asm {
        cmp dword ptr [ebp - 1ch], 0
        jne done
        push [ebp + 14h]
        push [ebp + 10h]
        push [ebp + 0ch]
        push [ebp + 8]
        call fn_0094633b
    done:
        ret
    }
}
