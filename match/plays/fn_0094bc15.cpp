#include "match.h"
/* Loads the double at edx, one that is not a number too, without an exception. eax: its high half; ZF: it is infinite or not a number. */
extern "C" __declspec(naked) void fn_0094bc15()
{
    __asm {
        mov eax, [edx + 4]
        and eax, 7ff00000h
        cmp eax, 7ff00000h
        je special
        fld qword ptr [edx]
        ret
    special:                                /* put together as a number of 10 bytes */
        mov eax, [edx + 4]
        sub esp, 10
        or eax, 7fff0000h
        mov [esp + 6], eax
        mov eax, [edx + 4]
        mov ecx, [edx]
        shld eax, ecx, 11
        shl ecx, 11
        mov [esp + 4], eax
        mov [esp], ecx
        fld tbyte ptr [esp]
        add esp, 10
        test eax, 0
        mov eax, [edx + 4]
        ret
    }
}
