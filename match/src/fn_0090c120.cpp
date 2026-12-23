#include "match.h"

extern "C" u32 fn_009478d8(u32, u32);

u32 fn_0090c120(u32 path)
{
    return fn_009478d8(path, 0) == 0;
}
