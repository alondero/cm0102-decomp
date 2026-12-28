#include "match.h"
/* edx:eax >> cl, with its sign. */
extern "C" __declspec(naked) void fn_00945df0()
{
    __asm {
        cmp cl, 64
        jae sign
        cmp cl, 32
        jae upper
        shrd eax, edx, cl
        sar edx, cl
        ret
    upper:
        mov eax, edx
        sar edx, 31
        and cl, 31
        sar eax, cl
        ret
    sign:
        sar edx, 31
        mov eax, edx
        ret
    }
}
