#include "match.h"
/* The end of a function whose result may not fit in a double: reports that it is too large, too small or not exact. */
extern "C" double g_009715dc;                   /* 1536 and -1536: exponents that bring it back to where it fits, */
extern "C" double g_009715d4;
extern "C" double g_009715cc;                   /* the smallest and the largest double, */
extern "C" double g_009715c4;
extern "C" double g_009715ec;                   /* and 0 and infinite */
extern "C" double g_009715e4;
extern "C" void fn_0094bb70();
extern "C" void fn_0094bb87();

extern "C" __declspec(naked) void fn_0094bcb9()
{
    __asm {
        sub esp, 8
        fst qword ptr [esp]
        mov eax, [esp + 4]
        add esp, 8
        and eax, 7ff00000h
        jz small_one
        cmp eax, 7ff00000h
        je large_one
        mov ax, [esp]
        cmp ax, 27fh
        je done
        and ax, 20h
        jne restore                         /* the caller does not want to know */
        fstsw ax
        and ax, 20h
        jz restore
        mov eax, 8
    report:
        cmp edx, 1dh
        je two
        call fn_0094bb87
        pop edx
        ret
    two:
        call fn_0094bb70
        pop edx
        ret
    restore:
        fldcw word ptr [esp]
    done:
        pop edx
        ret
    small_one:
        fld g_009715dc
        fxch st(1)
        fscale
        fstp st(1)
        fld st(0)
        fabs
        fcomp g_009715cc
        fstsw ax
        sahf
        mov eax, 4
        jae report
        fmul g_009715ec
        jmp report
    large_one:
        fld g_009715d4
        fxch st(1)
        fscale
        fstp st(1)
        fld st(0)
        fabs
        fcomp g_009715c4
        fstsw ax
        sahf
        mov eax, 3
        jbe report
        fmul g_009715e4
        jmp report
    }
}
