#include "match.h"
/* setjmp: keeps the registers, the place and the exception handlers of the caller. (buffer, count, [unload function, level, up to 6 more]) */
extern "C" __declspec(naked) s32 fn_00947998(u32 *buffer, s32 count, ...)
{
    __asm {
        mov edx, [esp + 4]
        mov [edx], ebp
        mov [edx + 4], ebx
        mov [edx + 8], edi
        mov [edx + 0ch], esi
        mov [edx + 10h], esp
        mov eax, [esp]
        mov [edx + 14h], eax
        mov dword ptr [edx + 20h], 56433230h
        mov dword ptr [edx + 24h], 0
        mov eax, fs:[0]
        mov [edx + 18h], eax
        cmp eax, -1
        jne handlers
        mov dword ptr [edx + 1ch], -1
        jmp done
    handlers:
        mov ecx, [esp + 8]
        or ecx, ecx
        jz present
        mov eax, [esp + 0ch]
        mov [edx + 24h], eax
        dec ecx
        jnz level
    present:                            /* as in the original also with one argument: then eax is the unload function */
        mov eax, [eax + 0ch]
        mov [edx + 1ch], eax
        jmp done
    level:
        mov eax, [esp + 10h]
        mov [edx + 1ch], eax
        dec ecx
        jz done
        push esi
        push edi
        lea esi, [esp + 1ch]
        lea edi, [edx + 28h]
        cmp ecx, 6
        jbe copy
        mov ecx, 6
    copy:
        rep movsd
        pop edi
        pop esi
    done:
        xor eax, eax
        ret
    }
}
