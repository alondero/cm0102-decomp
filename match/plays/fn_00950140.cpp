#include "match.h"
/* A division that is right on a Pentium of 1994 as well: its table has 5 holes, and a divisor whose first bits fall into one is
   multiplied by 15/16 first, like the other number. (divisor at [esp + 4], number at [esp + 16], each of 10 bytes; room behind them) */
extern "C" u8 g_00ad96a0[16];                   /* which first bits */
extern "C" float g_00ad96b0;                    /* 15/16, */
extern "C" float g_00ad96b4;                    /* what does the same for the smallest numbers, */
extern "C" float g_00ad96b8;                    /* and a power of 2 */

extern "C" __declspec(naked) void fn_00950140()
{
    __asm {
        fld tbyte ptr [esp + 10h]
        fld tbyte ptr [esp + 4]
    again:
        mov eax, [esp + 8]
        add eax, eax
        jnc tiny
        xor eax, 0e000000h
        test eax, 0e000000h
        jz look
        fdivp st(1), st
        ret
    look:
        shr eax, 28
        cmp g_00ad96a0[eax], 0
        jne hole
        fdivp st(1), st
        ret
    hole:
        mov eax, [esp + 0ch]
        and eax, 7fffh
        jz divide
        cmp eax, 7fffh
        je divide
        fnstcw word ptr [esp + 1ch]
        mov eax, [esp + 1ch]
        or eax, 33fh
        and eax, 0f3ffh
        mov [esp + 20h], eax
        fldcw word ptr [esp + 20h]
        mov eax, [esp + 18h]
        and eax, 7fffh
        cmp eax, 1
        je smallest
        fmul g_00ad96b0
        fxch st(1)
        fmul g_00ad96b0
        fxch st(1)
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    smallest:
        fmul g_00ad96b4
        fxch st(1)
        fmul g_00ad96b4
        fxch st(1)
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    tiny:                                   /* the first bit is not set */
        mov eax, [esp + 4]
        or eax, [esp + 8]
        jnz not_zero
    divide:
        fdivp st(1), st
        ret
    not_zero:
        mov eax, [esp + 0ch]
        and eax, 7fffh
        jnz divide
        fnstcw word ptr [esp + 1ch]
        mov eax, [esp + 1ch]
        or eax, 33fh
        and eax, 0f3ffh
        mov [esp + 20h], eax
        fldcw word ptr [esp + 20h]
        mov eax, [esp + 18h]
        and eax, 7fffh
        jz number_tiny
        cmp eax, 7fffh
        je as_it_is
        mov eax, [esp + 14h]
        add eax, eax
        jnc as_it_is
        jmp larger
    number_tiny:
        mov eax, [esp + 14h]
        add eax, eax
        jc as_it_is
    larger:                                 /* both times a power of 2, and from the start */
        fxch st(1)
        fstp st(0)
        fld st(0)
        fmul g_00ad96b8
        fstp tbyte ptr [esp + 4]
        fld tbyte ptr [esp + 10h]
        fxch st(1)
        fwait
        fldcw word ptr [esp + 1ch]
        jmp again
    as_it_is:
        fldcw word ptr [esp + 1ch]
        fdivp st(1), st
        ret
    }
}
