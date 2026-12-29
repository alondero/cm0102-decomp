#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_009488e0(s32);
extern "C" s32 fn_0094d006(s32, s32, s32);

extern "C" s32 fn_00946fd8(s32 value, s32 value_2, s32 value_3)
{
    u8 text[32];
    *(s32 *)(text + 12) = 73;
    *(s32 *)(text + 8) = value;
    *(s32 *)text = value;
    *(s32 *)(text + 4) = fn_009488e0(value);
    return fn_0094d006((u32)text, value_2, (u32)&value_3);
}
