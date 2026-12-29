#include "game.h"

void open_comparison_shortlist_screen(Person *first, u32 second)
{
    u64 result = screens.open_page((u32)draw_shortlist_confirm_screen, (char *)(u32)click_shortlist_confirm_screen, 1, 0, 0);
    if ((u32)result) {
        u32 value = *(u32 *)first;
        screens.set_page_value(0, value, 0);
        result = screens.set_page_value(1, second, 0);
    }
    result;
}
