#include "match.h"
/* Runs the `__finally` blocks of a frame from its present level down to `stop`. They work on the frame that ebp names, so ebp stays the caller's. */
extern "C" u32 fn_009451fc(u32, u32, u32, u32);
extern "C" void __stdcall fn_009452b2(u32);

extern "C" __declspec(naked) void fn_0094521e(u32 frame, s32 stop)
{
    __asm {
        push ebx
        push esi
        push edi
        push dword ptr [esp + 10h]
        push -2
        push offset fn_009451fc
        push dword ptr fs:[0]
        mov fs:[0], esp             /* {next, handler, level, frame} */
    next:
        mov eax, [esp + 20h]
        mov ebx, [eax + 8]          /* the table: {level outside, filter, block} */
        mov esi, [eax + 0ch]
        cmp esi, -1
        je done
        cmp esi, [esp + 24h]
        je done
        lea esi, [esi + esi * 2]
        mov ecx, [ebx + esi * 4]
        mov [esp + 8], ecx
        mov [eax + 0ch], ecx
        cmp dword ptr [ebx + esi * 4 + 4], 0
        jne next                    /* an `__except` */
        push 101h
        mov eax, [ebx + esi * 4 + 8]
        call fn_009452b2
        call dword ptr [ebx + esi * 4 + 8]
        jmp next
    done:
        pop dword ptr fs:[0]
        add esp, 0ch
        pop edi
        pop esi
        pop ebx
        ret
    }
}
