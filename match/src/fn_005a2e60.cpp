#include "game.h"
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
namespace here {
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
    s32 fn_00839590(s32);
}

void draw_search_form_page()
{
    fn_004568f0_005a53c0 values[25];
    s8 tab = screens.get_page_value(0);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), get_game_title());
    draw_menubar(4, 0);
    format_text((char *)(u32)((u8 *)&values + 4), g_009ca010);
    *(s32 *)((u8 *)&values + 204) = 1;
    *(s32 *)((u8 *)&values + 208) = 1;
    format_text((char *)(u32)((u8 *)&values + 216), g_009ca08c);
    *(s32 *)((u8 *)&values + 416) = 1;
    *(s32 *)((u8 *)&values + 420) = 2;
    format_text((char *)(u32)((u8 *)&values + 428), g_009ca080);
    *(s32 *)((u8 *)&values + 628) = 1;
    *(s32 *)((u8 *)&values + 632) = 3;
    format_text((char *)(u32)((u8 *)&values + 640), g_009ca078);
    *(s32 *)((u8 *)&values + 840) = 1;
    *(s32 *)((u8 *)&values + 844) = 4;
    s32 top = 80;
    s32 bottom = 545;
    here::fn_005ed780((u32)(u8 *)&values, 4, tab, (u32)&top, (u32)&bottom, 1);
    u32 value = tab - 1;
    switch ((s32)value) {
    case 0:
        set_nation_background(0, 0, 0);
        draw_nation_search_results(top, bottom);
        break;
    case 1:
        set_club_background(0, 0, 0);
        draw_club_search_results(top, bottom);
        break;
    case 2:
        set_person_background(0, 0, 0);
        draw_non_player_search_results(top, bottom);
        break;
    case 3:
        set_person_background(0, 0, 0);
        draw_player_search_results(top, bottom);
        break;
    default:
        show_random_background();
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 1, 0, 1, 0, 2, 0, -1);
        break;
    }
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
