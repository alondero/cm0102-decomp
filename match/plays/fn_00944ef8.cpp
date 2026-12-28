#include "match.h"
/* Leaves the handler of an exception: takes it off the chain and goes on at `target` in the frame of the function that caught it. */
extern "C" __declspec(naked) void __stdcall fn_00944ef8(u32 target, u32 frame)
{
    __asm {
        mov eax, [esp + 4]
        mov ebx, [esp + 8]
        mov ecx, fs:[0]
        mov ecx, [ecx]
        mov fs:[0], ecx
        lea ebp, [ebx + 12]
        mov esp, [ebx - 4]
        jmp eax
    }
}
