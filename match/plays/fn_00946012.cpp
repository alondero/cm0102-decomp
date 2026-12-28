#include "match.h"
/* pow: (x, y) on the stack, y in st(0) as well, and the high half of y in eax. */
extern "C" u32 g_00de2f84;                      /* errors are not wanted */
extern "C" u8 g_00ad6c28[];                     /* "pow" */
extern "C" u8 g_00ad8f30[10];                   /* infinite, */
extern "C" u8 g_00ad8fa0[10];                   /* and not a number */
extern "C" void fn_009461e5();                  /* cl: 0 y is not whole, 1 odd, 2 even */
extern "C" void fn_0094bb70();                  /* reports an error */
extern "C" void fn_0094bbd0();                  /* 2 to a power */
extern "C" void fn_0094bbe5();                  /* sets the full precision */
extern "C" void fn_0094bc15();                  /* loads the number at edx; ZF: it is infinite or none */
extern "C" void fn_0094bc6e();                  /* the end, with the control word of the caller */
extern "C" void fn_0094bcb9();                  /* the end for a number that may not fit in a double */
extern "C" s32 fn_0094bd5c(double, double, double *);

extern "C" __declspec(naked) void fn_00946012()
{
    __asm {
        mov ecx, eax
        push eax
        fstcw word ptr [esp]
        cmp word ptr [esp], 27fh
        je usual
        call fn_0094bbe5
    usual:
        and ecx, 7ff00000h
        lea edx, [esp + 8]
        cmp ecx, 7ff00000h
        je y_special
        call fn_0094bc15
        je x_special
        test eax, 7ff00000h
        jz x_tiny
    x_number:
        mov cl, [esp + 0fh]
        and cl, 80h
        jne x_negative
    calculate:                              /* 2 to the power of y * log2 x */
        fyl2x
        call fn_0094bbd0
        cmp cl, 1
        jne positive
        fchs
    positive:
        cmp g_00de2f84, 0
        jne finish
        lea ecx, g_00ad6c28
        mov edx, 1dh
        jmp fn_0094bcb9
    error:
        cmp g_00de2f84, 0
        jne finish
        lea ecx, g_00ad6c28
        mov edx, 1dh
        call fn_0094bb70
        pop edx
        ret
    finish:
        jmp fn_0094bc6e

    y_none:                                 /* y is not a number */
        lea edx, [esp + 8]
        call fn_0094bc15
        test byte ptr [esp + 16h], 8
        jne quiet
        inc ecx
        jmp x_too
    quiet:
        faddp st(1), st
        mov eax, 1
        jmp error
    x_none:
        test byte ptr [esp + 0eh], 8
        jne quiet
        faddp st(1), st
        mov eax, 7
        jmp error

    x_special:
        xor ecx, ecx
        jmp x_too
    y_special:
        xor ecx, ecx
        and eax, 0fffffh
        or eax, [esp + 10h]
        jne y_none
        lea edx, [esp + 8]
        call fn_0094bc15
    x_too:
        mov eax, [esp + 0ch]
        mov edx, eax
        and eax, 7ff00000h
        and edx, 0fffffh
        cmp eax, 7ff00000h
        jne x_known
        or edx, [esp + 8]
        jne x_none
    x_known:
        test ecx, ecx
        jne none
        sub esp, 74h                        /* 8 bytes for the answer, then the state of the processor */
        mov ecx, esp
        push ecx
        sub esp, 10h
        fstp qword ptr [esp]
        fstp qword ptr [esp + 8]
        fsave [ecx + 8]
        call fn_0094bd5c
        add esp, 10h
        pop ecx
        frstor [ecx + 8]
        fld qword ptr [ecx]
        add esp, 74h
        test eax, eax
        je finish
        mov eax, 1
        jmp error
    none:
        faddp st(1), st
        mov eax, 7
        jmp error

    x_tiny:
        mov eax, [esp + 0ch]
        and eax, 0fffffh
        or eax, [esp + 8]
        jne x_number
        fstp st(0)                          /* x is 0 */
        mov eax, [esp + 14h]
        test eax, 7ff00000h
        jz y_tiny
        call fn_009461e5
        mov ch, [esp + 0fh]
        shr ch, 7
        test dword ptr [esp + 14h], 80000000h
        jz zero_up
        fld tbyte ptr g_00ad8f30
        test ch, cl
        jz division
        fchs
    division:
        mov eax, 2
        jmp error
    zero_up:
        fldz
        test ch, cl
        jz finish
        fchs
        jmp finish
    y_tiny:
        fstp st(0)
        and eax, 0fffffh
        or eax, [esp + 10h]
        jne y_not_zero
        fld1
        jmp finish
    y_not_zero:
        fldz
        jmp finish

    x_negative:
        fld st(1)
        call fn_009461e5
        fchs
        test cl, cl
        jne calculate
        fstp st(0)
        fstp st(0)
        fld tbyte ptr g_00ad8fa0
        mov eax, 1
        jmp error
    }
}
