#include "game.h"
extern "C" u8 g_00de1f54[];

s32 click_withdraw_bid_screen(s32 click)
{
    s32 value = row_first_or_usual((u32)&screens, (s16)click);
    if (value == 1) {
        return -10;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)click);
    if (value_2 == 2) {
        ((TransferManager *)*(s32 *)g_00de1f54)->cancel_offer((Person *)screens.get_page_value(0), 0, 0);
        return -10;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        s32 result_2 = follow_screen_link(click);
        return result_2;
    }
    return result;
}
