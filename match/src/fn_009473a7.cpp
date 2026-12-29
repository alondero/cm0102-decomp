#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_009473a7()
{
    u8 text[260];
    s32 result = 0;
    result = 0;
    if ((*(s32 (__stdcall **)(s32, s32))g_00967190)(260, (u32)text) != 0 && *(s8 *)&text[1] == 58) {
        result = fn_009471cd(text[0]) - 64;
    }
    return result;
}
