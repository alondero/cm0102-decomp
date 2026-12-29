#include "match.h"
/* Runs a catch block. While it runs, its exception is the present one (`throw;` throws it again); then that is destroyed. */
#include <excpt.h>
extern "C" u32 g_00de3014;                      /* the present exception and its context */
extern "C" u32 current_exception_context;  // g_00de3018
extern "C" u32 fn_00944fbf(u32, u32, u32, u32, u32);
extern "C" s32 is_rethrown(u32);  // fn_0094a2c8
extern "C" void fn_0094a282();                  /* puts back what `kept` holds and destroys the exception, unless the block failed */

extern "C" u32 fn_0094a1bc(u32 *exception, u32 frame, u32 context, u32 function, u32 block, u32 depth, u32 code)
{
    volatile struct {
        u32 target;                             /* [ebp - 2ch] */
        u32 stack;
        s32 again;                              /* always 0 here */
        u32 context;
        u32 exception;
    } kept;
    kept.target = block;
    kept.again = 0;
    kept.stack = *(u32 *)(frame - 4);
    kept.exception = g_00de3014;
    kept.context = current_exception_context;
    g_00de3014 = (u32)exception;
    current_exception_context = context;
    __try {
        __try {
            kept.target = fn_00944fbf(frame, function, block, depth, code);
        } __except (is_rethrown((u32)GetExceptionInformation())) {
            kept.target = 0;
        }
    } __finally {
        __asm {
            mov esi, frame
            mov edi, exception
            xor ebx, ebx
            call fn_0094a282
        }
    }
    return kept.target;
}
