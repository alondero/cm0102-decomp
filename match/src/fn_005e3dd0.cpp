#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *copy_screen_area(s32 left, s32 top, s32 right, s32 bottom, char *reuse)
{
    s32 rect[4];
    s32 values[27];
    s32 *image;
    char *result;
    char *result_2;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (screen_surface == 0) {
        return 0;
    }
    result_2 = clip_rect_to_screen(left, top, right, bottom, (u32)rect);
    if (result_2 == 0) {
        return result_2;
    }
    if (reuse != 0 && *(s32 *)reuse == rect[2] - rect[0] + 1 && *(s32 *)(reuse + 4) == rect[3] - rect[1] + 1) {
        image = (s32 *)reuse;
    } else {
        image = (s32 *)allocate_zeroed(1, 48);
        if (image == 0) {
            return (char *)image;
        }
        *image = rect[2] - rect[0] + 1;
        image[1] = rect[3] - rect[1] + 1;
        image[2] = *image * image[1] * 2;
        result = (char *)allocate_zeroed(1, image[2]);
        image[3] = (s32)result;
        if (result == 0) {
            free_memory((s32)image);
            return 0;
        }
    }
    s32 screen_surface_2 = screen_surface;
    values[0] = 108;
    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)rect, (u32)values, 17, 0) != 0) {
        if ((s32)image != (s32)reuse && image != 0) {
            if (image[3] != 0) {
                free_memory(image[3]);
                image[3] = 0;
            }
            free_memory((s32)image);
        }
        return 0;
    }
    s32 value = image[3];
    s32 count = rect[1];
    s32 value_2 = values[9];
    if (count <= rect[3]) {
        s32 value_3 = *image * 2;
        do {
            memcpy((s32 *)value, (s32 *)value_2, value_3);
            value_3 = *image * 2;
            value_2 += values[4] / 2 * 2;
            value += value_3;
            count++;
        } while (count <= rect[3]);
    }
    memcpy(image + 4, (s32 *)pixel_format, 32);
    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
    return (char *)image;
}
