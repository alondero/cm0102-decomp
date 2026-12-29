#include "match.h"
#pragma optimize("s", on)
extern "C" s32 fn_0094a58c();

extern "C" s32 end_if_thrown_by_cpp(u32 **information)
{
    if (**information != 0xe06d7363) {
        return 0;
    }
    return fn_0094a58c();
}
