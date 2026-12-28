#include "match.h"
/* terminate: calls the program's own function for that, then ends the program (fn_0094f564). */
#include <excpt.h>
extern "C" void (*g_00de3020)();
extern "C" s32 fn_0094f564();

extern "C" s32 fn_0094a58c()
{
    __try {
        if (g_00de3020 != 0) {
            __try {
                g_00de3020();
            } __except (1) {
            }
        }
    } __finally {
    }
    return fn_0094f564();
}
