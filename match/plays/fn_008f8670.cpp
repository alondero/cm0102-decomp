#include "game.h"
#pragma pack(push, 1)
struct Lines { s8 first, second; s32 pounds; };
#pragma pack(pop)
struct Bits0_6 {
    u8 field : 6;
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}

u32 draw_release_confirm_screen()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[4];
        char text_10[100];
        char text_74[400];
        u8 unused_204[12];
    } frame;
    Lines lines;
    Person *v6;
    s8 v17;
    Club *v20;
    s16 v22 = light_grey_colour;
    *(s16 *)&frame.part_8 = g_00aebdf0;
    *(s16 *)&frame.part_4 = v22;
    lines.first = 3;
    lines.second = 1;
    s32 v14 = 0;
    lines.pounds = 0;
    v6 = (Person *)screens.get_page_value(0);
    set_person_background(v6, 0, 0);
    v20 = club_of(v6);
    get_club_colours(v20, 1, (u32)&frame.part_8, (u32)&frame.part_4);
    s32 v18 = (s32)club_of(v6);
    screens.draw_title_bar(frame.part_4, frame.part_8, (char *)(v18 + 4));
    format_person_name(v6, frame.text_74, 400, 1);
    format_text(text_buffer, g_00aa1140, frame.text_74);
    screens.draw_heading(text_buffer, 1);
    format_person_name(v6, frame.text_74, 400, 1);
    s32 v16 = (s32)contract_manager_2->find_contract(v6);
    if (v16 != 0 && ((Bits0_6 *)(v16 + 53))->field == 2) {
        s16 v15 = ((StaffContracts *)v16)->get_days_until_expiry();
        if (v15 > 0) {
            v14 = *(s32 *)(v16 + 12) * v15 / 7;
        } else {
            v14 = 0;
        }
        if (((StaffContracts *)v16)->wants_to_leave() != 0) {
            v14 = v14 / 4;
        }
    }
    screens.set_page_value(1, v14, 0);
    Money o_frame_c(v14);
    if (((Cash *)(u8 *)&o_frame_c)->get_converted_amount(4) > 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
    if (v17 != 0) {
        lines.pounds = v14;
        format_money_amount(frame.text_10, 100, ((Cash *)(u8 *)&lines.pounds)->get_converted_amount(6), 6);
        s32 v8 = (s32)club_of(v6);
        s32 v10 = (s32)club_of(v6);
        s32 v12 = (s32)club_of(v6);
        format_text(text_buffer, g_00aa107c, *(s8 *)(v12 + 82), *(s8 *)(v10 + 82), frame.text_74, v8 + 56, frame.text_10);
    } else {
        format_text(text_buffer, g_00aa1020, frame.text_74);
    }
    s32 v7 = 405 / here::fn_005e5cd0(3);
    s32 v2 = (s32)club_of(v6);
    s32 v4 = (s32)club_of(v6);
    s32 v5 = v4 + 56;
    *(s16 *)&v5 = light_grey_colour;
    here::fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v7, 3, v5, (u32)text_buffer, (u32)frame.text_74, 2007, (s32)v6, v4 + 56, 2005, v2, 0);
    draw_menubar(4, 0);
    s16 v1 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&lines, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((SearchEditSession *)&screens)->add_button(v1, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    return ((SearchEditSession *)&screens)->add_button(v1, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}
