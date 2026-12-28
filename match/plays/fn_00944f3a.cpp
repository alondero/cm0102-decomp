#include "match.h"
/* Has Windows unwind the stack up to `frame`, keeps the present handler on the chain, and marks the exception as no longer unwinding. */
extern "C" void __stdcall fn_009532a0(u32, u32, u32, u32);

extern "C" void __stdcall fn_00944f3a(u32 frame, u32 record)
{
    u32 link;
    __asm {
        mov eax, fs:[0]
        mov link, eax
        push ebx
        push esi
        push edi
        push 0
        push record
        push offset back
        push frame
        call fn_009532a0
    back:
        pop edi
        pop esi
        pop ebx
    }
    *(u32 *)(record + 4) &= ~2;
    __asm {
        mov eax, fs:[0]
        mov ecx, link
        mov [ecx], eax
        mov fs:[0], ecx
    }
}
