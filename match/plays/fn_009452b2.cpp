#include "match.h"
/* Tells a debugger where the program goes on: (kind in the caller's first argument, address in eax, frame in ebp). Changes no register. */
extern "C" u32 g_00ad6bfc[4];

extern "C" __declspec(naked) void __stdcall fn_009452b2(u32 kind)
{
    __asm {
        push ecx
        mov ecx, [ebp + 8]
        mov g_00ad6bfc[8], ecx
        mov g_00ad6bfc[4], eax
        mov g_00ad6bfc[12], ebp
        pop ecx
        ret 4
    }
}
