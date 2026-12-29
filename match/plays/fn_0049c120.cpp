#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 g_00ae23a8;
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_0054d3b0(s32);
    s32 fn_005e5cd0(s32);
}

void draw_world_rankings_screen()
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        s32 value;
        s32 part_c;
        u8 unused_2[4];
        s32 value_2;
        u8 unused_3[520];
    } frame;
    s32 *count;
    Continent *continent;
    Nation *nation;
    *(s8 *)&frame.value = 4;
    *(s8 *)((u8 *)&frame.value + 1) = 22;
    *(s8 *)((u8 *)&frame.value + 2) = 19;
    *(s8 *)((u8 *)&frame.value + 3) = 5;
    s32 rankings = screens.get_page_value(0);
    frame.page_value = screens.get_page_value(1);
    s32 page = screens.get_page_value(2);
    set_nation_background(0, 0, 0);
    get_competition_colours(&competitions[FIFA_WORLD_CUP], (u32)&frame.part_c, (u32)&frame.value_2);
    format_text(text_buffer, g_0099c8ac);
    screens.draw_title_bar(frame.value_2, frame.part_c, text_buffer);
    draw_menubar(4, 0);
    s32 value_3 = (s32)competition_manager->field_1c;
    u16 value_4 = *(u16 *)(value_3 + 7);
    format_text(text_buffer, g_0099c890, here::fn_0054d3b0(((DbFiles *)(value_3 + 5))->month_index()), value_4);
    screens.draw_heading(text_buffer, 1);
    u8 rows_per_page = 349 / here::fn_005e5cd0(3);
    if (rankings == 0) {
        s32 ranked_nations = competition_manager->field_1c->get_ranked_nations((u32)&frame.page_value);
        if (ranked_nations == 0) {
            REPORT_ERROR(comp_screens_source, 0x1d0f);
            return;
        }
        screens.set_page_value(0, ranked_nations, 0);
        screens.set_page_value(1, frame.page_value, 0);
        rankings = ranked_nations;
    }
    s32 value_5 = rows_per_page;
    s32 page_count = (frame.page_value % value_5 != 0) + frame.page_value / value_5;
    screens.set_page_value(3, (s16)page_count, 0);
    add_page_buttons(780, 145, page, page_count, 1, 2, 3, 4);
    s16 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 4, (u32)&frame.value, rows_per_page, 0, 2, 0, -1);
    s32 value_6 = (s16)page;
    s32 value_7 = (value_6 - 1) * value_5;
    s32 value_8 = (value_6 - 1) * value_5;
    count = (s32 *)(rankings + value_7 * 4);
    for (s32 index = 0; index < value_5; index = index + 1, value_8 = value_8 + 1) {
        if (value_7 + index >= frame.page_value) {
            break;
        }
        ((SearchEditSession *)&screens)->add_label(list, 0, index, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(value_8 + 1, -1));
        nation = (Nation *)(g_00ae23a8 + *(s32 *)*count * 290);
        print_to_text(text_buffer, text_format, nation->name);
        ((SearchEditSession *)&screens)->add_button(list, 1, index, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)get_national_team(nation));
        continent = nation->continent;
        if (continent != 0) {
            ((SearchEditSession *)&screens)->add_label(list, 2, index, 1, 0, 1, 2, yellow_colour, continent->name);
        }
        print_to_text(text_buffer, decimal_format, *(float *)(*count + 12) * 10.0);
        ((SearchEditSession *)&screens)->add_label(list, 3, index, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
        count++;
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
}
