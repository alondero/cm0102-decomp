#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_008041c0 { u8 body[0x3638]; fn_008041c0(u32); };

void open_search_screen(u32 slot)
{
    char *esi;
    u32 iv = screens.open_page((u32)draw_search_screen, (char *)(u32)click_search_screen, 1u, (char *)0u, (char *)(u32)close_search_screen);
    if (iv == 0u) {
        return;
    }
    esi = (char *)(u32)(new fn_008041c0(slot));
    ((ScoutManager *)(s32)*(u32 *)&scout_manager)->set_search_session(esi, 0);
    screens.set_page_value(0, (s32)(s8 *)esi, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 0, 0);
    screens.set_page_value(4, 0, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, (s32)(s8 *)1, 0);
    screens.set_page_value(8, (s32)(s8 *)0xffffffffu, 0);
    screens.set_page_value(9, (s32)(s8 *)0xffffffffu, 0);
    screens.set_page_value(0xa, (s32)(s8 *)0xffffffffu, 0);
    screens.set_page_value(0xb, 0, 0);
}
