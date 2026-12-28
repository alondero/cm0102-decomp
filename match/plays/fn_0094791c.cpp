#include "match.h"
/* longjmp: unwinds to the frame of setjmp and goes on there; setjmp then returns `value`, or 1 for 0. */
extern "C" void fn_009451dc(u32);
extern "C" void fn_0094521e(u32, s32);
extern "C" void __stdcall fn_009452b2(u32);
extern "C" s32 __stdcall fn_0094e432(u32);

extern "C" __declspec(naked) void fn_0094791c(u32 *buffer, s32 value)
{
    __asm {
        mov ebx, [esp + 4]
        mov ebp, [ebx]
        mov esi, [ebx + 18h]
        cmp esi, fs:[0]
        je same
        push esi
        call fn_009451dc
        add esp, 4
    same:
        cmp esi, 0
        je go
        lea eax, [ebx + 20h]
        push eax
        call fn_0094e432            /* whether that can be read */
        or eax, eax
        jz old
        mov eax, [ebx + 20h]
        cmp eax, 56433230h
        jne old
        mov eax, [ebx + 24h]
        or eax, eax
        jz go
        push ebx
        call eax
        jmp go
    old:
        mov eax, [ebx + 1ch]
        push eax
        push esi
        call fn_0094521e
        add esp, 8
    go:
        push 0
        mov eax, [ebx + 14h]
        call fn_009452b2
        mov edx, ebx
        mov ebx, [edx + 4]
        mov edi, [edx + 8]
        mov esi, [edx + 0ch]
        mov eax, [esp + 8]
        cmp eax, 1
        adc eax, 0
        mov esp, [edx + 10h]
        add esp, 4
        jmp dword ptr [edx + 14h]
    }
}
