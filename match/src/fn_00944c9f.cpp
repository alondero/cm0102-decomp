#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_00947b52(s32, s32);
extern "C" s32 fn_00947c67(s32, s32, s32);

extern "C" s32 fn_00944c9f(s32 out, s32 format, s32 arguments)
{
    u8 text[32];
    *(s32 *)(text + 8) = out;
    *(s32 *)text = out;
    *(s32 *)(text + 12) = 66;
    *(s32 *)(text + 4) = 0x7fffffff;
    s32 result = fn_00947c67((u32)text, format, (u32)&arguments);
    s32 value = *(s32 *)(text + 4) -= 1;
    if (value >= 0) {
        *(s8 *)*(s32 *)text = 0;
    } else {
        fn_00947b52(0, (u32)text);
    }
    return result;
}
