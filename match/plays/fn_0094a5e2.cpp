#include "match.h"
/* The tables of the exceptions contradict each other: calls the function for that, then terminates. */
#include <excpt.h>
extern "C" void (*g_00ad8d94)();
extern "C" s32 fn_0094a58c();

extern "C" s32 fn_0094a5e2()
{
    __try {
        if (g_00ad8d94 != 0) {
            __try {
                g_00ad8d94();
            } __except (1) {
            }
        }
    } __finally {
    }
    return fn_0094a58c();
}
