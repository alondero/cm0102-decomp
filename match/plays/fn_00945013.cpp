#include "match.h"

extern "C" s32 fn_00949d5c(s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_00945013(s32 a1, s32 a2, s32 a3)
{
    return fn_00949d5c(a1, *(s32 *)(a2 + 12), a3, 0, *(s32 *)(a2 + 8), *(s32 *)(a2 + 16), a2, 0);
}
