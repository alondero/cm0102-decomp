#include "match.h"
/* Prepares floating point when the program starts. */
extern "C" s32 g_00de2f88;                      /* the processor divides wrongly: fn_0094a6e8 */
extern "C" void fn_009455ca();
extern "C" s32 fn_0094a6e8();
extern "C" void fn_0094a698();

extern "C" void fn_009455b2()
{
    fn_009455ca();
    g_00de2f88 = fn_0094a6e8();
    fn_0094a698();
    __asm fnclex
}
