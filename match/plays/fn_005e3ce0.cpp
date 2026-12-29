#include "game.h"
#pragma pack(1)

void draw_mask(s32 value, s32 value_2, s16 colour, s32 mask)
{
    struct Frame {
        u8 unused[4];
        char rect[16];
        s32 values[27];
    } frame;
    s16 *pixel;
    if (is_display_disabled == 0 && screen_surface != 0 && mask != 0) {
        s32 height = *(u8 *)(mask + 1);
        s32 width = *(u8 *)mask;
        if (clip_rect_to_screen(value, value_2, width + value - 1, height + value_2 - 1, (u32)frame.rect) != 0) {
            s32 screen_surface_2 = screen_surface;
            frame.values[0] = 108;
            if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.rect, (u32)frame.values, 33, 0) == 0) {
                pixel = (s16 *)frame.values[9];
                if (height - 1 >= 0) {
                    s32 value_3 = width - 1;
                    s32 value_4 = mask + 2;
                    do {
                        for (s32 i = 0; i <= value_3; i++) {
                            if (*(s8 *)(value_4 + i) != 0) {
                                *pixel = colour;
                            }
                            pixel++;
                        }
                        value_4 += width;
                        height--;
                        pixel = (s16 *)((s32)&pixel[frame.values[4] / 2] - width * 2);
                    } while (height != 0);
                }
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
            }
        }
    }
}
