#include "match.h"
/* Runs a catch or cleanup block of the function whose registration is `frame`, on that function's ebp. The result is what the block returns. */
extern "C" void __stdcall fn_009452a9(u32);

extern "C" __declspec(naked) u32 __stdcall fn_0094a540(u32 block, u32 frame, u32 kind)
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 4
        push ebx
        push ecx
        mov eax, [ebp + 0ch]
        add eax, 0ch
        mov [ebp - 4], eax
        mov eax, [ebp + 8]
        push ebp
        push [ebp + 10h]
        mov ecx, [ebp + 10h]
        mov ebp, [ebp - 4]
        call fn_009452a9
        push esi
        push edi
        call eax
        pop edi
        pop esi
        mov ebx, ebp
        pop ebp
        mov ecx, [ebp + 10h]
        push ebp
        mov ebp, ebx
        cmp ecx, 100h
        jne other
        mov ecx, 2
    other:
        push ecx
        call fn_009452a9
        pop ebp
        pop ecx
        pop ebx
        mov esp, ebp
        pop ebp
        ret 0ch
    }
}
