#include "match.h"

extern "C" u32 fn_00945ce6(u32, u32, u32, u32);
extern "C" s32 fn_00946a22(u8 *, u32, u32);

u32 fn_0090c1a0(u32 stream, u32 output)
{
    fn_00946a22((u8 *)stream, 0, 2);
    return fn_00945ce6((u32)&output, 4, 1, stream);
}
