#include "game.h"

u32 on_okay_click_transfer_screens(s32 click)
{
    s32 code = row_first_or_usual((u32)&screens, (s16)click);
    if (code == 1) {
        return -9;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 fallback = follow_screen_link(click);
        return fallback;
    }
    return result;
}
