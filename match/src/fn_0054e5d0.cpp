#include "match.h"

u32 fn_00932e10(u32, u32, u32, u32);
extern "C" u32 fn_00945ce6(u32, u32, u32, u32);

u32 fn_0054e5d0(u32 stream, u32 mode, u32 buffer, u32 count)
{
    u32 result;
    if (mode != 0) {
        result = fn_00932e10(buffer, 0x245u, count, stream);
    } else {
        result = fn_00945ce6(buffer, 0x245u, count, stream);
    }
    return result == count;
}
