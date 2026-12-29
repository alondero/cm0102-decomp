#include "game.h"
struct T {
    u32 draw_text(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);  // fn_0055fba0
    u32 add_button(u32, u32, u32, u32, u16, u32, u32, u16, u32, u32, u32);  // fn_008040a0
    u32 add_label(u32, u32, u32, u32, u16, u32, u32, u16, u32);  // fn_00804100
};

u32 add_back_next_buttons(s32 has_back, s32 has_next)
{
    char frame[2004];
    frame[0] = 1;
    frame[1] = 1;
    frame[2] = 3;
    frame[3] = 1;
    u32 h = ((T *)*(u32 *)((u32)page_displays + ((u32)(s32)current_page * 3u << 8)))->draw_text(0x64u, 0x22bu, 0x316u, 0x24eu, 2u, (u32)&frame[2], 1u, 0u, 1u, 0u, 0xffffffffu);
    format_text(&frame[4], g_009880a8);
    if (has_back != 0) {
        ((T *)&screens)->add_button(h, 0u, 0u, 0x30u, (u32)*(u16 *)&grey_colour, 0x0cu, 3u, (u32)*(u16 *)&light_grey_colour, (u32)&frame[4], 0xfffffffeu, 0u);
    } else {
        ((T *)&screens)->add_label(h, 0u, 0u, 0x30u, (u32)*(u16 *)&grey_colour, 0x2cu, 3u, (u32)*(u16 *)&light_grey_colour, (u32)&frame[4]);
    }
    format_text(&frame[4], g_009880a0);
    if (has_next != 0) {
        ((T *)&screens)->add_button(h, 1u, 0u, 0x30u, (u32)has_next & 0xffff0000u | (u32)*(u16 *)&grey_colour, 0x0cu, 3u, (u32)*(u16 *)&light_grey_colour, (u32)&frame[4], 0xfffffffdu, 0u);
        return 1;
    }
    ((T *)&screens)->add_label(h, 1u, 0u, 0x30u, (u32)*(u16 *)&grey_colour, 0x2cu, 3u, (u32)*(u16 *)&light_grey_colour, (u32)&frame[4]);
    return 1;
}
