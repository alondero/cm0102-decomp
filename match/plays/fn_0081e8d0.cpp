#include "game.h"
#include "never_set.h"
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
void before() {}

void draw_start_season_screen()
{
    s8 default_index;
    Nation *preferred;
    Nation *nation;
    Finance *button;
    fn_004568f0_005a53c0 items[35];
    s32 i = 0;
    s8 shown = 0;
    NEVER_SET(default_index, 0);
    show_random_background();
    format_text(title_text, g_00a80288);
    screens.draw_title_bar(red_colour, light_grey_colour, title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a804ac);
    screens.draw_heading(text_buffer, 0);
    s32 order = sort_fame_categories_key_nation(1);
    button = (Finance *)(u32)((u8 *)&items + 4);
    do {
        s32 record_index = *(s8 *)(order + i) * 9;
        nation = (Nation *)*(s32 *)((u32)nation_season_table + record_index * 8);
        s32 entry = (u32)nation_season_table + record_index * 8;
        if (nation != 0 && (s8)(nation->league_selected & 2) != 0) {
            if (*(s32 *)(entry + 23) != 0) {
                print_to_text((char *)button, g_00a8049c, nation->short_name, *(u16 *)(entry + 44) % 100, (*(u16 *)(entry + 44) + 1) % 10);
            } else {
                print_to_text((char *)button, g_00a80494, nation->short_name, *(u16 *)(entry + 44));
            }
            preferred = main_nation;
            button->field_c8 = (TeamAward *)15;
            button->field_cc = nation;
            if (nation == preferred) {
                default_index = shown;
            }
            shown++;
            button = (Finance *)&button->field_d4;
        }
        i++;
    } while (i < 35);
    s32 count = background_league_count;
    if (count <= 12) {
        draw_sorted_button_grid(110, 145, 780, 535, 2, 6, 3, count, (u32)(u8 *)&items, 1 << default_index, 1);
    } else {
        draw_sorted_button_grid(110, 145, 780, 535, 3, 7, 3, count, (u32)(u8 *)&items, 1 << default_index, 1);
    }
    add_back_next_buttons(screens.is_first_page(0) == 0, 1);
}
