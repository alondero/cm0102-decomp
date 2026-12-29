#include "match.h"
/* Writes a list of texts with their values into new memory (fn_00951552) and hands it on; -1: there was no memory. */
extern "C" s32 fn_00951552(u32, u32, u32 *, u32 *, u32);
extern "C" s32 fn_00951373(u32, u32, u32, u32);
extern "C" void fn_009452ca(u32);               /* free */

extern "C" s32 fn_0094de8d(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    if (fn_00951552(value_3, value_4, &value_4, &value_3, value_2) == -1) {
        return -1;
    }
    s32 result = fn_00951373(value, value_2, value_4, value_3);
    fn_009452ca(value_4);
    fn_009452ca(value_3);
    return result;
}
