#include "game.h"
struct Rec { u8 b[107]; };
namespace here {
    s32 fn_00839590(s32);
}

void draw_latest_scores_screen()
{
    TransferOffer *competition_index = (TransferOffer *)*(s32 *)screens.get_page_value(14);
    set_competition_background(&competitions[(s32)competition_index], 0, 0);
    format_text(text_buffer, g_00a16328, empty_text);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), text_buffer);
    draw_menubar(4, 0);
    s32 left = 80;
    s32 bottom = 535;
    draw_latest_scores((u32)&left, (u32)&bottom);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
