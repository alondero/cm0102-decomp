#include "match.h"
/* The number in st(0) as a whole number in edx:eax, cut off towards 0. */
extern "C" __declspec(naked) s64 fn_00945640()
{
    __asm {
        sub esp, 12
        fstcw word ptr [esp]
        mov ax, [esp]
        or ah, 0ch
        mov [esp + 2], ax
        fldcw word ptr [esp + 2]
        fistp qword ptr [esp + 4]
        fldcw word ptr [esp]
        mov eax, [esp + 4]
        mov edx, [esp + 8]
        add esp, 12
        ret
    }
}
