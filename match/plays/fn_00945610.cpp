#include "match.h"
/* Makes room on the stack: eax bytes, touching each page on the way down so that Windows gives it. */
extern "C" __declspec(naked) void fn_00945610()
{
    __asm {
        push ecx
        cmp eax, 1000h
        lea ecx, [esp + 8]
        jb rest
    page:
        sub ecx, 1000h
        sub eax, 1000h
        test [ecx], eax
        cmp eax, 1000h
        jae page
    rest:
        sub ecx, eax
        mov eax, esp
        test [ecx], eax
        mov esp, ecx
        mov ecx, [eax]
        mov eax, [eax + 4]
        push eax
        ret
    }
}
