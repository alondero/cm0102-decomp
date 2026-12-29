#include "game.h"

void open_compare_slot_screen(Person *person, u32 unused_value, s8 slot_number)
{
    if (screens.open_page((u32)draw_compare_slot_screen, (char *)(u32)click_compare_slot_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, *(s32 *)person, 0);
        screens.set_page_value(1, slot_number == 1, 0);
    }
}
