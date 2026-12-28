#include "match.h"
/* Has Windows unwind the stack up to `frame`. */
extern "C" void __stdcall fn_009532a0(u32, u32, u32, u32);

extern "C" void fn_009451dc(u32 frame)
{
    __asm {
        push ebx
        push esi
        push edi
        push 0
        push 0
        push offset back
        push frame
        call fn_009532a0
    back:
        pop edi
        pop esi
        pop ebx
    }
}
