#include "match.h"
/* Whether a word of memory can be read. */
#include <excpt.h>

extern "C" s32 __stdcall fn_0094e432(volatile u32 **at)
{
    s32 readable;
    __try {
        volatile u32 *p = *at;
        readable = 1;
    } __except (GetExceptionCode() == 0xc0000005) {
        readable = 0;
    }
    return readable;
}
