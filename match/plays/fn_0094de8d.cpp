#include "match.h"
/* Writes a list of texts with their values into new memory (fn_00951552) and hands it on; -1: there was no memory. */
extern "C" s32 fn_00951552(u32, u32, u32 *, u32 *, u32);
extern "C" s32 fn_00951373(u32, u32, u32, u32);
extern "C" void fn_009452ca(u32);               /* free */

extern "C" s32 fn_0094de8d(u32 a1, u32 a2, u32 a3, u32 a4)
{
    if (fn_00951552(a3, a4, &a4, &a3, a2) == -1) {
        return -1;
    }
    s32 result = fn_00951373(a1, a2, a4, a3);
    fn_009452ca(a4);
    fn_009452ca(a3);
    return result;
}
