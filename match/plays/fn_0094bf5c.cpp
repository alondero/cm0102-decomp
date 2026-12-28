#include "match.h"
/* The handler of every function with `__try`: asks the filters from the inside out, and runs the block of the first that takes the exception.
   The registration is {next, handler, table, level}, and the frame of the function lies 16 bytes behind it. */
extern "C" void fn_009451dc(u32);
extern "C" void fn_0094521e(u32, s32);
extern "C" void __stdcall fn_009452b2(u32);

extern "C" __declspec(naked) u32 fn_0094bf5c(u32 record, u32 link, u32 context, u32 dispatcher)
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 8
        push ebx
        push esi
        push edi
        push ebp
        cld
        mov ebx, [ebp + 0ch]
        mov eax, [ebp + 8]
        test dword ptr [eax + 4], 6
        jnz unwinding
        mov [ebp - 8], eax          /* what GetExceptionInformation gives */
        mov eax, [ebp + 10h]
        mov [ebp - 4], eax
        lea eax, [ebp - 8]
        mov [ebx - 4], eax
        mov esi, [ebx + 0ch]
        mov edi, [ebx + 8]
    level:
        cmp esi, -1
        je search
        lea ecx, [esi + esi * 2]
        cmp dword ptr [edi + ecx * 4 + 4], 0
        je outside
        push esi
        push ebp
        lea ebp, [ebx + 10h]
        call dword ptr [edi + ecx * 4 + 4]
        pop ebp
        pop esi
        mov ebx, [ebp + 0ch]
        or eax, eax
        jz outside
        js resume
        mov edi, [ebx + 8]
        push ebx
        call fn_009451dc
        add esp, 4
        lea ebp, [ebx + 10h]
        push esi
        push ebx
        call fn_0094521e
        add esp, 8
        lea ecx, [esi + esi * 2]
        push 1
        mov eax, [edi + ecx * 4 + 8]
        call fn_009452b2
        mov eax, [edi + ecx * 4]
        mov [ebx + 0ch], eax
        call dword ptr [edi + ecx * 4 + 8]      /* does not return */
    outside:
        mov edi, [ebx + 8]
        lea ecx, [esi + esi * 2]
        mov esi, [edi + ecx * 4]
        jmp level
    resume:
        xor eax, eax
        jmp done
    search:
        mov eax, 1
        jmp done
    unwinding:
        push ebp
        lea ebp, [ebx + 10h]
        push -1
        push ebx
        call fn_0094521e
        add esp, 8
        pop ebp
        mov eax, 1
    done:
        pop ebp
        pop edi
        pop esi
        pop ebx
        mov esp, ebp
        pop ebp
        ret
    }
}
