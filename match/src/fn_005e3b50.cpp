#include "game.h"

void draw_box(s32 left, s32 top, s32 right, s32 bottom, s8 style, s32 colour)
{
    s32 rect[4];
    s32 values[25];
    if (is_display_disabled == 0) {
        if ((s8)(style & 1) != 0) {
            draw_line(left, top, right, top, 1, colour);
            draw_line(right, top, right, bottom, 1, colour);
            draw_line(right, bottom, left, bottom, 1, colour);
            draw_line(left, bottom, left, top, 1, colour);
            return;
        }
        if ((s8)(style & 2) != 0) {
            draw_line(left, top, right, top, 2, colour);
            draw_line(right, top, right, bottom, 2, colour);
            draw_line(right, bottom, left, bottom, 2, colour);
            draw_line(left, bottom, left, top, 2, colour);
            return;
        }
        if (screen_surface != 0 && clip_rect_to_screen(left, top, right, bottom, (u32)rect) != 0) {
            s32 value = rect[2];
            s32 value_2 = rect[3];
            values[20] = (u16)colour;
            s32 screen_surface_2 = screen_surface;
            values[0] = 100;
            rect[2] = value + 1;
            rect[3] = value_2 + 1;
            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 20))(screen_surface_2, (u32)rect, 0, 0, 0x1000400, (u32)values);
        }
    }
}
