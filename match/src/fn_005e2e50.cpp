#include "game.h"

u32 restore_lost_surfaces()
{
    s32 is_display_disabled_2 = is_display_disabled;
    if (is_display_disabled_2 == 0) {
        s32 value = g_00ae31a4;
        if (value != 0 && ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)value + 96))(value) != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)g_00ae31a4 + 108))(g_00ae31a4);
        }
        is_display_disabled_2 = screen_surface;
        if (is_display_disabled_2 != 0) {
            is_display_disabled_2 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)is_display_disabled_2 + 96))(is_display_disabled_2);
            if (is_display_disabled_2 != 0) {
                is_display_disabled_2 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_surface + 108))(screen_surface);
            }
        }
    }
    return is_display_disabled_2;
}
