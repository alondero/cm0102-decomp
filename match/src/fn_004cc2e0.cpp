#include "game.h"

void __stdcall fn_004cc2e0(u8 *object, u32 out_text, u32 value)
{
    s8 level = *(s8 *)(*(u8 **)(s32)(object + 97) + 0x45);
    if (level < 4) {
        format_text((char *)out_text, g_009a8320, empty_text);
        return;
    }
    if (level < 8) {
        format_text((char *)out_text, g_009a82fc, empty_text);
        return;
    }
    if (level < 0x0c) {
        format_text((char *)out_text, g_009a82dc, empty_text);
        return;
    }
    if (level < 0x0f) {
        format_text((char *)out_text, g_009a82b8, empty_text);
        return;
    }
    if (level < 0x12) {
        format_text((char *)out_text, g_009a8290, empty_text);
        return;
    }
    format_text((char *)out_text, g_009a826c, empty_text);
}
