#include "game.h"

void open_tournament_entrants(u32 record, u32 value)
{
    char scratch[512];
    u32 eax;
    s8 *version;
    if (!record) {
        split_path(club_screens_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x3624);
        eax = show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return;
    }
    u32 index = (u32)(s32)(s16)*(u16 *)&current_page;
    u32 club = *(u32 *)record;
    u32 manager = *(u32 *)(club + 0xcf);
    u32 current = *(u32 *)((u32)page_managers + index * 768);
    u32 owned = manager == current;
    eax = screens.open_page((u32)draw_tournament_entrants, (char *)(u32)click_tournament_entrants, owned, 0, 0);
    if (!eax) {
        return;
    }
    screens.set_page_value(0, record, 0);
    eax = screens.set_page_value(1, owned, 0);
    if (owned) {
        *(u32 *)(record + 0x29) = 1;
        *(u32 *)(record + 0x2d) = value;
        eax = value;
    }
}
