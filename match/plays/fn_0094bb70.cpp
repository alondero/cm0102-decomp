#include "match.h"
/* Reports an error in a function of two numbers: its kind in eax, its name in ecx, its number in edx, its result in st(0). */
struct Error {
    u32 kind;
    u32 name;
    u32 x[2];
    u32 y[2];
    double result;
};
extern "C" void fn_00950ecb(u32, Error *, u32 *);

extern "C" __declspec(naked) void fn_0094bb70()
{
    __asm {
        push ebp
        mov ebp, esp
        sub esp, 20h
        mov [ebp - 20h], eax
        mov eax, [ebp + 18h]
        mov [ebp - 10h], eax
        mov eax, [ebp + 1ch]
        mov [ebp - 0ch], eax
        fstp qword ptr [ebp - 8]
        mov [ebp - 1ch], ecx
        mov eax, [ebp + 10h]
        mov ecx, [ebp + 14h]
        mov [ebp - 18h], eax
        mov [ebp - 14h], ecx
        lea eax, [ebp + 8]
        lea ecx, [ebp - 20h]
        push eax
        push ecx
        push edx
        call fn_00950ecb
        add esp, 0ch
        fld qword ptr [ebp - 8]
        cmp word ptr [ebp + 8], 27fh
        je usual
        fldcw word ptr [ebp + 8]
    usual:
        mov esp, ebp
        pop ebp
        ret
    }
}
