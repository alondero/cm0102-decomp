#include "match.h"
/* The `__finally` block of fn_0094a1bc: it works on that function's stack frame. */
/* esi is the frame, edi the exception, ebx 0. */
extern "C" u32 g_00de3014;
extern "C" u32 current_exception_context;  // g_00de3018
extern "C" s32 fn_00945286();
extern "C" void fn_0094a4b6(u32, s32);

extern "C" __declspec(naked) void fn_0094a282()
{
    __asm {
        mov eax, [ebp - 28h]
        mov [esi - 4], eax
        mov eax, [ebp - 1ch]
        mov g_00de3014, eax
        mov eax, [ebp - 20h]
        mov current_exception_context, eax
        cmp dword ptr [edi], 0e06d7363h
        jne done
        cmp dword ptr [edi + 10h], 3
        jne done
        cmp dword ptr [edi + 14h], 19930520h
        jne done
        cmp [ebp - 24h], ebx
        jne done
        cmp [ebp - 2ch], ebx
        je done
        call fn_00945286
        push eax
        push edi
        call fn_0094a4b6
        add esp, 8
    done:
        ret
    }
}
