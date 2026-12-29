#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void draw_saved_image(s32 value, s32 value_2, char *image)
{
    s32 rect[4];
    s32 values[27];
    if (is_display_disabled == 0 && screen_surface != 0 && image != 0 && clip_rect_to_screen(value, value_2, *(s32 *)image + value - 1, *(s32 *)(image + 4) + value_2 - 1, (u32)rect) != 0) {
        s32 screen_surface_2 = screen_surface;
        values[0] = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)rect, (u32)values, 33, 0) == 0) {
            s32 count = rect[1];
            s32 value_3 = values[9];
            s32 value_4 = *(s32 *)(image + 12);
            if (count <= rect[3]) {
                s32 value_5 = *(s32 *)image * 2;
                do {
                    memcpy((s32 *)value_3, (s32 *)value_4, value_5);
                    value_5 = *(s32 *)image * 2;
                    value_3 += values[4] / 2 * 2;
                    value_4 += value_5;
                    count++;
                } while (count <= rect[3]);
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        }
    }
}
