#include "game.h"

u32 __stdcall fn_005a7ed0(s32 message, s32 is_done, s32 value)
{
    if (is_done != 0) {
        if (((NewsObject *)message)->get_value(0) != 0) {
            format_text(text_buffer, g_009cbb3c);
            return ((CompText *)value)->set_text(text_buffer);
        }
        format_text(text_buffer, g_009cba74);
        return ((CompText *)value)->set_text(text_buffer);
    }
    format_text(text_buffer, g_009cba54);
    return ((CompText *)value)->set_text(text_buffer);
}
