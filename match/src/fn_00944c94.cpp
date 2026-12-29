#include "match.h"
#pragma optimize("s", on)

extern "C" s32 free_memory(s32);  // fn_009452ca

extern "C" s32 fn_00944c94(s32 value)
{
    return free_memory(value);
}
