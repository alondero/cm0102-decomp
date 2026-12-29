#include "game.h"

u32 __stdcall fn_006a8770(s8 request, s32 out, s16 size)
{
    if (out != 0 && size >= 15) {
        u32 value = request - 1;
        switch ((s32)value) {
        case 0:
            return (s32)format_text((char *)out, g_00a0fd70);
        case 1:
            return (s32)format_text((char *)out, g_00a0fd54);
        case 2:
            return (s32)format_text((char *)out, g_00a0fd30);
        case 3:
            return (s32)format_text((char *)out, g_00a0fd08);
        case 4:
            return (s32)format_text((char *)out, g_00a0fce8);
        case 5:
            out = (s32)format_text((char *)out, g_00a0fcc8);
            break;
        }
    }
    return out;
}
