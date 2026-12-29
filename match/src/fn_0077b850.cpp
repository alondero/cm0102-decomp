#include "game.h"
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };
namespace here {
    void fn_005ed780(s32, s32, s32, s32, s32, s32);
}

void draw_transfer_rules_screen()
{
    s32 bottom;
    s32 top;
s32 second_colour;
    s32 first_colour;
    s32 unused;
    s8 tab;
    s32 is_current;
    s32 unused_2;
    s32 unused_3;
    Club *team;
    s32 human;
    s32 unused_4;
    s32 unused_5;
    fn_004568f0_005a53c0 tabs[4];
    tab = screens.get_page_value(0);
    is_current = screens.get_page_value(1);
    human = *(s32 *)((u32)page_managers + current_page * 768);
    team = (Club *)(*(s32 *)(human + 57) != 0 ? *(s32 *)(human + 57) : (s32)&clubs[BRIGHTON_AND_HOVE_ALBION]);
    draw_menubar(4, 0);
    get_club_colours(team, 1, (u32)&second_colour, (u32)&first_colour);
    if (*(s32 *)(human + 57) != 0) {
        screens.draw_title_bar(first_colour, second_colour, team->name);
    } else {
        screens.draw_title_bar(first_colour, second_colour, g_00a6543c);
    }
    if (is_current == 0) {
        format_text(text_buffer, g_00a6541c);
    } else {
        format_text(text_buffer, g_00a653fc);
    }
    screens.draw_heading(text_buffer, 1);
    top = 140;
    bottom = 545;
    format_text((char *)(u32)((u8 *)&tabs + 4), g_00a653bc, empty_text);
    *(s32 *)((u8 *)&tabs + 204) = 1;
    *(s32 *)((u8 *)&tabs + 208) = 1;
    format_text((char *)(u32)((u8 *)&tabs + 216), g_00a653a8);
    *(s32 *)((u8 *)&tabs + 416) = 1;
    *(s32 *)((u8 *)&tabs + 420) = 2;
    format_text((char *)(u32)((u8 *)&tabs + 428), g_00a65398);
    *(s32 *)((u8 *)&tabs + 628) = 1;
    *(s32 *)((u8 *)&tabs + 632) = 3;
    format_text((char *)(u32)((u8 *)&tabs + 640), g_00a65384);
    *(s32 *)((u8 *)&tabs + 840) = 1;
    *(s32 *)((u8 *)&tabs + 844) = 4;
    here::fn_005ed780((u32)(u8 *)&tabs, 4, tab, (u32)&top, (u32)&bottom, 1);
    if (tab == 1) {
        if (is_current != 0) {
            format_text(text_buffer, g_00a65188);
        } else {
            format_text(text_buffer, g_00a65020);
        }
        draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    } else {
        if (tab == 3) {
            format_text(text_buffer, g_00a64e30);
        } else {
            if (tab == 4) {
                format_text(text_buffer, g_00a64c24);
            } else {
                if (tab != 2) {
                    goto L31_l;
                }
                if (get_current_language() == 0) {
                    print_to_text(text_buffer, g_00a64b24);
                } else {
                    format_text(text_buffer, g_00a64a24);
                }
            }
        }
        draw_formatted_cell(110, top, 780, bottom, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    }
L31_l:;
    ;
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
