#include "match.h"
/* Every function with C++ exceptions has a handler that comes here, with the description of the function in eax. */
extern "C" u32 fn_00949d5c(u32, u32, u32, u32, u32, u32, u32, u32);

extern "C" __declspec(naked) u32 fn_00944f89(u32 record, u32 frame, u32 context, u32 dispatcher)
{
    __asm {
        push ebp
        mov ebp, esp
        cld
        push 0
        push 0
        push 0
        push eax
        push [ebp + 14h]
        push [ebp + 10h]
        push [ebp + 0ch]
        push [ebp + 8]
        call fn_00949d5c
        mov esp, ebp
        pop ebp
        ret
    }
}
