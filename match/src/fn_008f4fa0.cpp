#include "game.h"

void open_transfers_screen()
{
    if (screens.open_page((u32)draw_transfers_screen, (char *)(u32)click_transfers_screen, 0, (char *)(u32)free_screen_list_transfer_screens, 0) != 0) {
        screens.set_page_value(0, -1, 0);
        screens.set_page_value(1, ((DbFiles *)&game_date)->month_index(), 0);
        screens.set_page_value(2, *(u16 *)&game_year, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        screens.set_page_value(7, 1, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
    }
}
