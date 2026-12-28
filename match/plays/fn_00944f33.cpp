#include "match.h"
/* Calls a member function whose address comes at run time: (object, function, its arguments). */
extern "C" __declspec(naked) void __stdcall fn_00944f33(u32 object, u32 function)
{
    __asm {
        pop eax
        pop ecx
        xchg eax, [esp]
        jmp eax
    }
}
